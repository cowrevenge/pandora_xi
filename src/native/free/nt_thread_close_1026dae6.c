/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_1026dae6 */
#define XI_TYPED
#include "nt_thread_close_1026dae6.h"
#include "perror_fragment_10316dab.h"

void nt_thread_close(void *self, uintptr_t arg1, uintptr_t in_ebp, uint32_t in_edx, uintptr_t in_esi, uintptr_t *out_af, uintptr_t *out_cf, uintptr_t *out_eax, uintptr_t *out_ecx, uintptr_t *out_edx, uintptr_t *out_of, uintptr_t *out_pf, uintptr_t *out_sf, uintptr_t *out_zf)
{
    XI_ENTER
#ifdef XI_STACK
#define l_10 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-16)))
#define l_c (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-12)))
#define l_8 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-8)))
#define l_4 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-4)))
#else
    struct o_10005a40_v6732 l_10;
    struct o_10005a40_v6732 l_c;
    struct o_10005a40_v6732 l_8;
    struct o_10005a40_v6732 l_4;
#endif
    uint32_t eax;
    uintptr_t ecx;
    uintptr_t edx;
    uintptr_t t1;
    uintptr_t t10;
    uintptr_t t11;
    uintptr_t t12;
    uintptr_t t2;
    uintptr_t t3;
    uintptr_t t4;
    uint32_t t5;
    uintptr_t t6;
    uintptr_t t7;
    uintptr_t t8;
    uintptr_t t9;
    l_4.f_0 = in_ebp;
    l_8.f_0 = in_esi;
    if (arg1 != 0)
    {
        if (((struct o_1026dae6_1 *)arg1)->f_10 == 0u)
        {
            l_c.f_0 = 0u;
            t1 = ((struct o_1026dae6_1 *)arg1)->f_18;
            l_10.f_0 = t1;
            *out_eax = arg1;
            *out_edx = t1;
            t2 = XI_CALL_AT(-8, (uintptr_t)g_103291c8, 0x12u, (uintptr_t)0u, (uintptr_t)arg1, (uintptr_t)0u, 2u, (uintptr_t)t1, (uintptr_t)0u);
            t3 = (*out_ecx);
            t4 = (*out_edx);
            *out_cf = 0u;
            *out_pf = PARITY(0u);
            *out_af = 0u;
            *out_zf = 1u;
            *out_sf = 0u;
            *out_of = 0u;
            *out_ecx = t3;
            *out_edx = t4;
            t5 = (uint32_t)perror_fragment(0u);
            t6 = (*out_ecx);
            t7 = (*out_edx);
            if (t5 != 0u)
            {
                ecx = t6;
                edx = t7;
                eax = 1u;
            }
            else
            {
                eax = t5;
                ecx = t6;
                edx = t7;
                l_c.f_0 = (uintptr_t)(&g_103b0ff8);
                *out_eax = eax;
                *out_edx = edx;
                t8 = XI_CALL_AT(-8, (uintptr_t)g_103291f0, 0x12u, (uintptr_t)0u, (uintptr_t)ecx, (uintptr_t)0u, 1u, (uintptr_t)(&g_103b0ff8));
                t9 = (*out_ecx);
                t10 = (*out_edx);
                *out_cf = 0u;
                *out_pf = PARITY(0u);
                *out_af = 0u;
                *out_zf = 1u;
                *out_sf = 0u;
                *out_of = 0u;
                *out_ecx = t9;
                *out_edx = t10;
                perror_fragment(0u);
                t11 = (*out_ecx);
                t12 = (*out_edx);
                eax = 0u;
                ecx = t11;
                edx = t12;
            }
        }
        else
        {
            eax = 0u;
            ecx = (uintptr_t)self;
            edx = in_edx;
        }
    }
    else
    {
        eax = 0u;
        ecx = (uintptr_t)self;
        edx = in_edx;
    }
    *out_cf = 0u;
    *out_pf = PARITY(0u);
    *out_af = 0u;
    *out_zf = 1u;
    *out_sf = 0u;
    *out_of = 0u;
    perror_fragment(0u);
    return;
}

#undef l_10
#undef l_4
#undef l_8
#undef l_c

/* the judge's shim includes this file and calls it with 32-bit words */
#define nt_thread_close(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a11, a12, a13, a14) (XI_SP(a5) nt_thread_close((void *)(uintptr_t)(a0), (uintptr_t)(uintptr_t)(a1), (uintptr_t)(uintptr_t)(a2), (a3), (uintptr_t)(uintptr_t)(a4), (uintptr_t *)(uintptr_t)(a6), (uintptr_t *)(uintptr_t)(a7), (uintptr_t *)(uintptr_t)(a8), (uintptr_t *)(uintptr_t)(a9), (uintptr_t *)(uintptr_t)(a10), (uintptr_t *)(uintptr_t)(a11), (uintptr_t *)(uintptr_t)(a12), (uintptr_t *)(uintptr_t)(a13), (uintptr_t *)(uintptr_t)(a14)))
