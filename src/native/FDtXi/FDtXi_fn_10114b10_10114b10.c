/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10114b10 */
#define XI_TYPED
#include "FDtXi_fn_10114b10_10114b10.h"
#include "FDtXi_FDtXi_add_operation_record_10114750.h"

void FDtXi_fn_10114b10(uint32_t param_1, uintptr_t param_2, uintptr_t param_3, uintptr_t param_4, uintptr_t in_df, uintptr_t in_eax, uintptr_t in_ebp, uintptr_t in_ebx, uintptr_t in_edi, uintptr_t in_esi, uintptr_t *out_ecx, uintptr_t *out_edx)
{
    XI_ENTER
    uintptr_t pnx_callee_ebp = 0u;
    uintptr_t pnx_callee_ebx = 0u;
    uintptr_t pnx_callee_ecx = 0u;
    uintptr_t pnx_callee_edi = 0u;
    uintptr_t pnx_callee_esi = 0u;
    *out_ecx = *((uintptr_t *)&g_104e1958.a_0[0].p_214);
    if ((*((uintptr_t *)&g_104e1958.a_0[0].p_214)) != 0)
    {
        ((XI_AT(-20) FDtXi_FDtXi_add_operation_record(0u, (*out_ecx), (struct o_10114750_2 *)param_4, param_1, param_2, param_3, param_4, in_df, in_eax, in_ebp, in_ebx, in_edi, in_esi, in_ebp, in_ebx, (struct o_10002760_0 *)in_edi, (struct o_10114750_16 *)in_esi, &pnx_callee_ebp, &pnx_callee_ebx, &pnx_callee_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi)), 0u);
    }
    return;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define FDtXi_fn_10114b10(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a11, a12) (XI_SP(a10) FDtXi_fn_10114b10((a0), (uintptr_t)(uintptr_t)(a1), (uintptr_t)(uintptr_t)(a2), (uintptr_t)(uintptr_t)(a3), (uintptr_t)(uintptr_t)(a4), (uintptr_t)(uintptr_t)(a5), (uintptr_t)(uintptr_t)(a6), (uintptr_t)(uintptr_t)(a7), (uintptr_t)(uintptr_t)(a8), (uintptr_t)(uintptr_t)(a9), (uintptr_t *)(uintptr_t)(a11), (uintptr_t *)(uintptr_t)(a12)))
