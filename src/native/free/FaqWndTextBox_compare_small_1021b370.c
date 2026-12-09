/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_1021b370.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "FaqWndTextBox_compare_small_1021b370.h"

void FaqWndTextBox_compare_small(unsigned char *self, uint32_t arg1)
{
uint32_t t1;
    uint32_t t2;
    uint32_t t3;
    uint32_t t4;

    if ((uint32_t)(uintptr_t)(self) != arg1)
    {
        t1 = xi_ld16(XI_PTR(unsigned char *, arg1) + (0));
        xi_st16(self + (0), (uint16_t)((uint16_t)t1));
        t2 = xi_ld16(XI_PTR(unsigned char *, arg1) + (2));
        xi_st16(self + (2), (uint16_t)((uint16_t)t2));
        t3 = xi_ld16(XI_PTR(unsigned char *, arg1) + (4));
        xi_st16(self + (4), (uint16_t)((uint16_t)t3));
        t4 = xi_ld16(XI_PTR(unsigned char *, arg1) + (6));
        xi_st16(self + (6), (uint16_t)((uint16_t)t4));
        xi_st16(XI_PTRP(unsigned char *, self) + (8), (uint16_t)(xi_ld16(XI_PTR(unsigned char *, arg1) + (8))));
        xi_st16(XI_PTRP(unsigned char *, self) + (10), (uint16_t)(xi_ld16(XI_PTR(unsigned char *, arg1) + (10))));
    }
    return;
}
