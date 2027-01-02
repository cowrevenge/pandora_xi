/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_1026d72c */
#define XI_TYPED
#include "ntTcp_init_socket_state_1026d72c.h"
#include "perror_fragment_10316dab.h"
#include "perror_fragment_wrapper_k_1026d654.h"

void ntTcp_init_socket_state(struct o_1026d72c_0 *param_1, uintptr_t in_esi, uintptr_t *out_eax, uintptr_t *out_ecx, uintptr_t *out_edx)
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
    *out_eax = (uintptr_t)param_1;
    param_1->f_30 = 0xffffffff;
    ((XI_AT(-12) perror_fragment_wrapper_k(0u, ((void *)(*out_ecx)), (struct o_1026d32b_v300 *)(&param_1->f_20), (uintptr_t)(&param_1->f_20), (*out_edx), in_esi, in_esi, &pnx_callee_af, &pnx_callee_cf, out_eax, &pnx_callee_ebp, &pnx_callee_ecx, out_edx, &pnx_callee_esi, &pnx_callee_of, &pnx_callee_pf, &pnx_callee_sf, &pnx_callee_zf)), (*out_eax));
    (perror_fragment(0u), 0u);
    return;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define ntTcp_init_socket_state(a0, a1, a2, a3, a4, a5) (XI_SP(a2) ntTcp_init_socket_state((struct o_1026d72c_0 *)(uintptr_t)(a0), (uintptr_t)(uintptr_t)(a1), (uintptr_t *)(uintptr_t)(a3), (uintptr_t *)(uintptr_t)(a4), (uintptr_t *)(uintptr_t)(a5)))
