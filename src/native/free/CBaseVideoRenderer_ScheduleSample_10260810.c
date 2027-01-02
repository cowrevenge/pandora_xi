/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10260810 */
#define XI_TYPED
#include "CBaseVideoRenderer_ScheduleSample_10260810.h"
#include "CBaseRenderer_ScheduleSample_1025eeb0.h"

void CBaseVideoRenderer_ScheduleSample(struct o_10260810_0 *param_1, uintptr_t param_2, uint32_t in_ebx, uint32_t in_edi, uint32_t in_esi, uint32_t in_zf, uintptr_t *out_eax, uintptr_t *out_ecx, uintptr_t *out_edx, uintptr_t *out_esi)
{
    XI_ENTER
    uintptr_t pnx_callee_eax = 0u;
    uintptr_t pnx_callee_ebx = 0u;
    uintptr_t pnx_callee_edi = 0u;
    uintptr_t pnx_callee_esi = 0u;
    uintptr_t reg_ebx = in_ebx;
    uintptr_t reg_edi = in_edi;
    uint32_t in0_edx = (uint32_t)(*out_edx);
    uint32_t in_edx = in0_edx;
    uint32_t eax;
    uint32_t edx;
    uint32_t t1;
    uint32_t t2;
    uintptr_t t3;
    *out_eax = param_2;
    *out_edx = in_edx;
    {
        pnx_callee_eax = (uint32_t)(*out_eax);
        t1 = (XI_AT(-12) CBaseRenderer_ScheduleSample(0u, (struct o_1025eeb0_1 *)param_1, param_2, reg_ebx, reg_edi, (*out_esi), in_zf, (uint32_t)reg_ebx, (uint32_t)reg_edi, (struct o_1025eeb0_1 *)(*out_esi), &pnx_callee_eax, &pnx_callee_ebx, out_ecx, &pnx_callee_edi, &pnx_callee_esi));
    }
    t2 = (uint32_t)(*out_edx);
    eax = t1;
    edx = t2;
    if (eax != 0u)
    {
        goto L_10260834;
    }
    t3 = (uint32_t)param_1->f_120 + 1u;
    param_1->f_120 = t3;
    *out_esi = in_esi;
    *out_edx = edx;
    {
        *out_eax = 0u;
        return;
    }
L_10260834:;
    *out_esi = in_esi;
    *out_edx = edx;
    {
        *out_eax = 1u;
        return;
    }
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define CBaseVideoRenderer_ScheduleSample(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10) (XI_SP(a6) CBaseVideoRenderer_ScheduleSample((struct o_10260810_0 *)(uintptr_t)(a0), (uintptr_t)(uintptr_t)(a1), (a2), (a3), (a4), (a5), (uintptr_t *)(uintptr_t)(a7), (uintptr_t *)(uintptr_t)(a8), (uintptr_t *)(uintptr_t)(a9), (uintptr_t *)(uintptr_t)(a10)))
