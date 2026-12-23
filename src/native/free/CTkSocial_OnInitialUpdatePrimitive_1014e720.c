/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_1014e720.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "CTkSocial_OnInitialUpdatePrimitive_1014e720.h"
#include "CTkMenuCtrlData_SetButtonStatus_10118b60.h"
#include "YmSePlayOpenMainWindow_10037ef0.h"
#include "player_can_use_item_gate_10097d50.h"

void CTkSocial_OnInitialUpdatePrimitive(unsigned char *self, uint32_t in_edx, uint32_t pnx_sp0_src, uint32_t *out_eax, uint32_t *out_ecx, uint32_t *out_edx)
{
    uint32_t pnx_callee_eax = 0u;
    uint32_t pnx_callee_edi = 0u;
    uint32_t pnx_callee_esi = 0u;
    double pnx_callee_st = 0.0;
    unsigned pnx_callee_top = 0u;
    unsigned char *const pnx_sp0 = XI_PTR(unsigned char *, pnx_sp0_src);
    uint32_t pnx_esp = pnx_sp0_src;
uint32_t eax;
    uint32_t edx;
    uint32_t t1;
    uint32_t t10;
    uint32_t t11;
    uint32_t t12;
    uint32_t t13;
    uint32_t t14;
    uint32_t t2;
    uint32_t t3;
    uint32_t t4;
    uint32_t t5;
    uint32_t t6;
    uint32_t t7;
    uint32_t t8;
    uint32_t t9;
    *out_edx = in_edx;
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x0u);
    t1 = (CTkMenuCtrlData_SetButtonStatus(XI_CAST(unsigned char *, xi_ld32(self + (8))), 0x10u, 0xfu, 0u, edx, 0u, (pnx_esp - 0xcu), &pnx_callee_eax, (uint32_t *)(uintptr_t)(out_ecx), &pnx_callee_edi, (uint32_t *)(uintptr_t)(out_edx), &pnx_callee_esi), 0u);
    t2 = (*out_edx);
    *out_edx = t2;
    t3 = (CTkMenuCtrlData_SetButtonStatus(XI_CAST(unsigned char *, xi_ld32(self + (8))), 0xfu, 0xeu, 0u, edx, 0u, (pnx_esp - 0xcu), &pnx_callee_eax, (uint32_t *)(uintptr_t)(out_ecx), &pnx_callee_edi, (uint32_t *)(uintptr_t)(out_edx), &pnx_callee_esi), 0u);
    t4 = (*out_edx);
    *out_edx = t4;
    t5 = xi_ld32(self + (8));
    (CTkMenuCtrlData_SetButtonStatus(XI_CAST(unsigned char *, t5), 0xfu, 0xdu, 0u, edx, 0u, (pnx_esp - 0xcu), &pnx_callee_eax, (uint32_t *)(uintptr_t)(out_ecx), &pnx_callee_edi, (uint32_t *)(uintptr_t)(out_edx), &pnx_callee_esi), 0u);
    t6 = (*out_ecx);
    t7 = (*out_edx);
    t8 = xi_ld32(self + (8));
    xi_st8(XI_PTR(unsigned char *, t8) + (134), (uint8_t)(0u));
    *out_edx = t7;
    (YmSePlayOpenMainWindow(XI_CAST(unsigned char *, t6), edx, 0u, (pnx_esp - 0x4u), &pnx_callee_st, &pnx_callee_top, 0u, (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx)), 0u);
    t9 = (*out_ecx);
    t10 = (*out_edx);
    *out_edx = t10;
    t11 = player_can_use_item_gate();
    t12 = (*out_edx);
    if ((uint8_t)t11 == 0u)
    {
        eax = t11;
        edx = t12;
    }
    else
    {
        eax = t11;
        edx = t12;
        *out_eax = eax;
        *out_edx = edx;
        pnx_esp = pnx_sp0_src - 0x4u;
        t13 = (CTkMenuCtrlData_SetButtonStatus(XI_CAST(unsigned char *, xi_ld32(self + (8))), 5u, 5u, 0u, edx, 0u, (pnx_esp - 0xcu), &pnx_callee_eax, (uint32_t *)(uintptr_t)(out_ecx), &pnx_callee_edi, (uint32_t *)(uintptr_t)(out_edx), &pnx_callee_esi), 0u);
        t14 = (*out_edx);
        eax = t13;
        edx = t14;
    }
    *out_edx = edx;
    return;
}
