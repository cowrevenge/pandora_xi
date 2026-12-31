/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_101085e0 */
#define XI_TYPED
#include "FDtDataSet_fn_101085e0_101085e0.h"
#include "FFWCaBuildQueryBlock_do_TakeFreeBlock_10108460.h"

void FDtDataSet_fn_101085e0(void *param_1, uintptr_t in_ebp, uintptr_t in_ebx, uintptr_t in_edi, uintptr_t in_esi, uintptr_t *out_eax, uintptr_t *out_ecx, uintptr_t *out_edx)
{
    XI_ENTER
    uintptr_t pnx_callee_ebp = 0u;
    uintptr_t pnx_callee_ebx = 0u;
    uintptr_t pnx_callee_ecx = 0u;
    uintptr_t pnx_callee_edi = 0u;
    uintptr_t pnx_callee_esi = 0u;
    *out_eax = (uintptr_t)g_104e0b00;
    *out_ecx = (uintptr_t)param_1;
    *out_eax = (XI_AT(-12) FFWCaBuildQueryBlock_do_TakeFreeBlock(0u, ((void *)(*out_ecx)), (uintptr_t)((void *)(*out_ecx)), (struct o_10108460_3 *)(*out_eax), (*out_eax), (uintptr_t)g_104e0b00, in_ebp, in_ebx, in_edi, (*out_edx), in_esi, in_ebx, in_edi, in_esi, out_eax, &pnx_callee_ebp, &pnx_callee_ebx, &pnx_callee_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi));
    return;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define FDtDataSet_fn_101085e0(a0, a1, a2, a3, a4, a5, a6, a7, a8) (XI_SP(a5) FDtDataSet_fn_101085e0((void *)(uintptr_t)(a0), (uintptr_t)(uintptr_t)(a1), (uintptr_t)(uintptr_t)(a2), (uintptr_t)(uintptr_t)(a3), (uintptr_t)(uintptr_t)(a4), (uintptr_t *)(uintptr_t)(a6), (uintptr_t *)(uintptr_t)(a7), (uintptr_t *)(uintptr_t)(a8)))
