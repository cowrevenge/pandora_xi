/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_1026de26 */
#define XI_TYPED
#include "ntTcpDLL_do_nt_thread_close_a_1026de26.h"
#include "nt_thread_close_1026dae6.h"
#include "perror_fragment_10316dab.h"

void ntTcpDLL_do_nt_thread_close_a(uintptr_t *out_eax, uintptr_t *out_ecx, uintptr_t *out_edx)
{
    XI_ENTER
    uintptr_t pnx_callee_af = 0u;
    uintptr_t pnx_callee_cf = 0u;
    uintptr_t pnx_callee_ecx = 0u;
    uintptr_t pnx_callee_of = 0u;
    uintptr_t pnx_callee_pf = 0u;
    uintptr_t pnx_callee_sf = 0u;
    uintptr_t pnx_callee_zf = 0u;
    *out_eax = (uintptr_t)g_1099aeac;
    ((XI_AT(-12) nt_thread_close(((void *)(*out_ecx)), (struct o_1026dae6_1 *)g_1099aeac, 0u, (uint32_t)(*out_edx), 0u, &pnx_callee_af, &pnx_callee_cf, out_eax, &pnx_callee_ecx, out_edx, &pnx_callee_of, &pnx_callee_pf, &pnx_callee_sf, &pnx_callee_zf)), (*out_eax));
    (perror_fragment(0u), 0u);
    return;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define ntTcpDLL_do_nt_thread_close_a(a0, a1, a2, a3) (XI_SP(a0) ntTcpDLL_do_nt_thread_close_a((uintptr_t *)(uintptr_t)(a1), (uintptr_t *)(uintptr_t)(a2), (uintptr_t *)(uintptr_t)(a3)))
