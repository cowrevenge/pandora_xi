/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10148b50 */
#define XI_TYPED
#include "CTkPersonaMain_OnInitialUpdatePrimitive_10148b50.h"
#include "CTkMenuCtrlData_SetButtonStatus_10118b60.h"

void CTkPersonaMain_OnInitialUpdatePrimitive(struct o_10148b50_0 *self, uintptr_t in_edx, uintptr_t *out_edx)
{
    XI_ENTER
    uintptr_t pnx_callee_eax = 0u;
    uintptr_t pnx_callee_ecx = 0u;
    uintptr_t pnx_callee_edi = 0u;
    uintptr_t pnx_callee_esi = 0u;
    uintptr_t t1;
    uint32_t t2;
    uintptr_t t3;
    uint32_t t4;
    uintptr_t t5;
    uint32_t t6;
    uintptr_t t7;
    uint32_t t8;
    uintptr_t t9;
    t1 = self->f_8;
    self->f_14 = (uint8_t)0u;
    self->f_15 = (uint8_t)0u;
    self->f_18 = (uint16_t)0xffffu;
    *out_edx = in_edx;
    t2 = ((XI_AT(-12) CTkMenuCtrlData_SetButtonStatus((struct o_101181d0_0 *)t1, 5u, 3u, 0u, (*out_edx), 0u, &pnx_callee_eax, &pnx_callee_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi)), 0u);
    t3 = (*out_edx);
    *out_edx = t3;
    t4 = ((XI_AT(-12) CTkMenuCtrlData_SetButtonStatus((struct o_101181d0_0 *)self->f_8, 5u, 4u, 0u, (*out_edx), 0u, &pnx_callee_eax, &pnx_callee_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi)), 0u);
    t5 = (*out_edx);
    *out_edx = t5;
    t6 = ((XI_AT(-12) CTkMenuCtrlData_SetButtonStatus((struct o_101181d0_0 *)self->f_8, 5u, 5u, 0u, (*out_edx), 0u, &pnx_callee_eax, &pnx_callee_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi)), 0u);
    t7 = (*out_edx);
    *out_edx = t7;
    t8 = ((XI_AT(-12) CTkMenuCtrlData_SetButtonStatus((struct o_101181d0_0 *)self->f_8, 5u, 0xcu, 0u, (*out_edx), 0u, &pnx_callee_eax, &pnx_callee_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi)), 0u);
    t9 = (*out_edx);
    ((XI_AT(-12) CTkMenuCtrlData_SetButtonStatus((struct o_101181d0_0 *)self->f_8, 5u, 0xdu, 0u, (*out_edx), 0u, &pnx_callee_eax, &pnx_callee_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi)), 0u);
    self->f_16 = (uint8_t)0u;
    return;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define CTkPersonaMain_OnInitialUpdatePrimitive(a0, a1, a2, a3) (XI_SP(a2) CTkPersonaMain_OnInitialUpdatePrimitive((struct o_10148b50_0 *)(uintptr_t)(a0), (uintptr_t)(uintptr_t)(a1), (uintptr_t *)(uintptr_t)(a3)))
