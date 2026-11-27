#include <limits.h>
#include <stdint.h>
#include <stddef.h>
#include <temporis/clock_ppm_error_i32.h>
#define CHECK(x) do { if (!(x)) return __LINE__; } while (0)
int main(void){int32_t out=77;
 CHECK(temporis_clock_ppm_error_i32(1000001u,1000000u,&out)&&out==1);
 CHECK(temporis_clock_ppm_error_i32(999999u,1000000u,&out)&&out==-1);
 CHECK(temporis_clock_ppm_error_i32(129u,128u,&out)&&out==7812);
 CHECK(temporis_clock_ppm_error_i32(131u,128u,&out)&&out==23438);
 CHECK(temporis_clock_ppm_error_i32(127u,128u,&out)&&out==-7812);
 CHECK(temporis_clock_ppm_error_i32(125u,128u,&out)&&out==-23438);
 CHECK(temporis_clock_ppm_error_i32(100u,100u,&out)&&out==0);
 out=77; CHECK(!temporis_clock_ppm_error_i32(1u,0u,&out)&&out==77);
 CHECK(!temporis_clock_ppm_error_i32(UINT32_MAX,1u,&out)&&out==77);
 CHECK(!temporis_clock_ppm_error_i32(1u,2u,NULL));
 return 0;
}
