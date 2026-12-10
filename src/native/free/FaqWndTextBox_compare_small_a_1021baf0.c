/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_1021baf0.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "FaqWndTextBox_compare_small_a_1021baf0.h"
#include "FaqWndTextBox_compare_small_1021b370.h"

uint32_t FaqWndTextBox_compare_small_a(unsigned char *self, uint32_t arg1, uint32_t in_eax, uint32_t in_ecx, uint32_t in_edx, uint32_t machine_edx, uint32_t *out_eax, uint32_t *out_edx)
{
    unsigned char pnx_frame[72];
    memset(pnx_frame, 0, sizeof pnx_frame);
    unsigned char *const pnx_sp0 = pnx_frame + 32;
uint32_t edx;
    uint32_t t1;
    uint32_t t2;
    uint32_t t3;
    uint32_t t4;
    const unsigned char *sp0 = pnx_sp0 + (0);
    if ((uint32_t)(uintptr_t)(self) == arg1)
    {
        edx = in_edx;
    }
    else
    {
        *out_eax = in_eax;
        xi_st32(pnx_sp0 + (0), xi_ld32(pnx_sp0 + (-8)));
    t1 = (uint32_t)(uintptr_t)((FaqWndTextBox_compare_small((unsigned char *)(uintptr_t)(uintptr_t)((uint32_t)(uintptr_t)(self)), arg1), 0u));
        t2 = in_ecx;
        t3 = machine_edx;
        xi_st8(XI_PTRP(unsigned char *, self) + (14), (uint8_t)(xi_ld8(XI_PTR(unsigned char *, arg1) + (14))));
        xi_st8(XI_PTRP(unsigned char *, self) + (15), (uint8_t)(xi_ld8(XI_PTR(unsigned char *, arg1) + (15))));
        t4 = xi_ld8(XI_PTR(unsigned char *, arg1) + (16));
        xi_st8(self + (16), (uint8_t)((uint8_t)t4));
        edx = (t3 & 0xffffff00u) | t4;
    }
    *out_edx = edx;
    return (uint32_t)(uintptr_t)(self);
    return 0u;
}
