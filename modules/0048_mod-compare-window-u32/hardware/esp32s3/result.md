# Porovnanie bodu s ohraničeným modulo oknom

## Výsledok

**SPECIALIZED — úspešne otestované na ESP32-S3.** Klasifikuje bod voči doprednému oknu `[start,end]` na 32-bitovom kruhovom počítadle. Okno musí byť kratšie ako polovica modulo rozsahu; antipodálny bod presne vo vzdialenosti `2^31` odmieta, lebo jeho smerovanie je nejednoznačné.

## Kategória a použitie

Kategória: **sekvenčné čísla, timer okná a ring buffery**.

Užitočné pri rozhodovaní, či hodnota je pred, vnútri alebo za krátkym dopredným oknom v protokole alebo kruhovom buffri. Ak treba iba inside/outside, jednoduchšia containment funkcia stačí. Ak interval môže byť aspoň pol rozsahu alebo medzi pozorovaniami môže uplynúť viac wrapov, treba širší čítač alebo iný kontrakt.

## Zariadenie a zostavenie

- ESP32-S3 revízia v0.2, CPU 240 MHz, USB Serial/JTAG, COM36.
- Arduino ESP32 core 3.3.10, Xtensa GCC 14.2.0, optimalizácia `-Os`.
- Skúšobný sketch: **310 252 B flash** z 1 310 720 B; globálna RAM **22 192 B** z 327 680 B. Zahŕňa runtime, nezávislú referenciu a testovací harness.
- Nahratie aj kontrola flash hashu prešli.

## Testy na zariadení

- Hranice: bod pred, oba konce a vnútro okna; wrap okno; nulový span; span tesne pod polovicou; neplatný span `2^31`; antipodálny bod; neplatné vstupy zachovajú sentinelový výsledok.
- **Stabilita: 1 000 000** deterministických plnorozsahových trojíc `(start,end,point)` (seed `0x524D0048`). Nezávislé orákulum vypočítalo obe modulo vzdialenosti rozšírenou 64-bitovou aritmetikou a uplatnilo presne definovaný half-range kontrakt. Všetky porovnania vrátane odmietnutých nejednoznačných vstupov prešli; checksum `381261514`.
- Záťažový beh vrátane referencie: **121 714 102 cyklov**, približne 0,507 s pri 240 MHz.

## Rýchlosť

25 opakovaní po 10 000 volaniach pre platné wrap okno `UINT32_MAX-4 → 3` a vnútorný bod `0`. Pri 240 MHz: priemer **46,22 cyklu na volanie** (približne **0,193 μs**), pozorované minimum 46,12 a maximum 46,28 cyklu. Meranie zahŕňa slučku a kontrolu výsledku.

Serial výsledok: `RMDEVICE|rm_mod_compare_window_u32|PASS|stress=1000000|checksum=381261514|stress_cycles=121714102|batch=10000|min_cycles_x100=4612|mean_cycles_x100=4622|max_cycles_x100=4628|cpu_mhz=240`.

## Záver

Milión prípadov prešiel a test zámerne zahŕňal neplatné, nejednoznačné aj wrapové situácie. Tri triedy výsledku dávajú protokolom bezpečnejší pomenovaný kontrakt než samotné modulo odčítanie, no platia len pod half-range podmienkou. Ponechávam **SPECIALIZED**.
