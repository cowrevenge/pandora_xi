/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_1002d980 */
#define XI_TYPED
#include "KzOSM_GetDispListHd_1002d980.h"
#include "KzOSM_GetDispListHd_inner_step_1002d9a0.h"

void KzOSM_GetDispListHd(struct o_1002d980_0 *param_1, uint32_t in_ebp, uintptr_t in_ebx, uint32_t in_edi, void *in_esi, uint32_t in_zf, uintptr_t *out_eax, uintptr_t *out_ecx, uintptr_t *out_edx, uintptr_t *out_esi)
{
    XI_ENTER
    uintptr_t pnx_callee_ebx = 0u;
    uintptr_t pnx_callee_ecx = 0u;
    uintptr_t pnx_callee_edi = 0u;
    uintptr_t pnx_callee_esi = 0u;
    *out_esi = (uint32_t)(*out_ecx);
    *out_eax = ((XI_AT(-12) KzOSM_GetDispListHd_inner_step(0u, (uintptr_t)param_1, (struct o_1002d9a0_2 *)param_1->f_36, (uint32_t)(*out_eax), in_ebp, in_ebx, in_edi, (*out_edx), (uintptr_t)in_esi, in_zf, in_ebx, in_edi, (uintptr_t)in_esi, out_eax, &pnx_callee_ebx, &pnx_callee_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi)), (uint32_t)(*out_eax));
    if (param_1->f_58 != 0)
    {
        *out_eax = ((XI_AT(-12) KzOSM_GetDispListHd_inner_step(0u, (uintptr_t)in_esi, (struct o_1002d9a0_2 *)param_1->f_54, (uint32_t)(*out_eax), in_ebp, in_ebx, in_edi, (*out_edx), (uintptr_t)in_esi, in_zf, in_ebx, in_edi, (uintptr_t)in_esi, out_eax, &pnx_callee_ebx, &pnx_callee_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi)), (uint32_t)(*out_eax));
    }
    return;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define KzOSM_GetDispListHd(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10) (XI_SP(a6) KzOSM_GetDispListHd((struct o_1002d980_0 *)(uintptr_t)(a0), (a1), (uintptr_t)(uintptr_t)(a2), (a3), (void *)(uintptr_t)(a4), (a5), (uintptr_t *)(uintptr_t)(a7), (uintptr_t *)(uintptr_t)(a8), (uintptr_t *)(uintptr_t)(a9), (uintptr_t *)(uintptr_t)(a10)))
