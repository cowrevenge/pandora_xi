/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10114b10 */
#define XI_TYPED
#include "FDtXi_fn_10114b10_10114b10.h"

/* not converted yet: FDtXi_FDtXi_add_operation_record */
#ifdef XI_JUDGE32
#include "FDtXi_FDtXi_add_operation_record_10114750.h"
#define FDtXi_FDtXi_add_operation_record(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a11, a12, a13, a14, a15, a16, a18, a19, a20, a21, a22, a23) (FDtXi_FDtXi_add_operation_record)((a0), (struct FDtXi *)(uintptr_t)(a1), (uint32_t)(uintptr_t)(a2), (uint32_t)(uintptr_t)(a3), (uint32_t)(uintptr_t)(a4), (uint32_t)(uintptr_t)(a5), (uint32_t)(uintptr_t)(a6), (uint32_t)(uintptr_t)(a7), (uint32_t)(uintptr_t)(a8), (uint32_t)(uintptr_t)(a9), (uint32_t)(uintptr_t)(a10), (uint32_t)(uintptr_t)(a11), (uint32_t)(uintptr_t)(a12), (uint32_t)(uintptr_t)(a13), (uint32_t)(uintptr_t)(a14), (uint32_t)(uintptr_t)(a15), (uint32_t)(uintptr_t)(a16), (uint32_t)(uintptr_t)((unsigned char[0x8000]){0} + 0x7c00), (uint32_t *)(uintptr_t)(a18), (uint32_t *)(uintptr_t)(a19), (uint32_t *)(uintptr_t)(a20), (uint32_t *)(uintptr_t)(a21), (uint32_t *)(uintptr_t)(a22), (uint32_t *)(uintptr_t)(a23))
#else
extern void FDtXi_FDtXi_add_operation_record(uint32_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t *, uintptr_t *, uintptr_t *, uintptr_t *, uintptr_t, uintptr_t *);
#endif
void FDtXi_fn_10114b10(uint32_t param_1, uint32_t param_2, uint32_t param_3, uint32_t param_4, uintptr_t in_df, uint32_t in_eax, uint32_t in_ebp, struct o_10114b10_7 *in_ebx, struct o_1002d980_2 *in_edi, struct o_10114b10_9 *in_esi, uintptr_t *out_ecx, uintptr_t *out_edx)
{
    uintptr_t pnx_callee_ebp = 0u;
    uintptr_t pnx_callee_ebx = 0u;
    uintptr_t pnx_callee_ecx = 0u;
    uintptr_t pnx_callee_edi = 0u;
    uintptr_t pnx_callee_esi = 0u;
    *out_ecx = g_104e1b6c;
    if (g_104e1b6c != 0)
    {
        (FDtXi_FDtXi_add_operation_record(0x0u, 0u, (*out_ecx), param_1, param_2, param_3, param_4, in_df, in_eax, in_ebp, (uintptr_t)in_ebx, (uintptr_t)in_edi, (uintptr_t)in_esi, in_ebp, (uintptr_t)in_ebx, (uintptr_t)in_edi, (uintptr_t)in_esi, &pnx_callee_ebp, &pnx_callee_ebx, &pnx_callee_ecx, &pnx_callee_edi, (uintptr_t)out_edx, &pnx_callee_esi), 0u);
    }
    return;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define FDtXi_fn_10114b10(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a11, a12) FDtXi_fn_10114b10((a0), (a1), (a2), (a3), (uintptr_t)(uintptr_t)(a4), (a5), (a6), (struct o_10114b10_7 *)(uintptr_t)(a7), (struct o_1002d980_2 *)(uintptr_t)(a8), (struct o_10114b10_9 *)(uintptr_t)(a9), (uintptr_t *)(uintptr_t)(a11), (uintptr_t *)(uintptr_t)(a12))
