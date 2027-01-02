/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_1026de8e */
#define XI_TYPED
#include "perror_fragment_wrapper_c_1026de8e.h"
#include "perror_fragment_10316dab.h"
#include "perror_fragment_wrapper_b_shared_step_1026db61.h"

uint32_t perror_fragment_wrapper_c(uint32_t arg1, uint32_t in_ebp, uint32_t in_edx, uintptr_t *out_af, uintptr_t *out_cf, uintptr_t *out_eax, uintptr_t *out_ecx, uintptr_t *out_edx, uintptr_t *out_of, uintptr_t *out_pf, uintptr_t *out_sf, uintptr_t *out_zf)
{
    XI_ENTER
#ifdef XI_STACK
#define l_c (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-12)))
#define l_8 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-8)))
#define l_4 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-4)))
#else
    struct o_10005a40_v6732 l_c;
    struct o_100013c0_t3 l_8;
    struct o_100013c0_t3 l_4;
#endif
    struct o_1026dc4c_v49 *t1;
    uint32_t t2;
    uintptr_t t3;
    uint32_t t4;
    uint32_t t5;
    uint32_t t6;
    l_4.f_0 = in_ebp;
    l_8.f_0 = arg1;
    l_c.f_0 = (uintptr_t)g_1099aeac;
    *out_eax = arg1;
    *out_ecx = (uintptr_t)g_1099aeac;
    *out_edx = in_edx;
    t1 = g_1099aeac;
    t2 = perror_fragment_wrapper_b_shared_step((struct o_1026db61_0 *)t1, arg1);
    t3 = (*out_ecx);
    t4 = (uint32_t)(*out_edx);
    *out_cf = 0u;
    *out_pf = PARITY(0u);
    *out_af = 0u;
    *out_zf = 1u;
    *out_sf = 0u;
    *out_of = 0u;
    *out_edx = t4;
    t5 = (uint32_t)perror_fragment(0u);
    t6 = (uint32_t)(*out_edx);
    *out_edx = t6;
    return t5;
}

#undef l_4
#undef l_8
#undef l_c

/* the judge's shim includes this file and calls it with 32-bit words */
#define perror_fragment_wrapper_c(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a11, a12) (XI_SP(a3) perror_fragment_wrapper_c((a0), (a1), (a2), (uintptr_t *)(uintptr_t)(a4), (uintptr_t *)(uintptr_t)(a5), (uintptr_t *)(uintptr_t)(a6), (uintptr_t *)(uintptr_t)(a7), (uintptr_t *)(uintptr_t)(a8), (uintptr_t *)(uintptr_t)(a9), (uintptr_t *)(uintptr_t)(a10), (uintptr_t *)(uintptr_t)(a11), (uintptr_t *)(uintptr_t)(a12)))
