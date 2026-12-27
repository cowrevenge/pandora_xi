/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_1026dc2d */
#define XI_TYPED
#include "ntTcpDLL_request_queue_push_1026dc2d.h"
#include "nt_queue_push_1026d1d4.h"
#include "perror_fragment_10316dab.h"

void ntTcpDLL_request_queue_push(struct o_1026dc2d_0 *param_1, struct o_1026dc2d_1 *param_2, uintptr_t *out_eax, uintptr_t *out_ecx, uintptr_t *out_edx)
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
    *out_eax = (uintptr_t)param_2;
    *out_ecx = (uintptr_t)param_1;
    ((XI_AT(-12) nt_queue_push((void *)((struct o_1026dc2d_0 *)(*out_ecx)), (uintptr_t)(&param_1->p_2c), (struct o_1026d1d4_2 *)param_2, 0u, 0u, &pnx_callee_af, &pnx_callee_cf, out_eax, &pnx_callee_ebp, &pnx_callee_ecx, out_edx, &pnx_callee_esi, &pnx_callee_of, &pnx_callee_pf, &pnx_callee_sf, &pnx_callee_zf)), (*out_eax));
    (perror_fragment(0u), 0u);
    return;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define ntTcpDLL_request_queue_push(a0, a1, a2, a3, a4, a5) (XI_SP(a2) ntTcpDLL_request_queue_push((struct o_1026dc2d_0 *)(uintptr_t)(a0), (struct o_1026dc2d_1 *)(uintptr_t)(a1), (uintptr_t *)(uintptr_t)(a3), (uintptr_t *)(uintptr_t)(a4), (uintptr_t *)(uintptr_t)(a5)))
