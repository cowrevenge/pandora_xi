/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_1026d6bc */
#define XI_TYPED
#include "perror_fragment_wrapper_h_1026d6bc.h"
#include "perror_fragment_10316dab.h"

void perror_fragment_wrapper_h(void *self, uint32_t in_ebp, uint32_t in_edx, uint32_t in_esi, uintptr_t *out_af, uintptr_t *out_cf, uintptr_t *out_ecx, uintptr_t *out_edx, uintptr_t *out_of, uintptr_t *out_pf, uintptr_t *out_sf, uintptr_t *out_zf)
{
    XI_ENTER
#ifdef XI_STACK
#define l_8 (*(uint32_t *)(uintptr_t)(xi_my + (-8)))
#define l_4 (*(uint32_t *)(uintptr_t)(xi_my + (-4)))
#else
    uint32_t l_8;
    uint32_t l_4;
#endif
    uintptr_t t1;
    uint32_t t2;
    uint32_t t3;
    uint32_t t4;
    uint32_t t5;
    uint32_t t6;
    l_4 = in_ebp;
    l_8 = in_esi;
    *out_edx = in_edx;
    t1 = XI_CALL_AT(12, (uintptr_t)g_1032923c, 0x10u, (uintptr_t)0u, (uintptr_t)0u, (uintptr_t)0u, 1u, (uintptr_t)self);
    t2 = (uint32_t)(*out_ecx);
    t3 = (uint32_t)(*out_edx);
    *out_cf = 0u;
    *out_pf = PARITY(0u);
    *out_af = 0u;
    *out_zf = 1u;
    *out_sf = 0u;
    *out_of = 0u;
    t4 = (perror_fragment(0u), 0u);
    t5 = xi_divu(t4, 0x3e8u);
    t6 = xi_modu(t4, 0x3e8u);
    *out_cf = 0u;
    *out_pf = PARITY(0u);
    *out_af = 0u;
    *out_zf = 1u;
    *out_sf = 0u;
    *out_of = 0u;
    (perror_fragment(0u), 0u);
    return;
}

#undef l_4
#undef l_8

/* the judge's shim includes this file and calls it with 32-bit words */
#define perror_fragment_wrapper_h(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a11, a12) (XI_SP(a4) perror_fragment_wrapper_h((void *)(uintptr_t)(a0), (a1), (a2), (a3), (uintptr_t *)(uintptr_t)(a5), (uintptr_t *)(uintptr_t)(a6), (uintptr_t *)(uintptr_t)(a7), (uintptr_t *)(uintptr_t)(a8), (uintptr_t *)(uintptr_t)(a9), (uintptr_t *)(uintptr_t)(a10), (uintptr_t *)(uintptr_t)(a11), (uintptr_t *)(uintptr_t)(a12)))
