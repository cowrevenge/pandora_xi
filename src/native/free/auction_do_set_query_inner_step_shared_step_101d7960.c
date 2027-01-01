/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_101d7960 */
#define XI_TYPED
#include "auction_do_set_query_inner_step_shared_step_101d7960.h"

/* not converted yet: YkWndAuctionMarket_set_query_inner_step_shared_step */
#ifdef XI_JUDGE32
#include "YkWndAuctionMarket_set_query_inner_step_shared_step_101d76a0.h"
#define YkWndAuctionMarket_set_query_inner_step_shared_step(a0, a1, a2, a3, a4, a5) ((uintptr_t)(uint32_t)(YkWndAuctionMarket_set_query_inner_step_shared_step)((unsigned char *)(uintptr_t)(a0), (uint32_t)(uintptr_t)(a1), (uint32_t)(uintptr_t)(a2), (uint32_t)(uintptr_t)(a3), (uint32_t *)(uintptr_t)(a4), (uint32_t *)(uintptr_t)(a5)))
#else
extern uintptr_t YkWndAuctionMarket_set_query_inner_step_shared_step(uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t *, uintptr_t *);
#endif
/* not converted yet: fn_10312031 */
#ifdef XI_JUDGE32
#include "fn_10312031_10312031.h"
#ifdef XI_STACK
#define fn_10312031(sp, a0, a1, a2, a3, a4, a5, a6, a7, a9, a10, a11, a12, a13, ...) ((uintptr_t)(uint32_t)(fn_10312031)((a0), (unsigned char *)(uintptr_t)(a1), (uint32_t)(uintptr_t)(a2), (uint32_t)(uintptr_t)(a3), (uint32_t)(uintptr_t)(a4), (uint32_t)(uintptr_t)(a5), (uint32_t)(uintptr_t)(a6), (uint32_t)(uintptr_t)(a7), (uint32_t)(uintptr_t)xi_up(xi_my + (sp), (uint32_t[]){__VA_ARGS__}, sizeof((uint32_t[]){__VA_ARGS__}) / 4), (uint32_t *)(uintptr_t)(a9), (uint32_t *)(uintptr_t)(a10), (uint32_t *)(uintptr_t)(a11), (uint32_t *)(uintptr_t)(a12), (uint32_t *)(uintptr_t)(a13)))
#else
#define fn_10312031(sp, a0, a1, a2, a3, a4, a5, a6, a7, a9, a10, a11, a12, a13, ...) ((uintptr_t)(uint32_t)(fn_10312031)((a0), (unsigned char *)(uintptr_t)(a1), (uint32_t)(uintptr_t)(a2), (uint32_t)(uintptr_t)(a3), (uint32_t)(uintptr_t)(a4), (uint32_t)(uintptr_t)(a5), (uint32_t)(uintptr_t)(a6), (uint32_t)(uintptr_t)(a7), (uint32_t)(uintptr_t)((uint32_t[0x2000]){[0x1f01] = __VA_ARGS__} + 0x1f00), (uint32_t *)(uintptr_t)(a9), (uint32_t *)(uintptr_t)(a10), (uint32_t *)(uintptr_t)(a11), (uint32_t *)(uintptr_t)(a12), (uint32_t *)(uintptr_t)(a13)))
#endif
#else
extern uintptr_t fn_10312031(uint32_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t *, uintptr_t *, uintptr_t *, uintptr_t *, uintptr_t *, ...);
#define fn_10312031(sp, ...) (fn_10312031)(__VA_ARGS__)
#endif
uintptr_t auction_do_set_query_inner_step_shared_step(void *self, uintptr_t arg1, uintptr_t in_ebp, uint32_t in_ebx, uint32_t in_edi, uint32_t in_edx, uint32_t in_esi, uintptr_t *out_ecx, uintptr_t *out_edx)
{
    XI_ENTER
#ifdef XI_STACK
#define l_124 (*(struct o_10010020_4 *)(uintptr_t)(xi_my + (-292)))
#define l_120 (*(struct o_10010020_4 *)(uintptr_t)(xi_my + (-288)))
#define l_11c (*(struct o_10010020_4 *)(uintptr_t)(xi_my + (-284)))
#define l_118 (*(uintptr_t *)(uintptr_t)(xi_my + (-280)))
#define l_114 (*(struct o_10010020_4 *)(uintptr_t)(xi_my + (-276)))
#define l_110 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-272)))
#define l_10c (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-268)))
#define l_108 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-264)))
#define l_104 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-260)))
#define l_100 (*(struct x_YmMcb *)(uintptr_t)(xi_my + (-256)))
#else
    struct o_10010020_4 l_124;
    struct o_10010020_4 l_120;
    struct o_10010020_4 l_11c;
    uintptr_t l_118;
    struct o_10010020_4 l_114;
    struct o_100013c0_t3 l_110;
    struct o_100013c0_t3 l_10c;
    struct o_100013c0_t3 l_108;
    struct o_100013c0_t3 l_104;
    struct x_YmMcb l_100;
#endif
    uintptr_t pnx_callee_eax = 0u;
    uintptr_t pnx_callee_ebp = 0u;
    uintptr_t pnx_callee_esi = 0u;
    uintptr_t eax;
    uintptr_t ecx;
    uintptr_t edx = in_edx;
    uintptr_t esi = in_esi;
    uint32_t t1;
    uintptr_t t2;
    uintptr_t t3;
    uintptr_t t4;
    uintptr_t t5;
    uint32_t t6;
    uintptr_t t7;
    uintptr_t t8;
    uintptr_t t9;
    l_108.f_0 = in_ebx;
    l_10c.f_0 = in_esi;
    l_110.f_0 = in_edi;
    l_114.f_0 = arg1;
    l_118 = (uintptr_t)(&g_1037ee34);
    l_11c.f_0 = (uintptr_t)(&l_100);
    *out_edx = in_edx;
    ((uint32_t)fn_10312031(-288, 0x0u, (*out_ecx), (uintptr_t)(&l_100), (uintptr_t)(&g_1037ee34), in_ebp, edx, esi, esi, &pnx_callee_eax, &pnx_callee_ebp, out_ecx, out_edx, &pnx_callee_esi, (uintptr_t)(&l_100), (uintptr_t)(&g_1037ee34)));
    t1 = (uint32_t)(*out_edx);
    l_114.f_0 = (uintptr_t)(&l_104);
    l_118 = 0u;
    l_11c.f_0 = arg1;
    *out_ecx = (uintptr_t)self;
    *out_edx = t1;
    t2 = YkWndAuctionMarket_set_query_inner_step_shared_step((uintptr_t)((void *)(*out_ecx)), arg1, 0u, (uintptr_t)(&l_104), out_ecx, out_edx);
    t3 = (*out_ecx);
    t4 = (*out_edx);
    if (t2 == 0)
    {
        eax = t2;
        edx = t4;
        goto L_101d79c5;
    }
    eax = t2;
    ecx = t3;
    esi = 0u;
L_101d7999:;
    t5 = l_104.f_0;
    l_114.f_0 = t5;
    l_118 = eax;
    l_11c.f_0 = esi;
    l_120.f_0 = (uintptr_t)(&g_1037ee28);
    l_124.f_0 = (uintptr_t)(&l_100);
    *out_edx = t5;
    ((uint32_t)fn_10312031(-296, 0x0u, (*out_ecx), (uintptr_t)(&l_100), (uintptr_t)(&g_1037ee28), in_ebp, edx, esi, esi, &pnx_callee_eax, &pnx_callee_ebp, out_ecx, out_edx, &pnx_callee_esi, (uintptr_t)(&l_100), (uintptr_t)(&g_1037ee28)));
    t6 = (uint32_t)(*out_edx);
    l_114.f_0 = (uintptr_t)(&l_104);
    l_118 = (uint32_t)((uint32_t)esi + 1u);
    l_11c.f_0 = arg1;
    *out_ecx = (uintptr_t)self;
    *out_edx = t6;
    t7 = YkWndAuctionMarket_set_query_inner_step_shared_step((uintptr_t)((void *)(*out_ecx)), arg1, (uint32_t)esi + 1u, (uintptr_t)(&l_104), out_ecx, out_edx);
    t8 = (*out_ecx);
    t9 = (*out_edx);
    if (t7 != 0)
    {
        eax = t7;
        ecx = t8;
        esi = (uint32_t)esi + 1u;
        goto L_101d7999;
    }
    eax = t7;
    edx = t9;
L_101d79c5:;
    *out_edx = edx;
    return eax;
}

#undef YkWndAuctionMarket_set_query_inner_step_shared_step
#undef fn_10312031
#undef l_100
#undef l_104
#undef l_108
#undef l_10c
#undef l_110
#undef l_114
#undef l_118
#undef l_11c
#undef l_120
#undef l_124

/* the judge's shim includes this file and calls it with 32-bit words */
#define auction_do_set_query_inner_step_shared_step(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9) ((uint32_t)(uintptr_t)(XI_SP(a7) auction_do_set_query_inner_step_shared_step((void *)(uintptr_t)(a0), (uintptr_t)(uintptr_t)(a1), (uintptr_t)(uintptr_t)(a2), (a3), (a4), (a5), (a6), (uintptr_t *)(uintptr_t)(a8), (uintptr_t *)(uintptr_t)(a9))))
