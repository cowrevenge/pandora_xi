/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_101d84c0 */
#define XI_TYPED
#include "YkWndItemCtrlAuction_fn_101d84c0_101d84c0.h"
#include "CTkItemInfo_CTkItemInfo_open_or_reset_1013e260.h"
#include "CTkItemInfo_CTkItemInfo_show_for_item_1013e2f0.h"
#include "CTkItemInfo_Open_1013e3b0.h"

/* not converted yet: YkWndAuctionItem_update_selection */
#ifdef XI_JUDGE32
#include "YkWndAuctionItem_update_selection_101d7df0.h"
#define YkWndAuctionItem_update_selection(a0, a1, a2) (YkWndAuctionItem_update_selection)((uint32_t)(uintptr_t)(a0), (uint32_t *)(uintptr_t)(a1), (uint32_t *)(uintptr_t)(a2))
#else
extern void YkWndAuctionItem_update_selection(uintptr_t, uintptr_t *, uintptr_t *);
#endif
/* not converted yet: YkWndAuctionItem_MakeListOwn */
#ifdef XI_JUDGE32
#include "YkWndAuctionItem_MakeListOwn_101d7e50.h"
#ifdef XI_STACK
#define YkWndAuctionItem_MakeListOwn(sp, a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a12, a13, a14, a15, a16, a17, a18) (YkWndAuctionItem_MakeListOwn)((a0), (unsigned char *)(uintptr_t)(a1), (uint32_t)(uintptr_t)(a2), (uint32_t)(uintptr_t)(a3), (uint32_t)(uintptr_t)(a4), (uint32_t)(uintptr_t)(a5), (uint32_t)(uintptr_t)(a6), (uint32_t)(uintptr_t)(a7), (uint32_t)(uintptr_t)(a8), (uint32_t)(uintptr_t)(a9), (uint32_t)(uintptr_t)(a10), (uint32_t)(uintptr_t)(xi_my + (sp)), (uint32_t *)(uintptr_t)(a12), (uint32_t *)(uintptr_t)(a13), (uint32_t *)(uintptr_t)(a14), (uint32_t *)(uintptr_t)(a15), (uint32_t *)(uintptr_t)(a16), (uint32_t *)(uintptr_t)(a17), (uint32_t *)(uintptr_t)(a18))
#else
#define YkWndAuctionItem_MakeListOwn(sp, a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a12, a13, a14, a15, a16, a17, a18) (YkWndAuctionItem_MakeListOwn)((a0), (unsigned char *)(uintptr_t)(a1), (uint32_t)(uintptr_t)(a2), (uint32_t)(uintptr_t)(a3), (uint32_t)(uintptr_t)(a4), (uint32_t)(uintptr_t)(a5), (uint32_t)(uintptr_t)(a6), (uint32_t)(uintptr_t)(a7), (uint32_t)(uintptr_t)(a8), (uint32_t)(uintptr_t)(a9), (uint32_t)(uintptr_t)(a10), (uint32_t)(uintptr_t)((unsigned char[0x8000]){0} + 0x7c00), (uint32_t *)(uintptr_t)(a12), (uint32_t *)(uintptr_t)(a13), (uint32_t *)(uintptr_t)(a14), (uint32_t *)(uintptr_t)(a15), (uint32_t *)(uintptr_t)(a16), (uint32_t *)(uintptr_t)(a17), (uint32_t *)(uintptr_t)(a18))
#endif
#else
extern void YkWndAuctionItem_MakeListOwn(uint32_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t *, uintptr_t *, uintptr_t *, uintptr_t *, uintptr_t *, uintptr_t *, uintptr_t *);
#define YkWndAuctionItem_MakeListOwn(sp, ...) (YkWndAuctionItem_MakeListOwn)(__VA_ARGS__)
#endif
/* not converted yet: YkWndSearchList_GetCurData */
#ifdef XI_JUDGE32
#include "YkWndSearchList_GetCurData_1020a420.h"
#ifdef XI_STACK
#define YkWndSearchList_GetCurData(sp, a0) ((uintptr_t)(uint32_t)(YkWndSearchList_GetCurData)((unsigned char *)(uintptr_t)(a0), (uint32_t)(uintptr_t)(xi_my + (sp))))
#else
#define YkWndSearchList_GetCurData(sp, a0) ((uintptr_t)(uint32_t)(YkWndSearchList_GetCurData)((unsigned char *)(uintptr_t)(a0), (uint32_t)(uintptr_t)((unsigned char[0x8000]){0} + 0x7c00)))
#endif
#else
extern uintptr_t YkWndSearchList_GetCurData(uintptr_t);
#define YkWndSearchList_GetCurData(sp, ...) (YkWndSearchList_GetCurData)(__VA_ARGS__)
#endif
uintptr_t YkWndItemCtrlAuction_fn_101d84c0(struct o_101d84c0_0 *self, uint32_t arg1, uintptr_t in_ebp, uint32_t in_ebx, uintptr_t in_edi, uintptr_t in_edx, uintptr_t in_esi, uintptr_t *out_edx)
{
    XI_ENTER
    uintptr_t pnx_callee_eax = 0u;
    uintptr_t pnx_callee_ebp = 0u;
    uintptr_t pnx_callee_ebx = 0u;
    uintptr_t pnx_callee_edi = 0u;
    uintptr_t pnx_callee_esi = 0u;
    uintptr_t reg_eax = 0u;
    uintptr_t reg_ebp = in_ebp;
    uintptr_t reg_ebx = in_ebx;
    uintptr_t reg_ecx = (uintptr_t)self;
    uintptr_t reg_edi = in_edi;
    uintptr_t reg_esi = in_esi;
    uintptr_t eax;
    uintptr_t ecx;
    uintptr_t edx;
    uintptr_t t1;
    uintptr_t t10;
    uintptr_t t11;
    uintptr_t t12;
    uintptr_t t13;
    uintptr_t t14;
    uintptr_t t15;
    uintptr_t t2;
    uintptr_t t3;
    uintptr_t t4;
    uintptr_t t5;
    uintptr_t t6;
    uintptr_t t7;
    uintptr_t t8;
    struct o_101d84c0_v63 *t9;
    if (self->f_898 != 1u)
    {
        edx = in_edx;
    }
    else
    {
        {
            pnx_callee_eax = reg_eax;
            (YkWndAuctionItem_MakeListOwn(-8, 0x0u, (uintptr_t)self, reg_ebp, reg_ebx, reg_edi, in_edx, reg_esi, reg_ebp, reg_ebx, reg_edi, reg_esi, &pnx_callee_eax, &pnx_callee_ebp, &pnx_callee_ebx, &reg_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi), pnx_callee_eax);
        }
        t1 = (*out_edx);
        edx = t1;
    }
    if (((struct o_100ae3f0_v552 *)g_10578204)->f_8 != 0)
    {
        eax = ((struct o_100ae3f0_v552 *)g_10578204)->f_8;
    }
    else
    {
        eax = ((struct o_100ae3f0_v552 *)g_10578204)->f_8;
        ecx = g_10578204;
        {
            *out_edx = edx;
            t2 = (XI_AT(-24) CTkItemInfo_Open((struct o_1013e3b0_0 *)ecx, 0u, 0u, 1u, 0u, reg_ebx, reg_edi, reg_esi, 0u, &pnx_callee_eax, out_edx));
        }
        t3 = (*out_edx);
        eax = t2;
        edx = t3;
    }
    if (((uint8_t)arg1) == 0u)
    {
        eax = ((uint32_t)eax & 0xffffff00u) | ((uint8_t)arg1);
        goto L_101d856e;
    }
    eax = ((uint32_t)eax & 0xffffff00u) | ((uint8_t)arg1);
    if (self->f_898 != 1u)
    {
        goto L_101d8522;
    }
    *out_edx = edx;
    {
        pnx_callee_eax = reg_eax;
        t4 = (YkWndAuctionItem_update_selection((uintptr_t)self, &pnx_callee_eax, out_edx), pnx_callee_eax);
    }
    t5 = (*out_edx);
    if (t4 == 0)
    {
        eax = t4;
        ecx = g_10578204;
        edx = t5;
        goto L_101d8569;
    }
    eax = t4;
    ecx = g_10578204;
    edx = t5;
    t6 = ((uint32_t)eax & 0xffff0000u) | ((struct o_1007ffa0_v199 *)eax)->f_14;
    *out_edx = edx;
    t7 = CTkItemInfo_CTkItemInfo_open_or_reset((struct o_1013e260_0 *)ecx, 0u, t6, 0u, 0u, t6, (*out_edx), &pnx_callee_eax);
    t8 = (*out_edx);
    *out_edx = t8;
    return t7;
L_101d8522:;
    *out_edx = edx;
    t9 = ((struct o_101d84c0_v63 *)YkWndSearchList_GetCurData(-8, (uintptr_t)self));
    t10 = (*out_edx);
    if (self->f_38 == 0)
    {
        eax = (uintptr_t)t9;
        edx = t10;
        goto L_101d855f;
    }
    eax = (uintptr_t)t9;
    edx = t10;
    if (((int16_t)self->f_20) <= 0)
    {
        goto L_101d855f;
    }
    if (((struct o_101d84c0_v63 *)eax) == 0)
    {
        goto L_101d855f;
    }
    if (((struct o_101d84c0_v63 *)eax)->f_0 == 3u)
    {
        ecx = ((struct o_101d84c0_v63 *)eax)->f_0;
        goto L_101d8545;
    }
    ecx = ((struct o_101d84c0_v63 *)eax)->f_0;
    if (ecx != 4u)
    {
        goto L_101d855f;
    }
L_101d8545:;
    t11 = ((uint32_t)ecx & 0xffff0000u) | ((struct o_101d84c0_v63 *)eax)->f_4_2;
    *out_edx = edx;
    t12 = CTkItemInfo_CTkItemInfo_open_or_reset((struct o_1013e260_0 *)g_10578204, 0u, t11, 0u, 0u, (uintptr_t)((struct o_101d84c0_v63 *)eax), (*out_edx), &pnx_callee_eax);
    t13 = (*out_edx);
    *out_edx = t13;
    return t12;
L_101d855f:;
    ecx = g_10578204;
L_101d8569:;
    *out_edx = edx;
    t14 = CTkItemInfo_CTkItemInfo_show_for_item((uintptr_t)((struct o_10142830_v70 *)ecx), 0, 0u, eax, (*out_edx), &reg_ecx, out_edx);
    t15 = (*out_edx);
    eax = t14;
    edx = t15;
L_101d856e:;
    *out_edx = edx;
    return eax;
}

#undef YkWndAuctionItem_update_selection
#undef YkWndAuctionItem_MakeListOwn
#undef YkWndSearchList_GetCurData

/* the judge's shim includes this file and calls it with 32-bit words */
#define YkWndItemCtrlAuction_fn_101d84c0(a0, a1, a2, a3, a4, a5, a6, a7, a8) ((uint32_t)(uintptr_t)(XI_SP(a7) YkWndItemCtrlAuction_fn_101d84c0((struct o_101d84c0_0 *)(uintptr_t)(a0), (a1), (uintptr_t)(uintptr_t)(a2), (a3), (uintptr_t)(uintptr_t)(a4), (uintptr_t)(uintptr_t)(a5), (uintptr_t)(uintptr_t)(a6), (uintptr_t *)(uintptr_t)(a8))))
