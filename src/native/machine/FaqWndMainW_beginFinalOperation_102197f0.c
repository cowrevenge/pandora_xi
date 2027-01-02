/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_102197f0 */
#define XI_TYPED
#include "FaqWndMainW_beginFinalOperation_102197f0.h"
#include "FDtHist_SetAttrValue_1010d5e0.h"
#include "FaqWndMainW_close_and_return_1021bb70.h"
#include "FaqWndMainW_do_char_equals_nonzero_1010de90.h"
#include "FaqWndMainW_wraps_FDtSendReportX_101133c0.h"
#include "NetCellFont_RefStringCtor_10109140.h"
#include "NetCellFont_Release_101090a0.h"
#include "gcZoneRescueSend_100fc7b0.h"
#include "system_message_show_formatted_100a1ab0.h"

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
void FaqWndMainW_beginFinalOperation_102197f0(struct o_102197d0_0 *self, uintptr_t in_edx, uint32_t in_ebx, uintptr_t in_esi, uintptr_t in_edi, struct o_102197f0_5 *arg_0x4, uintptr_t in_df, uintptr_t *out_eax, uintptr_t *out_ecx, uintptr_t *out_edx, uintptr_t *out_ebx, uintptr_t *out_edi)
{
    XI_ENTER
#ifdef XI_STACK
#define l_a8 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-168)))
#define l_a4 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-164)))
#define l_a0 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-160)))
#define l_9c (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-156)))
#define l_98 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-152)))
#define l_94 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-148)))
#define l_8e (*(uint8_t *)(uintptr_t)(xi_my + (-142)))
#define l_8d (*(uint8_t *)(uintptr_t)(xi_my + (-141)))
#define l_8c (*(struct o_102197f0_v232 *)(uintptr_t)(xi_my + (-140)))
#define l_84 (*(struct o_1010d5e0_1 *)(uintptr_t)(xi_my + (-132)))
#define l_7c (*(struct o_1010d5e0_1 *)(uintptr_t)(xi_my + (-124)))
#define l_74 (*(struct x_YmMcb *)(uintptr_t)(xi_my + (-116)))
#define l_54 (*(struct o_100ecb30_v172 *)(uintptr_t)(xi_my + (-84)))
#else
    struct o_10005a40_v6732 l_a8;
    struct o_10005a40_v6732 l_a4;
    struct o_10005a40_v6732 l_a0;
    struct o_10005a40_v6732 l_9c;
    struct o_10005a40_v6732 l_98;
    struct o_100013c0_t3 l_94;
    uint8_t l_8e;
    uint8_t l_8d;
    struct o_102197f0_v232 l_8c;
    struct o_1010d5e0_1 l_84;
    struct o_1010d5e0_1 l_7c;
    struct x_YmMcb l_74;
    struct o_100ecb30_v172 l_54;
#endif
    uintptr_t pnx_callee_eax = 0u;
    uintptr_t pnx_callee_ebp = 0u;
    uintptr_t pnx_callee_ebx = 0u;
    uintptr_t pnx_callee_edi = 0u;
    uintptr_t pnx_callee_esi = 0u;
    uintptr_t reg_ebp = 0u;
    uintptr_t reg_esi = in_esi;
    uintptr_t eax;
    uint32_t ebx;
    uintptr_t ecx;
    uintptr_t edi;
    uintptr_t edx;
    struct o_1010ea10_v1358 *esi;
    uintptr_t loc_9c;
    uint32_t loc_a0;
    struct o_1010ea10_v1358 *t1;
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
    uint32_t t2;
    uintptr_t t20;
    uintptr_t t21;
    uintptr_t t22;
    uintptr_t t23;
    uintptr_t t24;
    uintptr_t t25;
    uintptr_t t26;
    uintptr_t t27;
    uintptr_t t28;
    uint32_t t29;
    uintptr_t t3;
    uintptr_t t30;
    uintptr_t t31;
    uintptr_t t32;
    uintptr_t t33;
    uintptr_t t34;
    uintptr_t t35;
    uintptr_t t36;
    uintptr_t t37;
    uintptr_t t38;
    uintptr_t t39;
    uintptr_t t4;
    uintptr_t t40;
    uintptr_t t41;
    uintptr_t t42;
    struct o_102197f0_v232 *t43;
    uintptr_t t44;
    uintptr_t t45;
    uintptr_t t46;
    uintptr_t t47;
    uintptr_t t48;
    uintptr_t t49;
    uintptr_t t5;
    uintptr_t t50;
    uintptr_t t51;
    struct o_102197f0_v232 *t52;
    uintptr_t t53;
    uintptr_t t54;
    uintptr_t t55;
    uintptr_t t56;
    uintptr_t t57;
    uintptr_t t58;
    uint32_t t59;
    uintptr_t t6;
    uintptr_t t60;
    uintptr_t t61;
    uintptr_t t62;
    uintptr_t t63;
    uintptr_t t64;
    uintptr_t t65;
    uintptr_t t66;
    uintptr_t t67;
    uintptr_t t68;
    uintptr_t t69;
    uintptr_t t7;
    uintptr_t t70;
    uintptr_t t71;
    uintptr_t t72;
    uintptr_t t73;
    uintptr_t t74;
    uintptr_t t75;
    uintptr_t t76;
    uintptr_t t77;
    uint32_t t78;
    uintptr_t t79;
    uintptr_t t8;
    uintptr_t t80;
    uintptr_t t9;
    l_94.f_0 = in_ebx;
    l_98.f_0 = in_esi;
    t1 = arg_0x4->f_8f0;
    l_8d = (uint8_t)0u;
    l_8e = (uint8_t)0u;
    self->a_0[0].f_4c_2 = (uint16_t)1u;
    if (t1 == 0)
    {
        eax = (uintptr_t)arg_0x4;
        ecx = (uintptr_t)self;
        edx = in_edx;
        ebx = in_ebx & 0xffffff00u;
        edi = in_edi;
    }
    else
    {
        esi = t1;
        if ((((struct o_10001240_v326 *)g_10456a28)->f_18_1 & 0x80u) == 0u)
        {
            eax = ((struct o_10001240_v326 *)g_10456a28)->f_8_4;
            edx = ((uint32_t)in_edx & 0xffffff00u) | ((struct o_10001240_v326 *)g_10456a28)->f_18_1;
        }
        else
        {
            eax = ((struct o_10001240_v326 *)g_10456a28)->f_8_4;
            edx = ((uint32_t)in_edx & 0xffffff00u) | ((struct o_10001240_v326 *)g_10456a28)->f_18_1;
            if (eax == 2u)
            {
                goto L_1021983a;
            }
            if (eax != 3u)
            {
                goto L_1021983f;
            }
        L_1021983a:;
            eax = 1u;
        }
    L_1021983f:;
        l_9c.f_0 = eax;
        l_a0.f_0 = (uintptr_t)(&g_10385ddc);
        l_a4.f_0 = (uintptr_t)(&l_74);
        *out_ebx = (in_ebx & 0xffffff00u) | 0x80u;
        *out_eax = eax;
        {
            l_9c.f_0 = eax;
            l_98.f_0 = in_esi;
            l_94.f_0 = in_ebx;
            pnx_callee_eax = (*out_eax);
            t2 = ((uint32_t)fn_10312031(-168, 0x0u, (*out_ecx), (uintptr_t)(&l_74), (uintptr_t)(&g_10385ddc), reg_ebp, (*out_edx), reg_esi, reg_esi, &pnx_callee_eax, &pnx_callee_ebp, out_ecx, out_edx, &pnx_callee_esi, (uintptr_t)(&l_74), (uintptr_t)(&g_10385ddc)));
        }
        l_9c.f_0 = (uintptr_t)(&l_74);
        *out_edx = (uintptr_t)(&l_74);
        {
            pnx_callee_esi = reg_esi;
            t3 = ((XI_AT(-160) NetCellFont_RefStringCtor((struct o_10109120_0 *)(&l_8c), (uintptr_t)(&l_74), &pnx_callee_eax, out_ecx, out_edx, &pnx_callee_esi)), pnx_callee_eax);
        }
        t4 = (*out_edx);
        l_9c.f_0 = (uintptr_t)(&g_10385dd4);
        *out_edx = t4;
        {
            pnx_callee_esi = reg_esi;
            t5 = ((XI_AT(-160) NetCellFont_RefStringCtor((struct o_10109120_0 *)(&l_84), (uintptr_t)(&g_10385dd4), &pnx_callee_eax, out_ecx, out_edx, &pnx_callee_esi)), pnx_callee_eax);
        }
        t6 = (*out_edx);
        l_9c.f_0 = (uintptr_t)(&g_1036c108);
        {
            pnx_callee_esi = reg_esi;
            ((XI_AT(-160) NetCellFont_RefStringCtor((struct o_10109120_0 *)(&l_7c), (uintptr_t)(&g_1036c108), &pnx_callee_eax, out_ecx, out_edx, &pnx_callee_esi)), pnx_callee_eax);
        }
        l_9c.f_0 = (uintptr_t)(&l_8c);
        l_a0.f_0 = (uintptr_t)(&l_84);
        l_a4.f_0 = (uintptr_t)(&l_7c);
        *out_eax = (uintptr_t)(&l_8c);
        *out_edx = (uintptr_t)(&l_7c);
        t7 = ((XI_AT(-168) FDtHist_SetAttrValue((struct o_1010d5e0_0 *)esi, &l_7c, &l_84, (uintptr_t)(&l_8c), reg_ebp, (*out_ebx), (*out_edi), reg_esi, &pnx_callee_eax, out_ecx, out_edx)), pnx_callee_eax);
        t8 = (*out_edx);
        *out_edx = t8;
        t9 = (XI_AT(-156) NetCellFont_Release((struct o_101090a0_0 *)(&l_7c), (*out_edx), &pnx_callee_eax, out_ecx, out_edx));
        t10 = (*out_edx);
        *out_edx = t10;
        t11 = (XI_AT(-156) NetCellFont_Release((struct o_101090a0_0 *)(&l_84), (*out_edx), &pnx_callee_eax, out_ecx, out_edx));
        t12 = (*out_edx);
        *out_edx = t12;
        (XI_AT(-156) NetCellFont_Release((struct o_101090a0_0 *)(&l_8c), (*out_edx), &pnx_callee_eax, out_ecx, out_edx));
        t13 = (*out_ecx);
        t14 = (*out_edx);
        if (g_104dfd98 == 0)
        {
            ecx = t13;
            edx = t14;
            goto L_10219999;
        }
        eax = g_104dfd98;
        t15 = ((struct o_10014220_v6 *)eax)->f_2cff4_1;
        l_9c.f_0 = t15;
        l_a0.f_0 = (uintptr_t)(&g_10385ddc);
        l_a4.f_0 = (uintptr_t)(&l_74);
        *out_ebx = (in_ebx & 0xffffff00u) | 0x80u;
        *out_edx = (uintptr_t)(&l_74);
        {
            l_9c.f_0 = t15;
            l_98.f_0 = l_98.f_0;
            l_94.f_0 = l_94.f_0;
            pnx_callee_eax = (*out_eax);
            ((uint32_t)fn_10312031(-168, 0x0u, (*out_ecx), (uintptr_t)(&l_74), (uintptr_t)(&g_10385ddc), reg_ebp, (*out_edx), reg_esi, reg_esi, &pnx_callee_eax, &pnx_callee_ebp, out_ecx, out_edx, &pnx_callee_esi, (uintptr_t)(&l_74), (uintptr_t)(&g_10385ddc)));
        }
        t16 = (*out_edx);
        l_9c.f_0 = (uintptr_t)(&l_74);
        *out_eax = (uintptr_t)(&l_74);
        *out_edx = t16;
        {
            pnx_callee_esi = reg_esi;
            t17 = ((XI_AT(-160) NetCellFont_RefStringCtor((struct o_10109120_0 *)(&l_7c), (uintptr_t)(&l_74), &pnx_callee_eax, out_ecx, out_edx, &pnx_callee_esi)), pnx_callee_eax);
        }
        t18 = (*out_edx);
        l_9c.f_0 = (uintptr_t)(&g_10385dc8);
        *out_edx = t18;
        {
            pnx_callee_esi = reg_esi;
            t19 = ((XI_AT(-160) NetCellFont_RefStringCtor((struct o_10109120_0 *)(&l_84), (uintptr_t)(&g_10385dc8), &pnx_callee_eax, out_ecx, out_edx, &pnx_callee_esi)), pnx_callee_eax);
        }
        t20 = (*out_edx);
        l_9c.f_0 = (uintptr_t)(&g_1036c108);
        {
            pnx_callee_esi = reg_esi;
            ((XI_AT(-160) NetCellFont_RefStringCtor((struct o_10109120_0 *)(&l_8c), (uintptr_t)(&g_1036c108), &pnx_callee_eax, out_ecx, out_edx, &pnx_callee_esi)), pnx_callee_eax);
        }
        l_9c.f_0 = (uintptr_t)(&l_7c);
        l_a0.f_0 = (uintptr_t)(&l_84);
        l_a4.f_0 = (uintptr_t)(&l_8c);
        *out_eax = (uintptr_t)(&l_8c);
        *out_edx = (uintptr_t)(&l_84);
        t21 = ((XI_AT(-168) FDtHist_SetAttrValue((struct o_1010d5e0_0 *)esi, (struct o_1010d5e0_1 *)(&l_8c), &l_84, (uintptr_t)(&l_7c), reg_ebp, (*out_ebx), (*out_edi), reg_esi, &pnx_callee_eax, out_ecx, out_edx)), pnx_callee_eax);
        t22 = (*out_edx);
        *out_edx = t22;
        t23 = (XI_AT(-156) NetCellFont_Release((struct o_101090a0_0 *)(&l_8c), (*out_edx), &pnx_callee_eax, out_ecx, out_edx));
        t24 = (*out_edx);
        *out_edx = t24;
        t25 = (XI_AT(-156) NetCellFont_Release((struct o_101090a0_0 *)(&l_84), (*out_edx), &pnx_callee_eax, out_ecx, out_edx));
        t26 = (*out_edx);
        *out_edx = t26;
        (XI_AT(-156) NetCellFont_Release((struct o_101090a0_0 *)(&l_7c), (*out_edx), &pnx_callee_eax, out_ecx, out_edx));
        t27 = (*out_ecx);
        t28 = (*out_edx);
        if (g_104dfd98 == 0)
        {
            ecx = t27;
            edx = t28;
            goto L_10219999;
        }
        eax = g_104dfd98;
        ecx = t27;
        edx = t28;
        if (((struct o_10014220_v6 *)eax)->f_2cff4_1 != 2u)
        {
            goto L_10219999;
        }
        if (((struct o_10001240_v326 *)g_10456a28)->f_c == 3u)
        {
            eax = (uint32_t)((struct o_10001240_v326 *)g_10456a28)->f_c - 3u;
            ecx = g_10456a28;
            goto L_10219978;
        }
        eax = (uint32_t)((struct o_10001240_v326 *)g_10456a28)->f_c - 3u;
        ecx = g_10456a28;
        if (((uint32_t)eax) == 1u)
        {
            eax = ((uint32_t)eax) - 1u;
            goto L_10219961;
        }
        eax = ((uint32_t)eax) - 1u;
        l_9c.f_0 = 0u;
        l_a0.f_0 = (uintptr_t)(&g_10385ddc);
        l_a4.f_0 = (uintptr_t)(&l_74);
        ecx = (uintptr_t)(&l_74);
        loc_9c = 0u;
    L_102199a5:;
        *out_ebx = (in_ebx & 0xffffff00u) | 0x80u;
        *out_eax = eax;
        *out_edx = edx;
        {
            l_9c.f_0 = loc_9c;
            l_98.f_0 = l_98.f_0;
            l_94.f_0 = l_94.f_0;
            pnx_callee_eax = (*out_eax);
            t29 = ((uint32_t)fn_10312031(-168, 0x0u, (*out_ecx), (uintptr_t)(&l_74), (uintptr_t)(&g_10385ddc), reg_ebp, (*out_edx), reg_esi, reg_esi, &pnx_callee_eax, &pnx_callee_ebp, out_ecx, out_edx, &pnx_callee_esi, (uintptr_t)(&l_74), (uintptr_t)(&g_10385ddc)));
        }
        t30 = (*out_edx);
        l_9c.f_0 = in_edi;
        l_a0.f_0 = (uintptr_t)(&l_74);
        *out_edx = t30;
        {
            pnx_callee_esi = reg_esi;
            t31 = ((XI_AT(-164) NetCellFont_RefStringCtor((struct o_10109120_0 *)(&l_7c), (uintptr_t)(&l_74), &pnx_callee_eax, out_ecx, out_edx, &pnx_callee_esi)), pnx_callee_eax);
        }
        t32 = (*out_edx);
        l_a0.f_0 = (uintptr_t)(&g_10385dc0);
        *out_edx = t32;
        {
            pnx_callee_esi = reg_esi;
            t33 = ((XI_AT(-164) NetCellFont_RefStringCtor((struct o_10109120_0 *)(&l_84), (uintptr_t)(&g_10385dc0), &pnx_callee_eax, out_ecx, out_edx, &pnx_callee_esi)), pnx_callee_eax);
        }
        t34 = (*out_edx);
        l_a0.f_0 = (uintptr_t)(&g_1036c108);
        {
            pnx_callee_esi = reg_esi;
            ((XI_AT(-164) NetCellFont_RefStringCtor((struct o_10109120_0 *)(&l_8c), (uintptr_t)(&g_1036c108), &pnx_callee_eax, out_ecx, out_edx, &pnx_callee_esi)), pnx_callee_eax);
        }
        l_a0.f_0 = (uintptr_t)(&l_7c);
        l_a4.f_0 = (uintptr_t)(&l_84);
        l_a8.f_0 = (uintptr_t)(&l_8c);
        *out_eax = (uintptr_t)(&l_84);
        *out_edx = (uintptr_t)(&l_7c);
        t35 = ((XI_AT(-172) FDtHist_SetAttrValue((struct o_1010d5e0_0 *)esi, (struct o_1010d5e0_1 *)(&l_8c), &l_84, (uintptr_t)(&l_7c), reg_ebp, (*out_ebx), (*out_edi), reg_esi, &pnx_callee_eax, out_ecx, out_edx)), pnx_callee_eax);
        t36 = (*out_edx);
        *out_edx = t36;
        t37 = (XI_AT(-160) NetCellFont_Release((struct o_101090a0_0 *)(&l_8c), (*out_edx), &pnx_callee_eax, out_ecx, out_edx));
        t38 = (*out_edx);
        *out_edx = t38;
        t39 = (XI_AT(-160) NetCellFont_Release((struct o_101090a0_0 *)(&l_84), (*out_edx), &pnx_callee_eax, out_ecx, out_edx));
        t40 = (*out_edx);
        *out_edx = t40;
        t41 = (XI_AT(-160) NetCellFont_Release((struct o_101090a0_0 *)(&l_7c), (*out_edx), &pnx_callee_eax, out_ecx, out_edx));
        t42 = (*out_edx);
        l_a0.f_0 = (uintptr_t)(&g_10385db0);
        *out_edx = t42;
        {
            pnx_callee_esi = reg_esi;
            t43 = ((XI_AT(-164) NetCellFont_RefStringCtor((struct o_10109120_0 *)(&l_8c), (uintptr_t)(&g_10385db0), &pnx_callee_eax, out_ecx, out_edx, &pnx_callee_esi)), ((struct o_102197f0_v232 *)pnx_callee_eax));
        }
        t44 = (*out_edx);
        l_a0.f_0 = (uintptr_t)t43;
        *out_edx = t44;
        t45 = (XI_AT(-164) FaqWndMainW_do_char_equals_nonzero(0u, (void *)esi, (*out_eax), (*out_ebx), (*out_edi), (*out_edx), reg_esi, (*out_ebx), (*out_edi), reg_esi, (uintptr_t)t43, &pnx_callee_ebx, out_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi));
        t46 = (*out_edx);
        *out_edx = t46;
        t47 = (XI_AT(-160) NetCellFont_Release((struct o_101090a0_0 *)(&l_8c), (*out_edx), &pnx_callee_eax, out_ecx, out_edx));
        t48 = (*out_ecx);
        t49 = (*out_edx);
        if (t45 == 0)
        {
            eax = t47;
            edx = t49;
            l_a0.f_0 = (uintptr_t)(&g_10385da0);
            *out_eax = eax;
            *out_edx = edx;
            {
                pnx_callee_esi = reg_esi;
                t52 = ((XI_AT(-164) NetCellFont_RefStringCtor((struct o_10109120_0 *)(&l_8c), (uintptr_t)(&g_10385da0), &pnx_callee_eax, out_ecx, out_edx, &pnx_callee_esi)), ((struct o_102197f0_v232 *)pnx_callee_eax));
            }
            t53 = (*out_edx);
            l_a0.f_0 = (uintptr_t)t52;
            *out_edx = t53;
            t54 = (XI_AT(-164) FaqWndMainW_do_char_equals_nonzero(0u, (void *)esi, (*out_eax), (*out_ebx), (*out_edi), (*out_edx), reg_esi, (*out_ebx), (*out_edi), reg_esi, (uintptr_t)t52, &pnx_callee_ebx, out_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi));
            t55 = (*out_edx);
            *out_edx = t55;
            t56 = (XI_AT(-160) NetCellFont_Release((struct o_101090a0_0 *)(&l_8c), (*out_edx), &pnx_callee_eax, out_ecx, out_edx));
            t57 = (*out_ecx);
            t58 = (*out_edx);
            if (t54 == 0)
            {
                eax = t56;
                ecx = t57;
                edx = t58;
                ebx = (in_ebx & 0xffffff00u) | (t54 != 0);
                l_a0.f_0 = 0u;
                loc_a0 = 0u;
            }
            else
            {
                eax = t56;
                ecx = t57;
                edx = t58;
                ebx = (in_ebx & 0xffffff00u) | (t54 != 0);
                l_a0.f_0 = 2u;
                loc_a0 = 2u;
            }
            *out_eax = eax;
            *out_edx = edx;
            t59 = (uint32_t)(XI_AT(-164) FaqWndMainW_wraps_FDtSendReportX(loc_a0, 0u, 0u, in_df, reg_ebp, (*out_ebx), (*out_edi), (*out_edx), reg_esi, 0u, 0u, 0u, 0u, out_ecx));
            t60 = (*out_edx);
            eax = t59;
            edx = t60;
        }
        else
        {
            eax = t47;
            ecx = t48;
            edx = t49;
            l_a0.f_0 = 1u;
            (XI_AT(-164) FaqWndMainW_wraps_FDtSendReportX(1u, 0u, 0u, in_df, reg_ebp, (*out_ebx), (*out_edi), (*out_edx), reg_esi, 0u, 0u, 0u, 0u, out_ecx));
            edi = (uintptr_t)(&l_54);
            eax = 0u;
            ecx = 0x15u;
            while ((uint32_t)ecx)
            {
                ((struct o_10004ed0_0 *)edi)->f_0 = eax;
                edi = (uint32_t)edi + (in_df ? (-4) : 4u);
                ecx--;
            }
            l_a4.f_0 = (uintptr_t)(&l_54);
            l_54.f_0 = eax;
            *(&l_54.f_4) = eax;
            (&l_54.a_c[0])[0] = 1u;
            *((uint16_t *)&l_54.p_8) = (uint16_t)0x14u;
            *out_ebx = (in_ebx & 0xffffff00u) | 0x80u;
            *out_eax = eax;
            *out_edx = (uintptr_t)(&l_54);
            {
                pnx_callee_eax = (*out_eax);
                t50 = (XI_AT(-168) system_message_show_formatted(0u, (struct o_100a1ab0_1 *)(&l_54), in_df, reg_ebp, (*out_edi), (*out_edx), reg_esi, (*out_edi), (struct o_10001520_v178 *)reg_esi, &pnx_callee_eax, &pnx_callee_ebp, out_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi));
            }
            t51 = (*out_edx);
            eax = t50;
            edx = t51;
            ebx = (in_ebx & 0xffffff00u) | 0x80u;
        }
        l_a0.f_0 = (uintptr_t)(&g_10385d90);
        *out_edx = edx;
        {
            pnx_callee_esi = reg_esi;
            ((XI_AT(-164) NetCellFont_RefStringCtor((struct o_10109120_0 *)(&l_8c), (uintptr_t)(&g_10385d90), &pnx_callee_eax, out_ecx, out_edx, &pnx_callee_esi)), pnx_callee_eax);
        }
        t61 = (*out_edx);
        l_a0.f_0 = (uintptr_t)(&l_8c);
        *out_eax = (uintptr_t)(&l_8c);
        *out_edx = t61;
        t62 = (XI_AT(-164) FaqWndMainW_do_char_equals_nonzero(0u, (void *)esi, (*out_eax), (*out_ebx), (*out_edi), (*out_edx), reg_esi, (*out_ebx), (*out_edi), reg_esi, (uintptr_t)(&l_8c), &pnx_callee_ebx, out_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi));
        t63 = (*out_edx);
        *out_edx = t63;
        t64 = (XI_AT(-160) NetCellFont_Release((struct o_101090a0_0 *)(&l_8c), (*out_edx), &pnx_callee_eax, out_ecx, out_edx));
        t65 = (*out_edx);
        l_a0.f_0 = (uintptr_t)(&g_10385d84);
        *out_edx = t65;
        {
            pnx_callee_esi = reg_esi;
            t66 = ((XI_AT(-164) NetCellFont_RefStringCtor((struct o_10109120_0 *)(&l_8c), (uintptr_t)(&g_10385d84), &pnx_callee_eax, out_ecx, out_edx, &pnx_callee_esi)), pnx_callee_eax);
        }
        t67 = (*out_edx);
        l_a0.f_0 = (uintptr_t)(&l_8c);
        *out_edx = t67;
        t68 = (XI_AT(-164) FaqWndMainW_do_char_equals_nonzero(0u, (void *)esi, (*out_eax), (*out_ebx), (*out_edi), (*out_edx), reg_esi, (*out_ebx), (*out_edi), reg_esi, (uintptr_t)(&l_8c), &pnx_callee_ebx, out_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi));
        t69 = (*out_edx);
        l_8d = (uint8_t)(t68 != 0);
        *out_edx = t69;
        t70 = (XI_AT(-160) NetCellFont_Release((struct o_101090a0_0 *)(&l_8c), (*out_edx), &pnx_callee_eax, out_ecx, out_edx));
        t71 = (*out_edx);
        l_a0.f_0 = (uintptr_t)(&g_10385d78);
        {
            pnx_callee_esi = reg_esi;
            t72 = ((XI_AT(-164) NetCellFont_RefStringCtor((struct o_10109120_0 *)(&l_8c), (uintptr_t)(&g_10385d78), &pnx_callee_eax, out_ecx, out_edx, &pnx_callee_esi)), pnx_callee_eax);
        }
        l_a0.f_0 = (uintptr_t)(&l_8c);
        *out_edx = (uintptr_t)(&l_8c);
        t73 = (XI_AT(-164) FaqWndMainW_do_char_equals_nonzero(0u, (void *)esi, (*out_eax), (*out_ebx), (*out_edi), (*out_edx), reg_esi, (*out_ebx), (*out_edi), reg_esi, (uintptr_t)(&l_8c), &pnx_callee_ebx, out_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi));
        t74 = (*out_edx);
        l_8e = (uint8_t)(t73 != 0);
        *out_edx = t74;
        t75 = (XI_AT(-160) NetCellFont_Release((struct o_101090a0_0 *)(&l_8c), (*out_edx), &pnx_callee_eax, out_ecx, out_edx));
        t76 = (*out_ecx);
        t77 = (*out_edx);
        eax = t75;
        ecx = t76;
        edx = t77;
        ebx = (ebx & 0xffffff00u) | (t62 != 0);
        edi = l_9c.f_0;
    }
    *out_eax = eax;
    *out_ecx = ecx;
    *out_edx = edx;
    t78 = (XI_AT(-156) FaqWndMainW_close_and_return());
    t79 = (*out_ecx);
    t80 = (*out_edx);
    if (((uint8_t)ebx) == 0u)
    {
        eax = t78;
        ecx = t79;
        edx = t80;
        goto L_10219b3e;
    }
    eax = t78;
    ecx = t79;
    edx = t80;
    l_94.f_0 = 0u;
    l_98.f_0 = (uintptr_t)(&g_10376384);
    *out_ebx = in_ebx;
    XI_CALL_AT(-144, (uintptr_t)c_10080dc0, 0x0u, (uintptr_t)0u, (uintptr_t)0u, (uintptr_t)0u, 2u, (uintptr_t)(&g_10376384), (uintptr_t)0u);
    *out_ebx = in_ebx;
    *out_edi = edi;
    return;
L_10219961:;
    if ((((struct o_10001240_v326 *)ecx)->f_18_1 & 0x80u) == 0u)
    {
        goto L_10219974;
    }
    l_9c.f_0 = 0u;
    l_a0.f_0 = (uintptr_t)(&g_10385ddc);
    l_a4.f_0 = (uintptr_t)(&l_74);
    edx = (uintptr_t)(&l_74);
    loc_9c = 0u;
    goto L_102199a5;
L_10219974:;
    l_9c.f_0 = 2u;
    loc_9c = 2u;
L_1021999b:;
    l_a0.f_0 = (uintptr_t)(&g_10385ddc);
    l_a4.f_0 = (uintptr_t)(&l_74);
    eax = (uintptr_t)(&l_74);
    goto L_102199a5;
L_10219978:;
    if ((((struct o_10001240_v326 *)ecx)->f_18_1 & 0x80u) == 0u)
    {
        l_9c.f_0 = 1u;
        l_a0.f_0 = (uintptr_t)(&g_10385ddc);
        l_a4.f_0 = (uintptr_t)(&l_74);
        edx = (uintptr_t)(&l_74);
        loc_9c = 1u;
    }
    else
    {
        l_9c.f_0 = 0u;
        l_a0.f_0 = (uintptr_t)(&g_10385ddc);
        l_a4.f_0 = (uintptr_t)(&l_74);
        ecx = (uintptr_t)(&l_74);
        loc_9c = 0u;
    }
    goto L_102199a5;
L_10219999:;
    l_9c.f_0 = 0u;
    loc_9c = 0u;
    goto L_1021999b;
L_10219b3e:;
    if (l_8d == 0u)
    {
        eax = (((uint32_t)eax) & 0xffffff00u) | l_8d;
        goto L_10219b5e;
    }
    eax = (((uint32_t)eax) & 0xffffff00u) | l_8d;
    l_94.f_0 = 0u;
    l_98.f_0 = (uintptr_t)(&g_10376398);
    *out_ebx = in_ebx;
    XI_CALL_AT(-144, (uintptr_t)c_10080dc0, 0x0u, (uintptr_t)0u, (uintptr_t)0u, (uintptr_t)0u, 2u, (uintptr_t)(&g_10376398), (uintptr_t)0u);
    *out_ebx = in_ebx;
    *out_edi = edi;
    return;
L_10219b5e:;
    if (l_8e != 0u)
    {
        eax = (((uint32_t)eax) & 0xffffff00u) | l_8e;
        l_94.f_0 = 0u;
        gcZoneRescueSend(0u, (*out_edx), &pnx_callee_eax, out_ecx, out_edx);
    }
    *out_ebx = in_ebx;
    *out_edi = edi;
    return;
}

#undef fn_10312031
#undef l_54
#undef l_74
#undef l_7c
#undef l_84
#undef l_8c
#undef l_8d
#undef l_8e
#undef l_94
#undef l_98
#undef l_9c
#undef l_a0
#undef l_a4
#undef l_a8

/* the judge's shim includes this file and calls it with 32-bit words */
#define FaqWndMainW_beginFinalOperation_102197f0(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a11, a12) (XI_SP(a7) FaqWndMainW_beginFinalOperation_102197f0((struct o_102197d0_0 *)(uintptr_t)(a0), (uintptr_t)(uintptr_t)(a1), (a2), (uintptr_t)(uintptr_t)(a3), (uintptr_t)(uintptr_t)(a4), (struct o_102197f0_5 *)(uintptr_t)(a5), (uintptr_t)(uintptr_t)(a6), (uintptr_t *)(uintptr_t)(a8), (uintptr_t *)(uintptr_t)(a9), (uintptr_t *)(uintptr_t)(a10), (uintptr_t *)(uintptr_t)(a11), (uintptr_t *)(uintptr_t)(a12)))
