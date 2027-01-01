/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_100e2b60 */
#define XI_TYPED
#include "gcCacheSubmitQueryByAuctionItem2_100e2b60.h"
#include "FFWCaInitItemQuery_10103f80.h"
#include "FFWCaSetAuctionMarket_10103f90.h"
#include "gcCacheSubmitQueryByAuctionItem2_inner_step_10103fc0.h"

/* not converted yet: gcCacheSubmitQueryByAuctionItem2_do_xiGetTime */
#ifdef XI_JUDGE32
#include "gcCacheSubmitQueryByAuctionItem2_do_xiGetTime_100e1c30.h"
#ifdef XI_STACK
#define gcCacheSubmitQueryByAuctionItem2_do_xiGetTime(sp, a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a11, a12, a13, a14, a15, a16, a17, a18, a19, a20, a22, a23, a24, a25, a26, a27, a28) ((uintptr_t)(uint32_t)(gcCacheSubmitQueryByAuctionItem2_do_xiGetTime)((a0), (uint32_t)(uintptr_t)(a1), (uint32_t)(uintptr_t)(a2), (uint32_t)(uintptr_t)(a3), (uint32_t)(uintptr_t)(a4), (uint32_t)(uintptr_t)(a5), (uint32_t)(uintptr_t)(a6), (uint32_t)(uintptr_t)(a7), (uint32_t)(uintptr_t)(a8), (uint32_t)(uintptr_t)(a9), (uint32_t)(uintptr_t)(a10), (uint32_t)(uintptr_t)(a11), (uint32_t)(uintptr_t)(a12), (uint32_t)(uintptr_t)(a13), (uint32_t)(uintptr_t)(a14), (uint32_t)(uintptr_t)(a15), (uint32_t)(uintptr_t)(a16), (uint32_t)(uintptr_t)(a17), (uint32_t)(uintptr_t)(a18), (uint32_t)(uintptr_t)(a19), (uint32_t)(uintptr_t)(a20), (uint32_t)(uintptr_t)(xi_my + (sp)), (uint32_t *)(uintptr_t)(a22), (uint32_t *)(uintptr_t)(a23), (uint32_t *)(uintptr_t)(a24), (uint32_t *)(uintptr_t)(a25), (uint32_t *)(uintptr_t)(a26), (uint32_t *)(uintptr_t)(a27), (uint32_t *)(uintptr_t)(a28)))
#else
#define gcCacheSubmitQueryByAuctionItem2_do_xiGetTime(sp, a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a11, a12, a13, a14, a15, a16, a17, a18, a19, a20, a22, a23, a24, a25, a26, a27, a28) ((uintptr_t)(uint32_t)(gcCacheSubmitQueryByAuctionItem2_do_xiGetTime)((a0), (uint32_t)(uintptr_t)(a1), (uint32_t)(uintptr_t)(a2), (uint32_t)(uintptr_t)(a3), (uint32_t)(uintptr_t)(a4), (uint32_t)(uintptr_t)(a5), (uint32_t)(uintptr_t)(a6), (uint32_t)(uintptr_t)(a7), (uint32_t)(uintptr_t)(a8), (uint32_t)(uintptr_t)(a9), (uint32_t)(uintptr_t)(a10), (uint32_t)(uintptr_t)(a11), (uint32_t)(uintptr_t)(a12), (uint32_t)(uintptr_t)(a13), (uint32_t)(uintptr_t)(a14), (uint32_t)(uintptr_t)(a15), (uint32_t)(uintptr_t)(a16), (uint32_t)(uintptr_t)(a17), (uint32_t)(uintptr_t)(a18), (uint32_t)(uintptr_t)(a19), (uint32_t)(uintptr_t)(a20), (uint32_t)(uintptr_t)((unsigned char[0x8000]){0} + 0x7c00), (uint32_t *)(uintptr_t)(a22), (uint32_t *)(uintptr_t)(a23), (uint32_t *)(uintptr_t)(a24), (uint32_t *)(uintptr_t)(a25), (uint32_t *)(uintptr_t)(a26), (uint32_t *)(uintptr_t)(a27), (uint32_t *)(uintptr_t)(a28)))
#endif
#else
extern uintptr_t gcCacheSubmitQueryByAuctionItem2_do_xiGetTime(uint32_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t *, uintptr_t *, uintptr_t *, uintptr_t *, uintptr_t *, uintptr_t *, uintptr_t *);
#define gcCacheSubmitQueryByAuctionItem2_do_xiGetTime(sp, ...) (gcCacheSubmitQueryByAuctionItem2_do_xiGetTime)(__VA_ARGS__)
#endif
uint32_t gcCacheSubmitQueryByAuctionItem2(void *arg4, uintptr_t arg5, uint32_t arg6, uintptr_t arg1, uint32_t arg2, uintptr_t arg3, uintptr_t in_df, uint32_t in_ebp, uint32_t in_ebx, uint32_t in_edi, uint32_t in_esi, uintptr_t *out_eax, uintptr_t *out_ecx, uintptr_t *out_edx, uintptr_t *out_esi)
{
    XI_ENTER
#ifdef XI_STACK
#define l_f0 (*(struct o_10010020_4 *)(uintptr_t)(xi_my + (-240)))
#define l_ec (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-236)))
#define l_e8 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-232)))
#define l_e4 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-228)))
#define l_e0 (*(struct o_10010020_4 *)(uintptr_t)(xi_my + (-224)))
#define l_dc (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-220)))
#define l_d8 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-216)))
#define l_d4 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-212)))
#define l_d0 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-208)))
#define l_cc (*(struct o_10010020_4 *)(uintptr_t)(xi_my + (-204)))
#define l_c8 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-200)))
#define l_c4 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-196)))
#define l_c0 (*(struct o_10010020_4 *)(uintptr_t)(xi_my + (-192)))
#define l_bc (*(struct o_10010020_4 *)(uintptr_t)(xi_my + (-188)))
#define l_b8 (*(struct o_10010020_4 *)(uintptr_t)(xi_my + (-184)))
#define l_b4 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-180)))
#define l_b0 (*(struct o_10010020_4 *)(uintptr_t)(xi_my + (-176)))
#define l_ac (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-172)))
#define l_a8 (*(struct o_10003710_t3 *)(uintptr_t)(xi_my + (-168)))
#else
    struct o_10010020_4 l_f0;
    struct o_100013c0_t3 l_ec;
    struct o_100013c0_t3 l_e8;
    struct o_100013c0_t3 l_e4;
    struct o_10010020_4 l_e0;
    struct o_100013c0_t3 l_dc;
    struct o_100013c0_t3 l_d8;
    struct o_100013c0_t3 l_d4;
    struct o_100013c0_t3 l_d0;
    struct o_10010020_4 l_cc;
    struct o_100013c0_t3 l_c8;
    struct o_100013c0_t3 l_c4;
    struct o_10010020_4 l_c0;
    struct o_10010020_4 l_bc;
    struct o_10010020_4 l_b8;
    struct o_100013c0_t3 l_b4;
    struct o_10010020_4 l_b0;
    struct o_100013c0_t3 l_ac;
    struct o_10003710_t3 l_a8;
#endif
    uintptr_t pnx_callee_eax = 0u;
    uintptr_t pnx_callee_ebp = 0u;
    uintptr_t pnx_callee_ebx = 0u;
    uintptr_t pnx_callee_edi = 0u;
    uintptr_t pnx_callee_esi = 0u;
    uintptr_t reg_ebp = in_ebp;
    uintptr_t reg_ebx = in_ebx;
    uintptr_t reg_edi = in_edi;
    uintptr_t eax;
    uintptr_t esi;
    uint32_t t1;
    uintptr_t t2;
    uintptr_t t3;
    l_ac.f_0 = in_esi;
    if (g_104df770 == 0)
    {
        eax = g_104df770;
        goto L_100e2bf4;
    }
    eax = g_104df770;
    if (((struct o_100e19a0_v0 *)eax)->f_1369c == 0)
    {
        goto L_100e2bf4;
    }
    esi = ((struct o_100e19a0_v0 *)eax)->f_1369c;
    l_b0.f_0 = (uintptr_t)(&l_a8);
    *out_eax = (uintptr_t)(&l_a8);
    FFWCaInitItemQuery((uint32_t *)(&l_a8));
    t1 = 0u;
    l_b4.f_0 = arg2;
    l_b8.f_0 = (uintptr_t)(&l_a8);
    *out_edx = (uintptr_t)(&l_a8);
    FFWCaSetAuctionMarket((uintptr_t)(&l_a8), arg2, out_ecx);
    t2 = (*out_edx);
    l_bc.f_0 = arg1;
    l_c0.f_0 = (uintptr_t)(&l_a8);
    gcCacheSubmitQueryByAuctionItem2_inner_step((struct o_10103fc0_0 *)(&l_a8), arg1);
    l_c4.f_0 = arg6;
    l_c8.f_0 = (uint32_t)arg5;
    l_cc.f_0 = (uintptr_t)arg4;
    l_d0.f_0 = (uint32_t)arg3;
    l_d4.f_0 = 0u;
    l_d8.f_0 = 0u;
    l_dc.f_0 = 0u;
    l_e0.f_0 = (uintptr_t)(&l_a8);
    l_e4.f_0 = 0u;
    l_e8.f_0 = 0u;
    l_ec.f_0 = 0u;
    l_f0.f_0 = esi;
    {
        pnx_callee_eax = (*out_eax);
        t3 = gcCacheSubmitQueryByAuctionItem2_do_xiGetTime(-244, 0x0u, 0u, (uintptr_t)(&l_a8), 0u, 0u, 0u, arg3, (uintptr_t)arg4, arg5, arg6, esi, 0u, 0u, in_df, reg_ebp, reg_ebx, reg_edi, (uint32_t)(*out_esi), reg_ebp, reg_edi, (uint32_t)(*out_esi), &pnx_callee_eax, &pnx_callee_ebp, &pnx_callee_ebx, out_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi);
    }
    if (t3 == 0)
    {
        eax = t3;
        goto L_100e2bf4;
    }
    eax = t3;
    *out_esi = l_ac.f_0;
    return ((uint32_t)eax & 0xffffff00u) | 1u;
L_100e2bf4:;
    return (uint32_t)eax & 0xffffff00u;
}

#undef gcCacheSubmitQueryByAuctionItem2_do_xiGetTime
#undef l_a8
#undef l_ac
#undef l_b0
#undef l_b4
#undef l_b8
#undef l_bc
#undef l_c0
#undef l_c4
#undef l_c8
#undef l_cc
#undef l_d0
#undef l_d4
#undef l_d8
#undef l_dc
#undef l_e0
#undef l_e4
#undef l_e8
#undef l_ec
#undef l_f0

/* the judge's shim includes this file and calls it with 32-bit words */
#define gcCacheSubmitQueryByAuctionItem2(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a11, a12, a13, a14, a15) (XI_SP(a11) gcCacheSubmitQueryByAuctionItem2((void *)(uintptr_t)(a0), (uintptr_t)(uintptr_t)(a1), (a2), (uintptr_t)(uintptr_t)(a3), (a4), (uintptr_t)(uintptr_t)(a5), (uintptr_t)(uintptr_t)(a6), (a7), (a8), (a9), (a10), (uintptr_t *)(uintptr_t)(a12), (uintptr_t *)(uintptr_t)(a13), (uintptr_t *)(uintptr_t)(a14), (uintptr_t *)(uintptr_t)(a15)))
