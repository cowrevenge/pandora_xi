/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_100e2f70 */
#define XI_TYPED
#include "gcCacheSubmitQueryByString2_do_ClearMatching_100e2f70.h"
#include "NetCellFont_ClearMatching_100e1c00.h"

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
uint32_t gcCacheSubmitQueryByString2_do_ClearMatching(uintptr_t arg4, uintptr_t arg5, struct o_10001e70_v187 *arg1, uintptr_t arg3, uintptr_t in_df, uint32_t in_ebp, uint32_t in_ebx, uint32_t in_edi, uint32_t in_edx, uintptr_t *out_eax, uintptr_t *out_ecx, uintptr_t *out_edx)
{
    XI_ENTER
    uintptr_t pnx_callee_eax = 0u;
    uintptr_t pnx_callee_ebp = 0u;
    uintptr_t pnx_callee_ebx = 0u;
    uintptr_t pnx_callee_edi = 0u;
    uintptr_t pnx_callee_esi = 0u;
    uintptr_t reg_ebp = in_ebp;
    uintptr_t reg_ebx = in_ebx;
    uintptr_t reg_edi = in_edi;
    uint32_t reg_esi = 0u;
    uintptr_t eax;
    uintptr_t ecx;
    uintptr_t edx;
    uintptr_t esi;
    uintptr_t loc_10;
    uintptr_t t1;
    uintptr_t t2;
    uintptr_t t3;
    uintptr_t t4;
    uintptr_t t5;
    uintptr_t t6;
    uintptr_t t7;
    if (g_104df770 == 0)
    {
        eax = g_104df770;
        edx = in_edx;
        goto L_100e2fcb;
    }
    eax = g_104df770;
    if (((struct o_100e19a0_v0 *)eax)->f_1369c == 0)
    {
        edx = in_edx;
        goto L_100e2fcb;
    }
    esi = ((struct o_100e19a0_v0 *)eax)->f_1369c;
    *out_ecx = arg4;
    *out_edx = arg3;
    {
        pnx_callee_eax = (*out_eax);
        t1 = gcCacheSubmitQueryByAuctionItem2_do_xiGetTime(-60, 0x0u, 0u, 0u, 0u, (uintptr_t)arg1, 0u, arg3, arg4, arg5, 1u, esi, 0u, 0u, in_df, reg_ebp, reg_ebx, reg_edi, reg_esi, reg_ebp, reg_edi, reg_esi, &pnx_callee_eax, &pnx_callee_ebp, &pnx_callee_ebx, out_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi);
    }
    t2 = (*out_ecx);
    t3 = (*out_edx);
    if (t1 == 0)
    {
        eax = t1;
        ecx = t2;
        edx = t3;
        loc_10 = esi;
        goto L_100e2fc3;
    }
    eax = t1;
    ecx = t2;
    edx = t3;
    loc_10 = esi;
    *out_eax = eax;
    *out_edx = edx;
    t4 = NetCellFont_ClearMatching(loc_10, (uintptr_t)arg1);
    t5 = (*out_edx);
    *out_edx = t5;
    return ((uint32_t)t4 & 0xffffff00u) | 1u;
L_100e2fc3:;
    *out_eax = eax;
    *out_edx = edx;
    t6 = NetCellFont_ClearMatching(loc_10, (uintptr_t)arg1);
    t7 = (*out_edx);
    eax = t6;
    edx = t7;
L_100e2fcb:;
    *out_edx = edx;
    return (uint32_t)eax & 0xffffff00u;
}

#undef gcCacheSubmitQueryByAuctionItem2_do_xiGetTime

/* the judge's shim includes this file and calls it with 32-bit words */
#define gcCacheSubmitQueryByString2_do_ClearMatching(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a11, a12) (XI_SP(a9) gcCacheSubmitQueryByString2_do_ClearMatching((uintptr_t)(uintptr_t)(a0), (uintptr_t)(uintptr_t)(a1), (struct o_10001e70_v187 *)(uintptr_t)(a2), (uintptr_t)(uintptr_t)(a3), (uintptr_t)(uintptr_t)(a4), (a5), (a6), (a7), (a8), (uintptr_t *)(uintptr_t)(a10), (uintptr_t *)(uintptr_t)(a11), (uintptr_t *)(uintptr_t)(a12)))
