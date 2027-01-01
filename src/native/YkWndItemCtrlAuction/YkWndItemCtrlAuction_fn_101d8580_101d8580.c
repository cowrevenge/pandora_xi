/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_101d8580 */
#define XI_TYPED
#include "YkWndItemCtrlAuction_fn_101d8580_101d8580.h"
#include "CTkItemInfo_CTkItemInfo_open_or_reset_1013e260.h"
#include "CTkItemInfo_CTkItemInfo_show_for_item_1013e2f0.h"
#include "CTkMenuMng_CreateDrawMenu_1015e350.h"
#include "ChatLog_AddMessage7Code37B_10129e30.h"
#include "YmSePlayBeep_10037c50.h"
#include "auction_send_and_close_100dfcb0.h"

/* not converted yet: system_message_show_formatted */
#ifdef XI_JUDGE32
#include "system_message_show_formatted_100a1ab0.h"
#ifdef XI_STACK
#define system_message_show_formatted(sp, a0, a1, a2, a3, a4, a5, a6, a7, a8, a10, a11, a12, a13, a14, a15) ((uintptr_t)(uint32_t)(system_message_show_formatted)((a0), (uint32_t)(uintptr_t)(a1), (uint32_t)(uintptr_t)(a2), (uint32_t)(uintptr_t)(a3), (uint32_t)(uintptr_t)(a4), (uint32_t)(uintptr_t)(a5), (uint32_t)(uintptr_t)(a6), (uint32_t)(uintptr_t)(a7), (uint32_t)(uintptr_t)(a8), (uint32_t)(uintptr_t)(xi_my + (sp)), (uint32_t *)(uintptr_t)(a10), (uint32_t *)(uintptr_t)(a11), (uint32_t *)(uintptr_t)(a12), (uint32_t *)(uintptr_t)(a13), (uint32_t *)(uintptr_t)(a14), (uint32_t *)(uintptr_t)(a15)))
#else
#define system_message_show_formatted(sp, a0, a1, a2, a3, a4, a5, a6, a7, a8, a10, a11, a12, a13, a14, a15) ((uintptr_t)(uint32_t)(system_message_show_formatted)((a0), (uint32_t)(uintptr_t)(a1), (uint32_t)(uintptr_t)(a2), (uint32_t)(uintptr_t)(a3), (uint32_t)(uintptr_t)(a4), (uint32_t)(uintptr_t)(a5), (uint32_t)(uintptr_t)(a6), (uint32_t)(uintptr_t)(a7), (uint32_t)(uintptr_t)(a8), (uint32_t)(uintptr_t)((unsigned char[0x8000]){0} + 0x7c00), (uint32_t *)(uintptr_t)(a10), (uint32_t *)(uintptr_t)(a11), (uint32_t *)(uintptr_t)(a12), (uint32_t *)(uintptr_t)(a13), (uint32_t *)(uintptr_t)(a14), (uint32_t *)(uintptr_t)(a15)))
#endif
#else
extern uintptr_t system_message_show_formatted(uint32_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t *, uintptr_t *, uintptr_t *, uintptr_t *, uintptr_t *, uintptr_t *);
#define system_message_show_formatted(sp, ...) (system_message_show_formatted)(__VA_ARGS__)
#endif
/* not converted yet: YkWndAuctionItem_wraps_GetCurPos */
#ifdef XI_JUDGE32
#include "YkWndAuctionItem_wraps_GetCurPos_101d7da0.h"
#define YkWndAuctionItem_wraps_GetCurPos(a0, a1, a2) (YkWndAuctionItem_wraps_GetCurPos)((uint32_t)(uintptr_t)(a0), (uint32_t *)(uintptr_t)(a1), (uint32_t *)(uintptr_t)(a2))
#else
extern void YkWndAuctionItem_wraps_GetCurPos(uintptr_t, uintptr_t *, uintptr_t *);
#endif
/* not converted yet: YkWndAuctionItem_update_selection */
#ifdef XI_JUDGE32
#include "YkWndAuctionItem_update_selection_101d7df0.h"
#define YkWndAuctionItem_update_selection(a0, a1, a2) (YkWndAuctionItem_update_selection)((uint32_t)(uintptr_t)(a0), (uint32_t *)(uintptr_t)(a1), (uint32_t *)(uintptr_t)(a2))
#else
extern void YkWndAuctionItem_update_selection(uintptr_t, uintptr_t *, uintptr_t *);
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
uint32_t YkWndItemCtrlAuction_fn_101d8580(struct o_101d8580_0 *self, uintptr_t in_df, uint32_t in_eax, uint32_t in_ebp, uintptr_t in_ebx, uint32_t in_edi, uintptr_t in_edx, uint32_t in_esi, uint32_t in_zf, uintptr_t *out_eax, uintptr_t *out_ecx, uintptr_t *out_edi, uintptr_t *out_edx, uintptr_t *out_esi)
{
    XI_ENTER
#ifdef XI_STACK
#define l_68 (*(struct o_10010020_4 *)(uintptr_t)(xi_my + (-104)))
#define l_64 (*(struct o_10010020_4 *)(uintptr_t)(xi_my + (-100)))
#define l_60 (*(struct o_10010020_4 *)(uintptr_t)(xi_my + (-96)))
#define l_5c (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-92)))
#define l_58 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-88)))
#define l_54 (*(struct o_10077ed0_v105 *)(uintptr_t)(xi_my + (-84)))
#else
    struct o_10010020_4 l_68;
    struct o_10010020_4 l_64;
    struct o_10010020_4 l_60;
    struct o_100013c0_t3 l_5c;
    struct o_100013c0_t3 l_58;
    struct o_10077ed0_v105 l_54;
#endif
    uintptr_t pnx_callee_eax = 0u;
    uintptr_t pnx_callee_ebp = 0u;
    uintptr_t pnx_callee_ebx = 0u;
    uintptr_t pnx_callee_edi = 0u;
    uintptr_t pnx_callee_esi = 0u;
    uintptr_t reg_ebp = in_ebp;
    uintptr_t reg_ebx = in_ebx;
    double pnx_callee_st[8] = {0.0};
    uint32_t pnx_callee_top = 0u;
    uintptr_t eax;
    uintptr_t ecx;
    uintptr_t edi;
    uintptr_t edx;
    uintptr_t esi;
    uintptr_t t1;
    uintptr_t t10;
    uintptr_t t11;
    uintptr_t t12;
    uintptr_t t13;
    uintptr_t t14;
    uintptr_t t15;
    uintptr_t t16;
    uintptr_t t17;
    uintptr_t t18;
    uintptr_t t19;
    uintptr_t t2;
    uint32_t t20;
    uintptr_t t21;
    uintptr_t t22;
    uintptr_t t23;
    uintptr_t t24;
    uintptr_t t25;
    uintptr_t t26;
    uint32_t t27;
    uintptr_t t28;
    uintptr_t t29;
    uintptr_t t3;
    uintptr_t t30;
    uintptr_t t31;
    uintptr_t t32;
    uint32_t t33;
    uintptr_t t34;
    uintptr_t t35;
    uintptr_t t36;
    uintptr_t t37;
    uintptr_t t38;
    uintptr_t t39;
    uintptr_t t4;
    uintptr_t t40;
    uintptr_t t5;
    uintptr_t t6;
    uintptr_t t7;
    uintptr_t t8;
    uintptr_t t9;
    l_58.f_0 = in_esi;
    if (self->f_89a != 0u)
    {
        eax = (in_eax & 0xffffff00u) | self->f_89a;
        goto L_101d859e;
    }
    eax = (in_eax & 0xffffff00u) | self->f_89a;
    *out_eax = (uint32_t)eax;
    *out_edx = in_edx;
    t1 = (XI_AT(-92) YmSePlayBeep((void **)self, (*out_edx), (*out_esi), pnx_callee_st, &pnx_callee_top, 0x27fu, out_ecx, out_edx));
    t2 = (*out_edx);
    *out_edx = t2;
    return ((uint32_t)t1 & 0xffffff00u) | 1u;
L_101d859e:;
    if (self->f_898 != 1u)
    {
        goto L_101d85cb;
    }
    *out_edx = in_edx;
    {
        pnx_callee_eax = (*out_eax);
        t3 = (YkWndAuctionItem_update_selection((uintptr_t)self, &pnx_callee_eax, out_edx), pnx_callee_eax);
    }
    t4 = (*out_edx);
    l_5c.f_0 = 0u;
    l_60.f_0 = 0u;
    if (t3 == 0)
    {
        eax = t3;
        ecx = g_10578204;
        edx = t4;
        goto L_101d8602;
    }
    eax = t3;
    ecx = g_10578204;
    edx = t4;
    l_64.f_0 = 0u;
    t5 = ((uint32_t)eax & 0xffff0000u) | ((struct o_1007ffa0_v199 *)eax)->f_14;
    l_68.f_0 = t5;
    *out_edx = edx;
    t6 = CTkItemInfo_CTkItemInfo_open_or_reset((struct o_1013e260_0 *)ecx, 0u, t5, 0u, 0u, t5, (*out_edx), &pnx_callee_eax);
    t7 = (*out_edx);
    eax = t6;
    edx = t7;
L_101d8607:;
    if (g_1066344e == 0u)
    {
        eax = ((uint32_t)eax & 0xffffff00u) | g_1066344e;
        goto L_101d8626;
    }
    l_5c.f_0 = 0x6eu;
    *out_edx = edx;
    t15 = (XI_AT(-96) ChatLog_AddMessage7Code37B((struct o_100a31d0_v56 *)g_10578158, 0u, 0u, in_df, reg_ebp, reg_ebx, (*out_edi), (*out_edx), (*out_esi), 0u, 0u, 0u, in_zf, 0x6eu, 0x6eu >> 8, 0x6eu >> 16, &pnx_callee_eax, out_edx));
    t16 = (*out_edx);
    *out_esi = l_58.f_0;
    *out_edx = t16;
    return (uint32_t)t15 & 0xffffff00u;
L_101d85cb:;
    *out_edx = in_edx;
    t8 = YkWndSearchList_GetCurData(-92, (uintptr_t)self);
    t9 = (*out_edx);
    if (t8 == 0)
    {
        eax = t8;
        edx = t9;
        goto L_101d85f8;
    }
    eax = t8;
    edx = t9;
    if (((struct o_101d84c0_v63 *)eax)->f_0 == 3u)
    {
        ecx = ((struct o_101d84c0_v63 *)eax)->f_0;
        goto L_101d85e0;
    }
    ecx = ((struct o_101d84c0_v63 *)eax)->f_0;
    if (ecx != 4u)
    {
        goto L_101d85f8;
    }
L_101d85e0:;
    l_5c.f_0 = 0u;
    l_60.f_0 = 0u;
    l_64.f_0 = 0u;
    t10 = ((uint32_t)ecx & 0xffff0000u) | ((struct o_101d84c0_v63 *)eax)->f_4_2;
    l_68.f_0 = t10;
    *out_edx = edx;
    t11 = CTkItemInfo_CTkItemInfo_open_or_reset((struct o_1013e260_0 *)g_10578204, 0u, t10, 0u, 0u, eax, (*out_edx), &pnx_callee_eax);
    t12 = (*out_edx);
    eax = t11;
    edx = t12;
    goto L_101d8607;
L_101d85f8:;
    l_5c.f_0 = 0u;
    l_60.f_0 = 0u;
    ecx = g_10578204;
L_101d8602:;
    *out_edx = edx;
    t13 = CTkItemInfo_CTkItemInfo_show_for_item((uintptr_t)((struct o_10142830_v70 *)ecx), 0, 0u, eax, (*out_edx), out_ecx, out_edx);
    t14 = (*out_edx);
    eax = t13;
    edx = t14;
    goto L_101d8607;
L_101d8626:;
    l_5c.f_0 = in_edi;
    if (self->f_898 != 1u)
    {
        goto L_101d8748;
    }
    *out_edx = edx;
    {
        pnx_callee_eax = (*out_eax);
        t17 = (YkWndAuctionItem_wraps_GetCurPos((uintptr_t)self, &pnx_callee_eax, out_edx), pnx_callee_eax);
    }
    t18 = (*out_ecx);
    t19 = (*out_edx);
    if (((int32_t)t17) < 0)
    {
        eax = t17;
        ecx = t18;
        edx = t19;
        goto L_101d8739;
    }
    esi = t17;
    if ((((struct o_10014220_v6 *)g_104dfd98)->a_2cc8c[(int32_t)((uint32_t)esi)].f_0 - 3u) > 0x13u)
    {
        eax = ((struct o_10014220_v6 *)g_104dfd98)->a_2cc8c[(int32_t)((uint32_t)esi)].f_0 - 3u;
        edx = (uintptr_t)(&((struct o_10014220_v6 *)g_104dfd98)->a_2cc8c[(int32_t)((uint32_t)esi)]);
        goto L_101d8764;
    }
    eax = ((struct o_10014220_v6 *)g_104dfd98)->a_2cc8c[(int32_t)((uint32_t)esi)].f_0 - 3u;
    edx = (uintptr_t)(&((struct o_10014220_v6 *)g_104dfd98)->a_2cc8c[(int32_t)((uint32_t)esi)]);
    switch ((uint32_t)eax)
    {
        case 0:
            goto L_101d871c;
        case 7:
            ;
        case 9:
            ;
        case 18:
            goto L_101d8674;
        case 8:
            ;
        case 10:
            ;
        case 19:
            goto L_101d86c8;
        case 1:
            ;
        case 2:
            ;
        case 3:
            ;
        case 4:
            ;
        case 5:
            ;
        case 6:
            ;
        case 11:
            ;
        case 12:
            ;
        case 13:
            ;
        case 14:
            ;
        case 15:
            ;
        case 16:
            ;
        case 17:
            goto L_101d8764;
        default:
            XI_TRAP(0u, "switch");
    }
    return 0;
L_101d8674:;
    edi = (uintptr_t)(&l_54);
    eax = 0u;
    ecx = 0x15u;
    while ((uint32_t)ecx)
    {
        ((struct o_10004ed0_0 *)edi)->f_0 = eax;
        edi = (uint32_t)edi + (in_df ? (-4) : 4u);
        ecx--;
    }
    t29 = ((struct o_101d8580_v104 *)edx)->f_16;
    ((struct o_10002780_0 *)&l_54.a_c[1])->f_0 = t29;
    l_60.f_0 = (uintptr_t)(&l_54);
    t30 = ((struct o_101d8580_v104 *)edx)->f_14;
    (&l_54.a_c[0])[0] = t30;
    *out_ecx = t30;
    *out_edx = (uintptr_t)(&l_54);
    {
        pnx_callee_eax = (*out_eax);
        system_message_show_formatted(-100, 0x0u, (uintptr_t)(&l_54), in_df, reg_ebp, (*out_edi), (*out_edx), (*out_esi), (*out_edi), (*out_esi), &pnx_callee_eax, &pnx_callee_ebp, out_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi);
    }
    t31 = (uintptr_t)((void *)(*out_ecx));
    t32 = (*out_edx);
    l_64.f_0 = esi;
    *out_edx = t32;
    {
        l_60.f_0 = (uintptr_t)(&l_54);
        l_5c.f_0 = l_5c.f_0;
        t33 = auction_send_and_close(((void *)(*out_ecx)), esi, (*out_eax), (*out_edx), &pnx_callee_eax, out_ecx, out_edx);
    }
    t34 = (*out_edx);
    *out_esi = l_58.f_0;
    *out_edi = l_5c.f_0;
    *out_edx = t34;
    return (t33 & 0xffffff00u) | 1u;
L_101d86c8:;
    edi = (uintptr_t)(&l_54);
    eax = 0u;
    ecx = 0x15u;
    while ((uint32_t)ecx)
    {
        ((struct o_10004ed0_0 *)edi)->f_0 = eax;
        edi = (uint32_t)edi + (in_df ? (-4) : 4u);
        ecx--;
    }
    t23 = ((struct o_101d8580_v104 *)edx)->f_16;
    ((struct o_10002780_0 *)&l_54.a_c[1])->f_0 = t23;
    l_60.f_0 = (uintptr_t)(&l_54);
    t24 = ((struct o_101d8580_v104 *)edx)->f_14;
    (&l_54.a_c[0])[0] = t24;
    *out_ecx = t24;
    *out_edx = (uintptr_t)(&l_54);
    {
        pnx_callee_eax = (*out_eax);
        system_message_show_formatted(-100, 0x0u, (uintptr_t)(&l_54), in_df, reg_ebp, (*out_edi), (*out_edx), (*out_esi), (*out_edi), (*out_esi), &pnx_callee_eax, &pnx_callee_ebp, out_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi);
    }
    t25 = (uintptr_t)((void *)(*out_ecx));
    t26 = (*out_edx);
    l_64.f_0 = esi;
    *out_edx = t26;
    {
        l_60.f_0 = (uintptr_t)(&l_54);
        l_5c.f_0 = l_5c.f_0;
        t27 = auction_send_and_close(((void *)(*out_ecx)), esi, (*out_eax), (*out_edx), &pnx_callee_eax, out_ecx, out_edx);
    }
    t28 = (*out_edx);
    *out_esi = l_58.f_0;
    *out_edi = l_5c.f_0;
    *out_edx = t28;
    return (t27 & 0xffffff00u) | 1u;
L_101d871c:;
    l_60.f_0 = 0u;
    l_64.f_0 = 1u;
    l_68.f_0 = (uintptr_t)(&g_1037ee78);
    *out_edx = edx;
    {
        pnx_callee_eax = (*out_eax);
        t21 = (XI_AT(-108) CTkMenuMng_CreateDrawMenu(0u, (struct o_1015e350_1 *)(&g_10621838), 0u, reg_ebp, reg_ebx, (*out_edi), (*out_esi), in_zf, reg_ebx, (struct o_1015e350_1 *)(*out_edi), (*out_esi), (uintptr_t)(&g_1037ee78), 1u, 0u, &pnx_callee_eax, &pnx_callee_ebx, out_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi));
    }
    t22 = (*out_edx);
    *out_esi = l_58.f_0;
    *out_edi = l_5c.f_0;
    *out_edx = t22;
    return ((uint32_t)t21 & 0xffffff00u) | 1u;
L_101d8739:;
    *out_eax = eax;
    *out_edx = edx;
    t35 = (XI_AT(-96) YmSePlayBeep((void **)ecx, (*out_edx), (*out_esi), pnx_callee_st, &pnx_callee_top, 0x27fu, out_ecx, out_edx));
    t36 = (*out_edx);
    *out_esi = l_58.f_0;
    *out_edi = l_5c.f_0;
    *out_edx = t36;
    return ((uint32_t)t35 & 0xffffff00u) | 1u;
L_101d8748:;
    *out_edx = edx;
    t37 = YkWndSearchList_GetCurData(-96, (uintptr_t)self);
    t38 = (*out_edx);
    if (t37 == 0)
    {
        eax = t37;
        edx = t38;
    }
    else
    {
        edx = t38;
        l_60.f_0 = 0u;
        l_64.f_0 = 1u;
        l_68.f_0 = (uintptr_t)(&g_1037ee8c);
        *out_edx = edx;
        {
            pnx_callee_eax = (*out_eax);
            t39 = (XI_AT(-108) CTkMenuMng_CreateDrawMenu(0u, (struct o_1015e350_1 *)(&g_10621838), 0u, reg_ebp, reg_ebx, (*out_edi), (*out_esi), in_zf, reg_ebx, (struct o_1015e350_1 *)(*out_edi), (*out_esi), (uintptr_t)(&g_1037ee8c), 1u, 0u, &pnx_callee_eax, &pnx_callee_ebx, out_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi));
        }
        t40 = (*out_edx);
        eax = t39;
        edx = t40;
    }
L_101d8764:;
    *out_esi = l_58.f_0;
    *out_edi = l_5c.f_0;
    *out_edx = edx;
    return ((uint32_t)eax & 0xffffff00u) | 1u;
}

#undef system_message_show_formatted
#undef YkWndAuctionItem_wraps_GetCurPos
#undef YkWndAuctionItem_update_selection
#undef YkWndSearchList_GetCurData
#undef l_54
#undef l_58
#undef l_5c
#undef l_60
#undef l_64
#undef l_68

/* the judge's shim includes this file and calls it with 32-bit words */
#define YkWndItemCtrlAuction_fn_101d8580(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a11, a12, a13, a14) (XI_SP(a9) YkWndItemCtrlAuction_fn_101d8580((struct o_101d8580_0 *)(uintptr_t)(a0), (uintptr_t)(uintptr_t)(a1), (a2), (a3), (uintptr_t)(uintptr_t)(a4), (a5), (uintptr_t)(uintptr_t)(a6), (a7), (a8), (uintptr_t *)(uintptr_t)(a10), (uintptr_t *)(uintptr_t)(a11), (uintptr_t *)(uintptr_t)(a12), (uintptr_t *)(uintptr_t)(a13), (uintptr_t *)(uintptr_t)(a14)))
