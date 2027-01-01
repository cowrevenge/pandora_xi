/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_101da850 */
#define XI_TYPED
#include "YkWndAuctionMain_fn_101da850_101da850.h"
#include "CTkMenuMng_CreateDrawMenu_1015e350.h"
#include "YkWndAuctionItem_Open_101d8140.h"

/* not converted yet: YkWndAuctionMain_fn_101da6a0 */
#ifdef XI_JUDGE32
#include "YkWndAuctionMain_fn_101da6a0_101da6a0.h"
#ifdef XI_STACK
#define YkWndAuctionMain_fn_101da6a0(sp, a0, a1, a3, a4, a5) (YkWndAuctionMain_fn_101da6a0)((uint32_t)(uintptr_t)(a0), (uint32_t)(uintptr_t)(a1), (uint32_t)(uintptr_t)(xi_my + (sp)), (uint32_t *)(uintptr_t)(a3), (uint32_t *)(uintptr_t)(a4), (uint32_t *)(uintptr_t)(a5))
#else
#define YkWndAuctionMain_fn_101da6a0(sp, a0, a1, a3, a4, a5) (YkWndAuctionMain_fn_101da6a0)((uint32_t)(uintptr_t)(a0), (uint32_t)(uintptr_t)(a1), (uint32_t)(uintptr_t)((unsigned char[0x8000]){0} + 0x7c00), (uint32_t *)(uintptr_t)(a3), (uint32_t *)(uintptr_t)(a4), (uint32_t *)(uintptr_t)(a5))
#endif
#else
extern void YkWndAuctionMain_fn_101da6a0(uintptr_t, uintptr_t, uintptr_t *, uintptr_t *, uintptr_t *);
#define YkWndAuctionMain_fn_101da6a0(sp, ...) (YkWndAuctionMain_fn_101da6a0)(__VA_ARGS__)
#endif
uintptr_t YkWndAuctionMain_fn_101da850(uint32_t arg1, uintptr_t in_df, uintptr_t in_ebp, uintptr_t in_ebx, uint32_t in_edi, uintptr_t in_edx, uint32_t in_esi, uint32_t in_zf, uintptr_t *out_eax, uintptr_t *out_edx)
{
    XI_ENTER
    uintptr_t pnx_callee_eax = 0u;
    uintptr_t pnx_callee_ebx = 0u;
    uintptr_t pnx_callee_edi = 0u;
    uintptr_t pnx_callee_esi = 0u;
    uintptr_t reg_ebp = in_ebp;
    uintptr_t reg_ebx = in_ebx;
    uintptr_t reg_ecx = 0u;
    uintptr_t reg_edi = in_edi;
    uintptr_t reg_esi = in_esi;
    uintptr_t t1;
    uintptr_t t2;
    uintptr_t t3;
    struct o_101d8140_12 *t4;
    uintptr_t t5;
    uintptr_t t6;
    uintptr_t t7;
    if (((uint16_t)arg1) != 0xfu)
    {
        goto L_101da871;
    }
    *out_edx = in_edx;
    {
        pnx_callee_eax = (*out_eax);
        t1 = (XI_AT(-16) CTkMenuMng_CreateDrawMenu(0u, (struct o_1015e350_1 *)(&g_10621838), 0u, reg_ebp, reg_ebx, reg_edi, reg_esi, in_zf, reg_ebx, (struct o_1015e350_1 *)reg_edi, reg_esi, (uintptr_t)(&g_1037ef40), 1u, 0u, &pnx_callee_eax, &pnx_callee_ebx, &reg_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi));
    }
    t2 = (*out_edx);
    *out_edx = t2;
    return t1;
L_101da871:;
    t3 = ((uint8_t *)((unsigned char *)&g_1037edd4.f_0 + 3))[(int32_t)((uint32_t)((int16_t)arg1))];
    *out_eax = (uint32_t)((int16_t)arg1);
    *out_edx = t3;
    t4 = (YkWndAuctionMain_fn_101da6a0(-8, t3, (*out_edx), &pnx_callee_eax, &reg_ecx, out_edx), ((struct o_101d8140_12 *)pnx_callee_eax));
    t5 = (*out_edx);
    *out_edx = t5;
    {
        pnx_callee_eax = (uintptr_t)t4;
        t6 = ((XI_AT(-12) YkWndAuctionItem_Open(0u, (struct o_101d8140_1 *)g_10663428, 0u, 0u, in_df, reg_ebp, reg_ebx, reg_edi, (*out_edx), reg_esi, (struct o_101d8140_1 *)reg_esi, &pnx_callee_eax, &reg_ecx, out_edx, &pnx_callee_esi)), pnx_callee_eax);
    }
    t7 = (*out_edx);
    *out_edx = t7;
    return t6;
}

#undef YkWndAuctionMain_fn_101da6a0

/* the judge's shim includes this file and calls it with 32-bit words */
#define YkWndAuctionMain_fn_101da850(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10) ((uint32_t)(uintptr_t)(XI_SP(a8) YkWndAuctionMain_fn_101da850((a0), (uintptr_t)(uintptr_t)(a1), (uintptr_t)(uintptr_t)(a2), (uintptr_t)(uintptr_t)(a3), (a4), (uintptr_t)(uintptr_t)(a5), (a6), (a7), (uintptr_t *)(uintptr_t)(a9), (uintptr_t *)(uintptr_t)(a10))))
