/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_1026dbaf */
#define XI_TYPED
#include "perror_fragment_wrapper_e_1026dbaf.h"
#include "ntTcpClient_shared_step_d_1026d199.h"
#include "perror_fragment_10316dab.h"

void perror_fragment_wrapper_e(void *self, uintptr_t arg1, uintptr_t in_ebp, uintptr_t in_edx, uintptr_t *out_af, uintptr_t *out_cf, uintptr_t *out_eax, uintptr_t *out_ecx, uintptr_t *out_edx, uintptr_t *out_of, uintptr_t *out_pf, uintptr_t *out_sf, uintptr_t *out_zf)
{
    XI_ENTER
#ifdef XI_STACK
#define l_8 (*(uint32_t *)(uintptr_t)(xi_my + (-8)))
#define l_4 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-4)))
#else
    uint32_t l_8;
    struct o_10005a40_v6732 l_4;
#endif
    uintptr_t t1;
    uintptr_t t2;
    uintptr_t t3;
    l_4.f_0 = in_ebp;
    l_8 = (uint32_t)((uint32_t)arg1 + 0xc044u);
    *out_eax = (uint32_t)arg1 + 0xc044u;
    *out_edx = in_edx;
    t1 = ntTcpClient_shared_step_d((uint32_t)arg1 + 0xc044u);
    t2 = (*out_ecx);
    t3 = (*out_edx);
    *out_cf = 0u;
    *out_pf = PARITY(0u);
    *out_af = 0u;
    *out_zf = 1u;
    *out_sf = 0u;
    *out_of = 0u;
    perror_fragment(0u);
    return;
}

#undef l_4
#undef l_8

/* the judge's shim includes this file and calls it with 32-bit words */
#define perror_fragment_wrapper_e(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a11, a12, a13) (XI_SP(a4) perror_fragment_wrapper_e((void *)(uintptr_t)(a0), (uintptr_t)(uintptr_t)(a1), (uintptr_t)(uintptr_t)(a2), (uintptr_t)(uintptr_t)(a3), (uintptr_t *)(uintptr_t)(a5), (uintptr_t *)(uintptr_t)(a6), (uintptr_t *)(uintptr_t)(a7), (uintptr_t *)(uintptr_t)(a8), (uintptr_t *)(uintptr_t)(a9), (uintptr_t *)(uintptr_t)(a10), (uintptr_t *)(uintptr_t)(a11), (uintptr_t *)(uintptr_t)(a12), (uintptr_t *)(uintptr_t)(a13)))
