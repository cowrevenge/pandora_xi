/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_1018f010.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "FsCandidateMenu_OnUpdatePrimitive_1018f010.h"

void FsCandidateMenu_OnUpdatePrimitive(unsigned char *self, uint32_t in_edi, uint32_t in_edx, uint32_t in_esi, uint32_t *out_edx)
{
    unsigned char pnx_frame[96];
    memset(pnx_frame, 0, sizeof pnx_frame);
    unsigned char *const pnx_sp0 = pnx_frame + 56;
uint32_t eax;
    uint32_t ecx;
    uint32_t edx;
    uint32_t t1;
    uint32_t t2;
    uint32_t t3;
    uint32_t t4;
    uint32_t t5;
;
    xi_st32(pnx_sp0 + (-12), (uint32_t)(in_esi));
    xi_st16(pnx_sp0 + (-8), (uint16_t)(0u));
    xi_st16(pnx_sp0 + (-6), (uint16_t)(0u));
    xi_st16(pnx_sp0 + (-4), (uint16_t)(0u));
    t1 = xi_ld32(self + (8));
    xi_st16(pnx_sp0 + (-2), (uint16_t)(0u));
    xi_st32(pnx_sp0 + (-16), (uint32_t)(in_edi));
    xi_st32(pnx_sp0 + (-20), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-8))));
    xi_st32(pnx_sp0 + (-28), xi_ld32(pnx_sp0 + (-16)));
    ((uint32_t (*)(uint32_t))(uintptr_t)0x10118f70u)((uint32_t)(uintptr_t)(pnx_sp0 + (-8)));
    if ((int32_t)((uint32_t)(int16_t)xi_ld16(self + (8736)) + (uint32_t)(int16_t)xi_ld16(pnx_sp0 + (-8))) <= (int32_t)((uint32_t)(int16_t)((XI_GLOBAL(uint32_t, 0x106218b8u)) - (XI_GLOBAL(uint32_t, 0x106218b4u))) - 0x10u))
    {
        eax = (uint32_t)(int16_t)((XI_GLOBAL(uint32_t, 0x106218b8u)) - (XI_GLOBAL(uint32_t, 0x106218b4u)));
        edx = (uint32_t)(int16_t)xi_ld16(self + (8736)) + (uint32_t)(int16_t)xi_ld16(pnx_sp0 + (-8));
    }
    else
    {
        eax = (uint32_t)(int16_t)((XI_GLOBAL(uint32_t, 0x106218b8u)) - (XI_GLOBAL(uint32_t, 0x106218b4u)));
        ecx = (uint32_t)(int16_t)xi_ld16(self + (8736));
        edx = (uint32_t)(int16_t)xi_ld16(self + (8736)) + (uint32_t)(int16_t)xi_ld16(pnx_sp0 + (-8));
        t2 = (uint32_t)(int16_t)xi_ld16(pnx_sp0 + (-6));
        xi_st32(pnx_sp0 + (-20), (uint32_t)(t2));
        t3 = eax - ecx - 0x10u;
        xi_st32(pnx_sp0 + (-24), (uint32_t)(t3));
        *out_edx = edx;
        xi_st32(pnx_sp0 + (16), xi_ld32(pnx_sp0 + (-16)));
        t4 = ((uint32_t (*)(uint32_t, uint32_t))(uintptr_t)0x10119110u)(t3, t2);
        t5 = in_edx;
        eax = t4;
        edx = t5;
    }
    *out_edx = edx;
    return;
}
