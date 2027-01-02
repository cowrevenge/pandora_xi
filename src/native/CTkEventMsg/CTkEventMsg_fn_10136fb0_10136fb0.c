/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10136fb0 */
#define XI_TYPED
#include "CTkEventMsg_fn_10136fb0_10136fb0.h"
#include "CTkEventMsg_OnInitialUpdatePrimitive_10136450.h"
#include "CTkMenuCtrlData_GetDrawCtrlFrame_10118220.h"

uintptr_t CTkEventMsg_fn_10136fb0(uintptr_t self, uint32_t final_edx, uint32_t result, uint32_t saved_esi, uintptr_t *out_eax, uintptr_t *out_edx, uintptr_t *out_esi)
{
    XI_ENTER
    uintptr_t pnx_callee_eax = 0u;
    uintptr_t pnx_callee_ebp = 0u;
    uintptr_t pnx_callee_ebx = 0u;
    uintptr_t pnx_callee_edi = 0u;
    uintptr_t pnx_callee_esi = 0u;
    uintptr_t reg_ebp = 0u;
    uintptr_t reg_ebx = 0u;
    uintptr_t reg_ecx = self;
    uintptr_t reg_edi = 0u;
    uint32_t in0_edx = (uint32_t)(*out_edx);
    uint32_t in_edx = in0_edx;
    uint32_t in0_esi = (uint32_t)(*out_esi);
    uint32_t in_esi = in0_esi;
    uintptr_t eax;
    uintptr_t edx;
    uint32_t t1;
    uintptr_t t2;
    struct o_101177d0_v1058 *t3;
    uintptr_t t4;
    *out_edx = in_edx;
    t1 = ((XI_AT(-8) CTkEventMsg_OnInitialUpdatePrimitive((struct o_10136450_0 *)self, reg_ebp, reg_ebx, (uint32_t)reg_edi, (uint32_t)(*out_esi), &pnx_callee_eax, &reg_ecx, &pnx_callee_edi, out_edx)), (uint32_t)pnx_callee_eax);
    t2 = (*out_edx);
    eax = t1;
    edx = t2;
    *out_eax = (uint32_t)eax;
    t3 = ((struct o_101177d0_v1058 *)(XI_AT(-8) CTkMenuCtrlData_GetDrawCtrlFrame((struct o_101181d0_0 *)((struct o_10136fb0_0 *)self)->f_8, (*out_eax), (uintptr_t)((struct o_10136fb0_0 *)self)->f_8, reg_ebp, reg_ebx, reg_edi, (*out_esi), &pnx_callee_ebp, &pnx_callee_ebx, &pnx_callee_edi, &pnx_callee_esi)));
    t4 = (*out_edx);
    eax = (uintptr_t)t3;
    edx = t4;
    if (((struct o_101177d0_v1058 *)eax) != 0)
    {
        ((struct o_101177d0_v1058 *)eax)->f_44 = (uint8_t)1u;
    }
    *out_esi = in_esi;
    *out_edx = edx;
    return (uintptr_t)((struct o_101177d0_v1058 *)eax);
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define CTkEventMsg_fn_10136fb0(a0, a1, a2, a3, a4, a5, a6, a7) ((uint32_t)(uintptr_t)(XI_SP(a4) CTkEventMsg_fn_10136fb0((uintptr_t)(uintptr_t)(a0), (a1), (a2), (a3), (uintptr_t *)(uintptr_t)(a5), (uintptr_t *)(uintptr_t)(a6), (uintptr_t *)(uintptr_t)(a7))))
