/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10313293 */
#define XI_TYPED
#include "fn_10313293_10313293.h"
#include "free_unlock_1031d077_1031d077.h"

uint32_t fn_10313293(struct o_100a2dd0_v187 *ebp, uint32_t ebx, uint32_t edi, uint32_t esi, uintptr_t *out_ebx, uintptr_t *out_edi, uintptr_t *out_esi)
{
    uintptr_t pnx_callee_eax = 0u;
    uintptr_t pnx_callee_edx = 0u;
    *out_esi = ebp->f_c;
    *out_ebx = ebp->f_8;
    *out_edi = 0;
    uint32_t result = (uint32_t)free_unlock_1031d077(9u, &pnx_callee_eax, &pnx_callee_edx);
    return result;
    return 0u;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define fn_10313293(a0, a1, a2, a3, a4, a5, a6) fn_10313293((struct o_100a2dd0_v187 *)(uintptr_t)(a0), (a1), (a2), (a3), (uintptr_t *)(uintptr_t)(a4), (uintptr_t *)(uintptr_t)(a5), (uintptr_t *)(uintptr_t)(a6))
