/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_10119e30.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "CTkDrawCtrlCursol_LocateCalc_10119e30.h"

void CTkDrawCtrlCursol_LocateCalc(unsigned char *self, uint32_t arg1, uint32_t in_edx, uint32_t *out_edx)
{
uint32_t edx;

    if (arg1 == 0u)
    {
        edx = in_edx;
    }
    else
    {
        if (xi_ld32(self + (20)) == 0u)
        {
            edx = xi_ld32(self + (20));
        }
        else
        {
            edx = xi_ld32(self + (20));
            xi_st16(XI_PTRP(unsigned char *, self) + (32), (uint16_t)((uint16_t)(xi_ld16(XI_PTR(unsigned char *, arg1) + (42)) + (uint16_t)(xi_ld16(XI_PTR(unsigned char *, edx) + (36)) + xi_ld16(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, arg1) + (12))) + (0))) + (6))))));
            xi_st16(XI_PTRP(unsigned char *, self) + (34), (uint16_t)((uint16_t)(xi_ld16(XI_PTR(unsigned char *, arg1) + (44)) + (uint16_t)(xi_ld16(XI_PTR(unsigned char *, edx) + (34)) + xi_ld16(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, arg1) + (12))) + (0))) + (8))))));
        }
    }
    *out_edx = edx;
    return;
}
