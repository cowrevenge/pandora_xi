/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_102a38d0 */
#define XI_TYPED
#include "Sqgx_in_file_sqArray_102a38d0.h"
#include "Sqgx_in_file_sqArray_f_wrapper_102a3900.h"
#include "sqMemPoolAlloc_10275da0.h"

void Sqgx_in_file_sqArray(struct o_102a38d0_0 *param_1, uintptr_t in_ebp, uintptr_t in_ebx, uintptr_t in_edi, uintptr_t in_esi, uintptr_t *out_eax, uintptr_t *out_ecx, uintptr_t *out_edx)
{
    XI_ENTER
    uintptr_t pnx_callee_ebp = 0u;
    uintptr_t pnx_callee_ebx = 0u;
    uintptr_t pnx_callee_ecx = 0u;
    uintptr_t pnx_callee_edi = 0u;
    uintptr_t pnx_callee_esi = 0u;
    struct o_102a38d0_0 *uVar1;
    uVar1 = ((struct o_102a38d0_0 *)(XI_AT(-24) sqMemPoolAlloc(0u, 130u, 1u, 36u, (uintptr_t)(&g_103bd72c), 130u, in_ebp, in_ebx, in_edi, in_esi, in_edi, in_esi, out_eax, &pnx_callee_ebp, &pnx_callee_ebx, &pnx_callee_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi)));
    (Sqgx_in_file_sqArray_f_wrapper((struct o_102a3900_0 *)uVar1, (struct o_102a3900_1 *)param_1, (uint32_t)(*out_eax), 0u, &pnx_callee_ecx, out_edx), 0u);
    *out_eax = (uintptr_t)uVar1;
    return;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define Sqgx_in_file_sqArray(a0, a1, a2, a3, a4, a5, a6, a7, a8) (XI_SP(a5) Sqgx_in_file_sqArray((struct o_102a38d0_0 *)(uintptr_t)(a0), (uintptr_t)(uintptr_t)(a1), (uintptr_t)(uintptr_t)(a2), (uintptr_t)(uintptr_t)(a3), (uintptr_t)(uintptr_t)(a4), (uintptr_t *)(uintptr_t)(a6), (uintptr_t *)(uintptr_t)(a7), (uintptr_t *)(uintptr_t)(a8)))
