/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_1002d980 */
#define XI_TYPED
#include "KzOSM_GetDispListHd_1002d980.h"
#include "KzOSM_GetDispListHd_inner_step_1002d9a0.h"

void KzOSM_GetDispListHd(struct o_1002d980_0 *param_1, uint32_t in_ebp, uint32_t in_ebx, uint32_t in_edi, uint32_t in_esi, uint32_t in_zf, uintptr_t *out_eax, uintptr_t *out_ecx, uintptr_t *out_edx, uintptr_t *out_esi)
{
    XI_ENTER
    uintptr_t pnx_callee_eax = 0u;
    uintptr_t pnx_callee_ebx = 0u;
    uintptr_t pnx_callee_edi = 0u;
    uintptr_t pnx_callee_esi = 0u;
    uint32_t reg_ebp = in_ebp;
    uintptr_t reg_ebx = in_ebx;
    uint32_t reg_edi = in_edi;
    uintptr_t in0_edx = (*out_edx);
    uintptr_t in_edx = in0_edx;
    uintptr_t eax;
    uintptr_t edx;
    struct o_10001e70_v187 *t1;
    uintptr_t t2;
    uintptr_t t3;
    uint32_t t4;
    struct o_10001e70_v187 *t5;
    uintptr_t t6;
    uintptr_t t7;
    t1 = param_1->f_36;
    t2 = ((XI_AT(-12) KzOSM_GetDispListHd_inner_step(0u, (uintptr_t)param_1, (struct o_1002d9a0_2 *)t1, (uintptr_t)t1, reg_ebp, reg_ebx, reg_edi, in_edx, (*out_esi), in_zf, reg_ebx, reg_edi, (struct o_10001e70_v187 *)(*out_esi), &pnx_callee_eax, &pnx_callee_ebx, out_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi)), pnx_callee_eax);
    t3 = (*out_edx);
    eax = t2;
    edx = t3;
    t4 = param_1->f_58;
    if (((uint16_t)t4) != 0u)
    {
        t5 = param_1->f_54;
        t6 = ((XI_AT(-12) KzOSM_GetDispListHd_inner_step(0u, (uintptr_t)param_1, (struct o_1002d9a0_2 *)t5, eax, reg_ebp, reg_ebx, reg_edi, edx, (*out_esi), in_zf, reg_ebx, reg_edi, (struct o_10001e70_v187 *)(*out_esi), &pnx_callee_eax, &pnx_callee_ebx, out_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi)), pnx_callee_eax);
        t7 = (*out_edx);
        eax = t6;
        edx = t7;
    }
    *out_esi = in_esi;
    *out_edx = edx;
    {
        *out_eax = eax;
        return;
    }
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define KzOSM_GetDispListHd(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10) (XI_SP(a6) KzOSM_GetDispListHd((struct o_1002d980_0 *)(uintptr_t)(a0), (a1), (a2), (a3), (a4), (a5), (uintptr_t *)(uintptr_t)(a7), (uintptr_t *)(uintptr_t)(a8), (uintptr_t *)(uintptr_t)(a9), (uintptr_t *)(uintptr_t)(a10)))
