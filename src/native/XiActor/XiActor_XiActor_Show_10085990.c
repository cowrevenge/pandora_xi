/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10085990 */
#define XI_TYPED
#include "XiActor_XiActor_Show_10085990.h"
#include "XiActor_XiActor_ResumeAllGenerater_100856f0.h"
#include "XiActor_XiActor_ResumeAllScheduler_100858f0.h"

void XiActor_XiActor_Show(struct o_10085990_0 *param_1, uint32_t in_ebp, uint32_t in_ebx, uint32_t in_edi, uint32_t in_esi, uintptr_t in_fswx, uintptr_t *out_eax, uintptr_t *out_ecx, uintptr_t *out_edx, uintptr_t *out_esi)
{
    XI_ENTER
    uintptr_t pnx_callee_eax = 0u;
    uintptr_t pnx_callee_ebp = 0u;
    uintptr_t pnx_callee_edi = 0u;
    uintptr_t pnx_callee_esi = 0u;
    uintptr_t reg_ebp = in_ebp;
    uintptr_t reg_ebx = in_ebx;
    uintptr_t reg_edi = in_edi;
    uintptr_t in0_eax = (*out_eax);
    uintptr_t in_eax = in0_eax;
    uintptr_t in0_edx = (*out_edx);
    uintptr_t in_edx = in0_edx;
    uintptr_t eax;
    uintptr_t edx;
    uint32_t t1;
    uintptr_t t2;
    uintptr_t t3;
    uintptr_t t4;
    uintptr_t t5;
    uintptr_t t6;
    t1 = param_1->f_b2_1;
    if ((t1 & 8u) == 0u)
    {
        eax = in_eax;
    }
    else
    {
        *out_eax = in_eax;
        t2 = (XI_AT(-8) XiActor_XiActor_ResumeAllScheduler((struct o_10085620_0 *)param_1, (*out_eax), in_edx, &pnx_callee_eax, out_edx));
        t3 = (*out_edx);
        eax = t2;
        edx = t3;
        (XI_AT(-8) XiActor_XiActor_ResumeAllGenerater(0u, (uintptr_t)param_1, 0u, (*out_eax), reg_ebp, reg_ebx, reg_edi, edx, (uint32_t)(*out_esi), in_fswx, reg_ebp, reg_edi, (uint32_t)(*out_esi), &pnx_callee_eax, &pnx_callee_ebp, out_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi));
        t4 = (*out_edx);
        edx = t4;
        *out_eax = param_1->f_0;
        t5 = param_1->f_0;
        t6 = XI_CALL_AT(-4, (uintptr_t)((struct o_10085990_v39 *)t5)->f_308, 0x12u, (uintptr_t)0u, (uintptr_t)param_1, (uintptr_t)0u, 0u);
        eax = t6;
    }
    param_1->f_b2_1 = (uint8_t)(param_1->f_b2_1 & 0xf7u);
    *out_esi = in_esi;
    return;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define XiActor_XiActor_Show(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10) (XI_SP(a6) XiActor_XiActor_Show((struct o_10085990_0 *)(uintptr_t)(a0), (a1), (a2), (a3), (a4), (uintptr_t)(uintptr_t)(a5), (uintptr_t *)(uintptr_t)(a7), (uintptr_t *)(uintptr_t)(a8), (uintptr_t *)(uintptr_t)(a9), (uintptr_t *)(uintptr_t)(a10)))
