/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10158d90 */
#define XI_TYPED
#include "CTkInputCtrl_GetMouseTarget_10158d90.h"
#include "CXiActor_FindNearestToPoint_10083750.h"

uintptr_t CTkInputCtrl_GetMouseTarget(struct o_10158d90_0 *param_1, uintptr_t in_eax, uintptr_t in_ebx, uint32_t in_edi, uintptr_t in_esi, uint32_t in_fswx, uintptr_t *out_ecx, uintptr_t *out_edx, uintptr_t *out_esi)
{
    XI_ENTER
    uintptr_t pnx_callee_eax = 0u;
    uintptr_t pnx_callee_ebx = 0u;
    uintptr_t pnx_callee_edi = 0u;
    uintptr_t pnx_callee_esi = 0u;
    uintptr_t reg_eax = in_eax;
    uint32_t reg_ebp = 0u;
    uintptr_t reg_ebx = in_ebx;
    uintptr_t reg_edi = in_edi;
    double pnx_callee_st[8] = {0.0};
    uint32_t pnx_callee_top = 0u;
    uintptr_t eax;
    uintptr_t t1;
    uintptr_t t2;
    uintptr_t t3;
    t1 = param_1->f_64;
    t2 = param_1->f_60;
    reg_eax = t1;
    {
        pnx_callee_eax = reg_eax;
        t3 = (XI_AT(-20) CXiActor_FindNearestToPoint(0u, (uintptr_t)((void *)(*out_ecx)), (struct o_10083750_2 *)(&param_1->p_8c), t2, t1, reg_ebp, reg_ebx, reg_edi, (*out_edx), (*out_esi), in_fswx, reg_ebx, (uint32_t)reg_edi, (struct o_10083750_13 *)(*out_esi), pnx_callee_st, &pnx_callee_top, 0x27fu, &pnx_callee_eax, &pnx_callee_ebx, out_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi));
    }
    eax = t3;
    param_1->f_55 = (uint8_t)0u;
    *out_esi = in_esi;
    return eax;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define CTkInputCtrl_GetMouseTarget(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9) ((uint32_t)(uintptr_t)(XI_SP(a6) CTkInputCtrl_GetMouseTarget((struct o_10158d90_0 *)(uintptr_t)(a0), (uintptr_t)(uintptr_t)(a1), (uintptr_t)(uintptr_t)(a2), (a3), (uintptr_t)(uintptr_t)(a4), (a5), (uintptr_t *)(uintptr_t)(a7), (uintptr_t *)(uintptr_t)(a8), (uintptr_t *)(uintptr_t)(a9))))
