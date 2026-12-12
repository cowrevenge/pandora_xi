/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_10221be0.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "KaListBox_GetXY_10221be0.h"

void KaListBox_GetXY(unsigned char *self, uint32_t arg1, uint32_t arg2, uint32_t in_edx)
{
    unsigned char pnx_frame[84];
    memset(pnx_frame, 0, sizeof pnx_frame);
    unsigned char *const pnx_sp0 = pnx_frame + 44;
uint32_t ecx;
    uint32_t t1;
    uint32_t t2;
    uint32_t t3;
;
    t1 = xi_ld32(self + (8));
    xi_st16(pnx_sp0 + (-8), (uint16_t)(0u));
    xi_st16(pnx_sp0 + (-6), (uint16_t)(0u));
    xi_st16(pnx_sp0 + (-4), (uint16_t)(0u));
    xi_st16(pnx_sp0 + (-2), (uint16_t)(0u));
    if (t1 != 0u)
    {
        ecx = t1;
        xi_st32(pnx_sp0 + (-12), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-8))));
        xi_st32(pnx_sp0 + (-16), xi_ld32(pnx_sp0 + (-8)));
        ((uint32_t (*)(uint32_t))(uintptr_t)0x10118f70u)((uint32_t)(uintptr_t)(pnx_sp0 + (-8)));
        t2 = (uint32_t)(int16_t)xi_ld16(pnx_sp0 + (-8));
        t3 = xi_ld16(pnx_sp0 + (-6));
        xi_st32(XI_PTR(unsigned char *, arg1) + (0), (uint32_t)(t2));
        xi_st32(XI_PTR(unsigned char *, arg2) + (0), (uint32_t)((uint32_t)(int16_t)t3));
    }
    return;
}
