/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_101e8df0.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "ConquestPointsMenuSubB_OnDrawCalc_101e8df0.h"

void ConquestPointsMenuSubB_OnDrawCalc(unsigned char *self, uint32_t in_ebx, uint32_t in_edi, uint32_t in_edx, uint32_t in_esi, uint32_t machine_edx, uint32_t *out_eax, uint32_t *out_ebx, uint32_t *out_edi, uint32_t *out_edx, uint32_t *out_esi)
{
    unsigned char pnx_frame[100];
    memset(pnx_frame, 0, sizeof pnx_frame);
    unsigned char *const pnx_sp0 = pnx_frame + 60;
uint32_t eax;
    uint32_t edx;
    uint32_t t1;
    uint32_t t2;
    uint32_t t3;
    uint32_t t4;
    uint32_t t5;
    uint32_t t6;
;
    xi_st32(pnx_sp0 + (-12), (uint32_t)(in_ebx));
    xi_st32(pnx_sp0 + (-16), (uint32_t)(in_esi));
    xi_st32(pnx_sp0 + (-20), (uint32_t)(in_edi));
    if ((XI_GLOBAL(uint32_t, 0x10663648u)) == 0u)
    {
        eax = (XI_GLOBAL(uint32_t, 0x10663648u));
        edx = in_edx;
        goto L_101e8e96;
    }
    xi_st32(pnx_sp0 + (-24), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-8))));
    xi_st32(pnx_sp0 + (-32), xi_ld32(pnx_sp0 + (-20)));
    ((uint32_t (*)(uint32_t))(uintptr_t)0x10118f70u)((uint32_t)(uintptr_t)(pnx_sp0 + (-8)));
    if ((int16_t)xi_ld16(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x10663648u))) + (28)) <= (int32_t)(uint32_t)((int32_t)((uint32_t)(int16_t)((XI_GLOBAL(uint32_t, 0x106218b8u)) - (XI_GLOBAL(uint32_t, 0x106218b4u))) - (uint32_t)((int32_t)(uint32_t)(int16_t)((XI_GLOBAL(uint32_t, 0x106218b8u)) - (XI_GLOBAL(uint32_t, 0x106218b4u))) >> 0x1fu)) >> 1u))
    {
        eax = (uint32_t)(int16_t)((XI_GLOBAL(uint32_t, 0x106218b8u)) - (XI_GLOBAL(uint32_t, 0x106218b4u)));
        edx = (uint32_t)((int32_t)(uint32_t)(int16_t)((XI_GLOBAL(uint32_t, 0x106218b8u)) - (XI_GLOBAL(uint32_t, 0x106218b4u))) >> 0x1fu);
        goto L_101e8e74;
    }
    eax = (uint32_t)(int16_t)((XI_GLOBAL(uint32_t, 0x106218b8u)) - (XI_GLOBAL(uint32_t, 0x106218b4u)));
    edx = (uint32_t)((int32_t)(uint32_t)(int16_t)((XI_GLOBAL(uint32_t, 0x106218b8u)) - (XI_GLOBAL(uint32_t, 0x106218b4u))) >> 0x1fu);
    if ((int16_t)xi_ld16(pnx_sp0 + (-8)) <= (int32_t)(uint32_t)((int32_t)(eax - edx) >> 1u))
    {
        eax = (uint32_t)((int32_t)(eax - edx) >> 1u);
        goto L_101e8e96;
    }
    eax = (uint32_t)((int32_t)(eax - edx) >> 1u);
    xi_st32(pnx_sp0 + (-24), (uint32_t)(0u));
    xi_st32(pnx_sp0 + (-28), (uint32_t)(0x10u));
    *out_ebx = 0u;
    *out_eax = eax;
    *out_edx = edx;
    xi_st32(pnx_sp0 + (20), xi_ld32(pnx_sp0 + (-20)));
    t1 = ((uint32_t (*)(uint32_t, uint32_t))(uintptr_t)0x101e8d20u)(0x10u, 0u);
    t2 = machine_edx;
    *out_ebx = xi_ld32(pnx_sp0 + (-12));
    *out_esi = xi_ld32(pnx_sp0 + (-16));
    *out_edi = xi_ld32(pnx_sp0 + (-20));
    *out_edx = t2;
    return;
L_101e8e74: ;
    if ((int16_t)xi_ld16(pnx_sp0 + (-8)) > (int32_t)(uint32_t)((int32_t)(eax - edx) >> 1u))
    {
        eax = (uint32_t)((int32_t)(eax - edx) >> 1u);
        edx = (uint32_t)(int16_t)xi_ld16(pnx_sp0 + (-8));
    }
    else
    {
        edx = (uint32_t)(int16_t)xi_ld16(pnx_sp0 + (-8));
        xi_st32(pnx_sp0 + (-24), (uint32_t)(1u));
        t3 = 0x1f0u - (uint32_t)(int16_t)xi_ld16(self + (22));
        xi_st32(pnx_sp0 + (-28), (uint32_t)(t3));
        *out_ebx = 0u;
        *out_eax = (uint32_t)(int16_t)xi_ld16(self + (22));
        *out_edx = edx;
        t4 = xi_ld16(self + (22));
        xi_st32(pnx_sp0 + (20), xi_ld32(pnx_sp0 + (-20)));
        t5 = ((uint32_t (*)(uint32_t, uint32_t))(uintptr_t)0x101e8d20u)(t3, 1u);
        t6 = machine_edx;
        eax = t5;
        edx = t6;
    }
L_101e8e96: ;
    *out_ebx = in_ebx;
    *out_edx = edx;
    return;
}
