/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_100398e0.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "CYyTexBase_SetName_100398e0.h"

void CYyTexBase_SetName(unsigned char *self, uint32_t arg1, uint32_t *out_edx)
{
uint32_t t1;
    uint32_t t2;
    uint32_t t3;

    xi_st32(XI_PTRP(unsigned char *, self) + (12), (uint32_t)(xi_ld32(XI_PTR(unsigned char *, arg1) + (0))));
    t1 = xi_ld32(XI_PTR(unsigned char *, arg1) + (4));
    xi_st32(self + (16), (uint32_t)(t1));
    t2 = xi_ld32(XI_PTR(unsigned char *, arg1) + (8));
    xi_st32(self + (20), (uint32_t)(t2));
    t3 = xi_ld32(XI_PTR(unsigned char *, arg1) + (12));
    xi_st32(self + (24), (uint32_t)(t3));
    *out_edx = t2;
    return;
}
