/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10320284 */
#define XI_TYPED
#include "free_isindst_10320284_10320284.h"
#include "free_isindst_lk_103202a5_103202a5.h"
#include "free_lock_1031d016_1031d016.h"
#include "free_unlock_1031d077_1031d077.h"

void free_isindst_10320284(uintptr_t param_1, uintptr_t in_ebx, uintptr_t in_edi, uintptr_t in_esi, uintptr_t *out_eax, uintptr_t *out_ecx, uintptr_t *out_edx)
{
    XI_ENTER
    uintptr_t pnx_callee_ebp = 0u;
    uintptr_t pnx_callee_ecx = 0u;
    uintptr_t pnx_callee_edi = 0u;
    uintptr_t pnx_callee_esi = 0u;
    uint32_t uVar1;
    *out_eax = (XI_AT(-12) free_lock_1031d016(0u, (void *)(*out_ecx), 11u, 11u, in_ebx, in_edi, (*out_edx), in_esi, in_edi, out_eax, &pnx_callee_ebp, &pnx_callee_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi));
    free_isindst_lk_103202a5((void *)(*out_ecx), (struct o_103202a5_1 *)param_1, (*out_edx), out_eax, &pnx_callee_ecx, out_edx);
    uVar1 = *out_eax;
    *out_eax = free_unlock_1031d077(11u, out_eax, out_edx);
    *out_eax = uVar1;
    return;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define free_isindst_10320284(a0, a1, a2, a3, a4, a5, a6, a7) (XI_SP(a4) free_isindst_10320284((uintptr_t)(uintptr_t)(a0), (uintptr_t)(uintptr_t)(a1), (uintptr_t)(uintptr_t)(a2), (uintptr_t)(uintptr_t)(a3), (uintptr_t *)(uintptr_t)(a5), (uintptr_t *)(uintptr_t)(a6), (uintptr_t *)(uintptr_t)(a7)))
