/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_1026decc */
#define XI_TYPED
#include "perror_fragment_wrapper_a_1026decc.h"
#include "perror_do_perror_fragment_1026d6e2.h"
#include "perror_fragment_10316dab.h"

void perror_fragment_wrapper_a(uint32_t in_esi, uintptr_t *out_eax, uintptr_t *out_ecx, uintptr_t *out_edx)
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
    *out_eax = (uintptr_t)g_1099aeac;
    ((XI_AT(-12) perror_do_perror_fragment(0u, (void *)((struct o_1026decc_3 *)(*out_ecx)), (struct o_1026d6e2_2 *)((struct o_1026decc_3 *)(*out_ecx)), (uintptr_t)g_1099aeac, (uint32_t)(*out_edx), in_esi, &pnx_callee_af, &pnx_callee_cf, out_eax, &pnx_callee_ebp, &pnx_callee_ecx, out_edx, &pnx_callee_esi, &pnx_callee_of, &pnx_callee_pf, &pnx_callee_sf, &pnx_callee_zf)), (*out_eax));
    (perror_fragment(0u), 0u);
    return;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define perror_fragment_wrapper_a(a0, a1, a2, a3, a4) (XI_SP(a1) perror_fragment_wrapper_a((a0), (uintptr_t *)(uintptr_t)(a2), (uintptr_t *)(uintptr_t)(a3), (uintptr_t *)(uintptr_t)(a4)))
