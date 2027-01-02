/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_1026d1d4 */
/* XI_BY(a, b): the distance in the 32-bit layout and in the 64-bit layout */
#define XI_TYPED
#include "nt_queue_push_1026d1d4.h"
#include "fn_103169e0_103169e0.h"
#include "perror_fragment_10316dab.h"

void nt_queue_push(void *self, uintptr_t arg1, struct o_1026d1d4_2 *arg2, uintptr_t in_ebp, uintptr_t in_esi, uintptr_t *out_af, uintptr_t *out_cf, uintptr_t *out_eax, uintptr_t *out_ebp, uintptr_t *out_ecx, uintptr_t *out_edx, uintptr_t *out_esi, uintptr_t *out_of, uintptr_t *out_pf, uintptr_t *out_sf, uintptr_t *out_zf)
{
    XI_ENTER
#ifdef XI_STACK
#define l_18 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-24)))
#define l_14 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-20)))
#define l_10 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-16)))
#define l_c (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-12)))
#define l_8 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-8)))
#define l_4 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-4)))
#else
    struct o_10005a40_v6732 l_18;
    struct o_10005a40_v6732 l_14;
    struct o_10005a40_v6732 l_10;
    struct o_10005a40_v6732 l_c;
    struct o_10005a40_v6732 l_8;
    struct o_10005a40_v6732 l_4;
#endif
    uintptr_t pnx_callee_df = 0u;
    uintptr_t pnx_callee_ebp = 0u;
    uintptr_t pnx_callee_edi = 0u;
    uintptr_t pnx_callee_esi = 0u;
    uintptr_t reg_edi = 0u;
    uint32_t eax;
    uintptr_t ecx;
    uint32_t edx;
    uintptr_t loc_8;
    uintptr_t t1;
    uintptr_t t10;
    uintptr_t t2;
    uintptr_t t3;
    uint32_t t4;
    uint32_t t5;
    uintptr_t t6;
    uint32_t t7;
    uintptr_t t8;
    uintptr_t t9;
    l_4.f_0 = in_ebp;
    l_8.f_0 = (uintptr_t)self;
    l_c.f_0 = in_esi;
    l_8.f_0 = 0xccccccccu;
    t1 = ((struct o_1026d1d4_1 *)arg1)->f_4000;
    l_8.f_0 = t1;
    if (((uint32_t)t1 + 1u) & 0x3ffu != ((struct o_1026d1d4_1 *)arg1)->f_4004)
    {
        loc_8 = t1;
        arg2->f_c = 0u;
        l_10.f_0 = 0x10u;
        l_14.f_0 = (uintptr_t)arg2;
        t8 = (uintptr_t)(((unsigned char *)arg1 + ((int32_t)((uint32_t)loc_8)) * XI_BY(16, 20)));
        l_18.f_0 = t8;
        {
            l_c.f_0 = in_esi;
            l_8.f_0 = loc_8;
            fn_103169e0(0u, t8, (uintptr_t)arg2, 0x10u, 0u, (*out_eax), (*out_ecx), (struct o_10023290_v4 *)reg_edi, (struct o_10023290_v4 *)(*out_esi), &pnx_callee_df, &pnx_callee_ebp, &pnx_callee_edi, out_edx, &pnx_callee_esi);
        }
        t9 = ((uint32_t)l_8.f_0 + 1u) & 0x3ffu;
        l_8.f_0 = t9;
        ((struct o_1026d1d4_1 *)arg1)->f_4000 = t9;
        eax = 0u;
        ecx = t9;
        edx = (uint32_t)t9;
    }
    else
    {
        ecx = t1;
        edx = ((uint32_t)t1 + 1u) & 0x3ffu;
        l_10.f_0 = (uintptr_t)(&g_103b0fb8);
        *out_eax = arg1;
        *out_edx = edx;
        t2 = XI_CALL_AT(-12, (uintptr_t)g_103291f0, 0x12u, (uintptr_t)0u, (uintptr_t)((uint32_t)ecx), (uintptr_t)0u, 1u, (uintptr_t)(&g_103b0fb8));
        t3 = (*out_ecx);
        t4 = (uint32_t)(*out_edx);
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
        t7 = (uint32_t)(*out_edx);
        eax = 0xffffffffu;
        ecx = t6;
        edx = t7;
    }
    *out_cf = 0u;
    *out_pf = PARITY(0u);
    *out_af = 0u;
    *out_zf = 1u;
    *out_sf = 0u;
    *out_of = 0u;
    t10 = l_c.f_0;
    perror_fragment(0u);
    *out_esi = t10;
    *out_ebp = l_4.f_0;
    return;
}

#undef l_10
#undef l_14
#undef l_18
#undef l_4
#undef l_8
#undef l_c

/* the judge's shim includes this file and calls it with 32-bit words */
#define nt_queue_push(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a11, a12, a13, a14, a15, a16) (XI_SP(a5) nt_queue_push((void *)(uintptr_t)(a0), (uintptr_t)(uintptr_t)(a1), (struct o_1026d1d4_2 *)(uintptr_t)(a2), (uintptr_t)(uintptr_t)(a3), (uintptr_t)(uintptr_t)(a4), (uintptr_t *)(uintptr_t)(a6), (uintptr_t *)(uintptr_t)(a7), (uintptr_t *)(uintptr_t)(a8), (uintptr_t *)(uintptr_t)(a9), (uintptr_t *)(uintptr_t)(a10), (uintptr_t *)(uintptr_t)(a11), (uintptr_t *)(uintptr_t)(a12), (uintptr_t *)(uintptr_t)(a13), (uintptr_t *)(uintptr_t)(a14), (uintptr_t *)(uintptr_t)(a15), (uintptr_t *)(uintptr_t)(a16)))
