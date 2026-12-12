/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_1013a9d0.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "CTkItemCtrlSubA_do_GetWindowLocate_1013a9d0.h"

void CTkItemCtrlSubA_do_GetWindowLocate(unsigned char *self, uint32_t in_edx, uint32_t in_esi)
{
    unsigned char pnx_frame[104];
    memset(pnx_frame, 0, sizeof pnx_frame);
    unsigned char *const pnx_sp0 = pnx_frame + 64;
uint32_t ecx;
    uint32_t t1;
    uint32_t t2;
    uint32_t t3;
    uint32_t t4;
;
    xi_st32(pnx_sp0 + (-24), (uint32_t)(in_esi));
    if ((XI_GLOBAL(uint32_t, 0x10578204u)) != 0u)
    {
        ecx = (XI_GLOBAL(uint32_t, 0x10578204u));
        if (xi_ld32(XI_PTR(unsigned char *, ecx) + (8)) != 0u)
        {
            t1 = xi_ld32(self + (8));
            xi_st16(pnx_sp0 + (-12), (uint16_t)(0u));
            xi_st16(pnx_sp0 + (-10), (uint16_t)(0u));
            xi_st16(pnx_sp0 + (-8), (uint16_t)(0u));
            xi_st16(pnx_sp0 + (-6), (uint16_t)(0u));
            xi_st16(pnx_sp0 + (-20), (uint16_t)(0u));
            xi_st16(pnx_sp0 + (-18), (uint16_t)(0u));
            xi_st16(pnx_sp0 + (-16), (uint16_t)(0u));
            xi_st16(pnx_sp0 + (-14), (uint16_t)(0u));
            xi_st32(pnx_sp0 + (-28), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-12))));
            xi_st32(pnx_sp0 + (-36), xi_ld32(pnx_sp0 + (-24)));
            t2 = ((uint32_t (*)(uint32_t))(uintptr_t)0x10118f70u)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-12)));
            xi_st32(pnx_sp0 + (-28), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-20))));
            ((uint32_t (*)(uint32_t))(uintptr_t)0x10118f70u)((uint32_t)(uintptr_t)(pnx_sp0 + (-20)));
            t3 = (uint32_t)(int16_t)(xi_ld32(pnx_sp0 + (-10)) + xi_ld32(pnx_sp0 + (-18)) - xi_ld32(pnx_sp0 + (-6)));
            xi_st32(pnx_sp0 + (-28), (uint32_t)(t3));
            t4 = (uint32_t)(int16_t)xi_ld16(pnx_sp0 + (-20));
            xi_st32(pnx_sp0 + (-32), (uint32_t)(t4));
            ((uint32_t (*)(uint32_t, uint32_t))(uintptr_t)0x10119110u)(t4, t3);
        }
    }
    return;
}
