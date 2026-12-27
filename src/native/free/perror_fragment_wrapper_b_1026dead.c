/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_1026dead */
#define XI_TYPED
#include "perror_fragment_wrapper_b_1026dead.h"
#include "perror_fragment_10316dab.h"

uint32_t perror_fragment_wrapper_b(uint32_t arg1, uint32_t in_ebp, uint32_t in_edx, uintptr_t *out_af, uintptr_t *out_cf, uintptr_t *out_eax, uintptr_t *out_ecx, uintptr_t *out_edx, uintptr_t *out_of, uintptr_t *out_pf, uintptr_t *out_sf, uintptr_t *out_zf)
{
    XI_ENTER
#ifdef XI_STACK
#define l_c (*(uintptr_t *)(uintptr_t)(xi_my + (-12)))
#define l_8 (*(uint32_t *)(uintptr_t)(xi_my + (-8)))
#define l_4 (*(uint32_t *)(uintptr_t)(xi_my + (-4)))
#else
    uintptr_t l_c;
    uint32_t l_8;
    uint32_t l_4;
#endif
    uintptr_t t1;
    uintptr_t t2;
    uintptr_t t3;
    uint32_t t4;
    uint32_t t5;
    uint32_t t6;
    l_4 = in_ebp;
    l_8 = arg1;
    l_c = (uintptr_t)g_1099aeb0;
    *out_eax = arg1;
    *out_ecx = (uintptr_t)g_1099aeb0;
    *out_edx = in_edx;
    t1 = (uintptr_t)g_1099aeb0;
    t2 = XI_CALL_AT(16, (uintptr_t)c_1026db61, 0x0u, (uintptr_t)0u, (uintptr_t)0u, (uintptr_t)0u, 3u, (uintptr_t)t1, (uintptr_t)arg1, (uintptr_t)in_ebp);
    t3 = (*out_ecx);
    t4 = (uint32_t)(*out_edx);
    *out_cf = 0u;
    *out_pf = PARITY(0u);
    *out_af = 0u;
    *out_zf = 1u;
    *out_sf = 0u;
    *out_of = 0u;
    *out_edx = t4;
    t5 = (perror_fragment(0u), 0u);
    t6 = (uint32_t)(*out_edx);
    *out_edx = t6;
    return t5;
    return 0u;
}

#undef l_4
#undef l_8
#undef l_c

/* the judge's shim includes this file and calls it with 32-bit words */
#define perror_fragment_wrapper_b(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a11, a12) (XI_SP(a3) perror_fragment_wrapper_b((a0), (a1), (a2), (uintptr_t *)(uintptr_t)(a4), (uintptr_t *)(uintptr_t)(a5), (uintptr_t *)(uintptr_t)(a6), (uintptr_t *)(uintptr_t)(a7), (uintptr_t *)(uintptr_t)(a8), (uintptr_t *)(uintptr_t)(a9), (uintptr_t *)(uintptr_t)(a10), (uintptr_t *)(uintptr_t)(a11), (uintptr_t *)(uintptr_t)(a12)))
