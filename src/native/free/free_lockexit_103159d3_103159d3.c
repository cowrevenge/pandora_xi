/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_103159d3 */
#define XI_TYPED
#include "free_lockexit_103159d3_103159d3.h"
#include "free_lock_1031d016_1031d016.h"

uint32_t free_lockexit_103159d3(uintptr_t param_1, uintptr_t in_eax, uintptr_t in_ebx, uintptr_t in_edi, uintptr_t in_esi, uintptr_t *out_edx)
{
    XI_ENTER
    uintptr_t pnx_callee_eax = 0u;
    uintptr_t pnx_callee_ebp = 0u;
    uintptr_t pnx_callee_ecx = 0u;
    uintptr_t pnx_callee_edi = 0u;
    uintptr_t pnx_callee_esi = 0u;
    return (uint32_t)(XI_AT(-8) free_lock_1031d016(0u, (void *)param_1, 13u, 13u, in_ebx, in_edi, (*out_edx), in_esi, in_edi, &pnx_callee_eax, &pnx_callee_ebp, &pnx_callee_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi));
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define free_lockexit_103159d3(a0, a1, a2, a3, a4, a5, a6) (XI_SP(a5) free_lockexit_103159d3((uintptr_t)(uintptr_t)(a0), (uintptr_t)(uintptr_t)(a1), (uintptr_t)(uintptr_t)(a2), (uintptr_t)(uintptr_t)(a3), (uintptr_t)(uintptr_t)(a4), (uintptr_t *)(uintptr_t)(a6)))
