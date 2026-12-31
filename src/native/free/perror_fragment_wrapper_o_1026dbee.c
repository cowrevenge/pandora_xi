/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_1026dbee */
#define XI_TYPED
#include "perror_fragment_wrapper_o_1026dbee.h"
#include "ntTcpClient_do_perror_fragment_1026d0ea.h"
#include "perror_fragment_10316dab.h"

void perror_fragment_wrapper_o(struct o_1026dbee_0 *param_1, uintptr_t param_2, uintptr_t *out_eax, uintptr_t *out_ecx, uintptr_t *out_edx)
{
    XI_ENTER
    uintptr_t pnx_callee_af = 0u;
    uintptr_t pnx_callee_cf = 0u;
    uintptr_t pnx_callee_of = 0u;
    uintptr_t pnx_callee_pf = 0u;
    uintptr_t pnx_callee_sf = 0u;
    uintptr_t pnx_callee_zf = 0u;
    *out_eax = param_2;
    *out_ecx = (uintptr_t)param_1;
    ((XI_AT(-16) ntTcpClient_do_perror_fragment((void *)((struct o_1026dbee_0 *)(*out_ecx)), (uintptr_t)(&param_1->p_4034), param_2, 0u, &pnx_callee_af, &pnx_callee_cf, &pnx_callee_of, &pnx_callee_pf, &pnx_callee_sf, &pnx_callee_zf)), 0u);
    (perror_fragment(0u), 0u);
    return;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define perror_fragment_wrapper_o(a0, a1, a2, a3, a4, a5) (XI_SP(a2) perror_fragment_wrapper_o((struct o_1026dbee_0 *)(uintptr_t)(a0), (uintptr_t)(uintptr_t)(a1), (uintptr_t *)(uintptr_t)(a3), (uintptr_t *)(uintptr_t)(a4), (uintptr_t *)(uintptr_t)(a5)))
