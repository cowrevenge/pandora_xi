/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_1021baa0.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "FaqWndTextBox_ctor_with_colors_1021baa0.h"
#include "FaqWndTextBox_ctor_1021b330.h"

uint32_t FaqWndTextBox_ctor_with_colors(unsigned char *self, uint32_t arg1, uint32_t arg2, uint32_t in_ecx, uint32_t in_edx, uint32_t *out_edx)
{
uint32_t t1;
    uint32_t t2;
    uint32_t t3;

    *out_edx = (uint32_t)(uintptr_t)(self);
    t1 = (uint32_t)(uintptr_t)((FaqWndTextBox_ctor((uint32_t *)(uintptr_t)(uintptr_t)((uint32_t)(uintptr_t)(self))), 0u));
    t2 = in_ecx;
    t3 = in_edx;
    xi_st8(XI_PTR(unsigned char *, t3) + (14), (uint8_t)((uint8_t)arg1));
    xi_st8(XI_PTR(unsigned char *, t3) + (15), (uint8_t)((uint8_t)arg2));
    xi_st8(XI_PTR(unsigned char *, t3) + (16), (uint8_t)(0u));
    return t3;
    return 0u;
}
