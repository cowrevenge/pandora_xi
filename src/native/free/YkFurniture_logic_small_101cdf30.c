/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_101cdf30.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "YkFurniture_logic_small_101cdf30.h"

uint32_t YkFurniture_logic_small(unsigned char *self, uint32_t arg1, uint32_t arg2, uint32_t arg3, uint32_t *out_edx)
{
uint32_t t1;
    uint32_t t2;
    uint32_t t3;

    t1 = xi_ld32(self + (20));
    xi_st32(XI_PTR(unsigned char *, arg1) + (0), (uint32_t)(t1));
    t2 = xi_ld32(self + (24));
    xi_st32(XI_PTR(unsigned char *, arg2) + (0), (uint32_t)(t2));
    t3 = xi_ld32(self + (28));
    xi_st32(XI_PTR(unsigned char *, arg3) + (0), (uint32_t)(t3));
    *out_edx = arg2;
    return t3;
    return 0u;
}
