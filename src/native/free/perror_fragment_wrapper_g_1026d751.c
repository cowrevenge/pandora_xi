/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_1026d751 */
#define XI_TYPED
#include "perror_fragment_wrapper_g_1026d751.h"
#include "perror_fragment_10316dab.h"
#include "perror_fragment_wrapper_l_1026d62d.h"

void perror_fragment_wrapper_g(uintptr_t param_1, uintptr_t in_esi, uintptr_t *out_eax, uintptr_t *out_ecx, uintptr_t *out_edx)
{
    XI_ENTER
    uintptr_t pnx_callee_af = 0u;
    uintptr_t pnx_callee_cf = 0u;
    uintptr_t pnx_callee_ebp = 0u;
    uintptr_t pnx_callee_ecx = 0u;
    uintptr_t pnx_callee_esi = 0u;
    uintptr_t pnx_callee_of = 0u;
    uintptr_t pnx_callee_pf = 0u;
    uintptr_t pnx_callee_sf = 0u;
    uintptr_t pnx_callee_zf = 0u;
    *out_eax = param_1;
    *out_eax = ((XI_AT(-12) perror_fragment_wrapper_l(0u, (uint32_t)param_1 + 0x20, (uint32_t)param_1 + 0x20, (*out_edx), in_esi, in_esi, &pnx_callee_af, &pnx_callee_cf, out_eax, &pnx_callee_ebp, &pnx_callee_ecx, out_edx, &pnx_callee_esi, &pnx_callee_of, &pnx_callee_pf, &pnx_callee_sf, &pnx_callee_zf)), (*out_eax));
    *out_eax = (perror_fragment(0u), 0u);
    return;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define perror_fragment_wrapper_g(a0, a1, a2, a3, a4, a5) (XI_SP(a2) perror_fragment_wrapper_g((uintptr_t)(uintptr_t)(a0), (uintptr_t)(uintptr_t)(a1), (uintptr_t *)(uintptr_t)(a3), (uintptr_t *)(uintptr_t)(a4), (uintptr_t *)(uintptr_t)(a5)))
