/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_101d9330 */
#define XI_TYPED
#include "YkWndAuctionMain_fn_101d9330_101d9330.h"
#include "CTkItemInfo_Open_1013e3b0.h"
#include "CTkMenuMng_CreateDrawMenu_1015e350.h"
#include "CTkMenuMng_DestroyDrawMenu_P15CTkMenuCtrlDatac_1015e790.h"
#include "CTkMoneyCtrl_Open_10140d90.h"
#include "YkWndAuctionItem_Open_101d8140.h"
#include "YkWndAuctionMainSubA_do_OpenSearch_101d8800.h"
#include "YkWndAuctionMain_OnInitialUpdatePrimitive_shared_step_101d7760.h"
#include "YkWndAuctionMain_fn_101da6a0_101da6a0.h"
#include "YkWndAuctionMain_fn_1020a410_1020a410.h"
#include "YkWndAuctionMarket_OnKeyDown_shared_step_101d76f0.h"
#include "YkWndAuctionMarket_OnKeyDown_shared_step_a_101d7660.h"
#include "YkWndAuctionMarket_OnKeyDown_shared_step_b_10104170.h"
#include "YkWndSearchList_CloseSearch_1020b3a0.h"
#include "YkWndSearchList_GetCurData_1020a420.h"
#include "YmSePlayBeep_10037c50.h"

uintptr_t YkWndAuctionMain_fn_101d9330(struct o_10148b20_0 *self, uint32_t arg1, uintptr_t in_df, uint32_t in_eax, uintptr_t in_ebp, uint32_t in_ebx, uintptr_t in_edx, uint32_t in_esi, uint32_t in_zf, uintptr_t *out_eax, uintptr_t *out_ebx, uintptr_t *out_ecx, uintptr_t *out_edx, uintptr_t *out_esi)
{
    XI_ENTER
    uintptr_t pnx_callee_eax = 0u;
    uintptr_t pnx_callee_ebx = 0u;
    uintptr_t pnx_callee_edi = 0u;
    uintptr_t pnx_callee_esi = 0u;
    uintptr_t reg_ebp = in_ebp;
    uintptr_t reg_edi = 0u;
    double pnx_callee_st[8] = {0.0};
    uint32_t pnx_callee_top = 0u;
    uintptr_t eax;
    uintptr_t ebx;
    uintptr_t ecx;
    uintptr_t edi;
    uintptr_t edx;
    uintptr_t esi;
    uintptr_t t1;
    struct o_101d8140_12 *t10;
    uintptr_t t11;
    uintptr_t t12;
    uintptr_t t13;
    struct o_101d8140_12 *t14;
    uintptr_t t15;
    uintptr_t t16;
    uintptr_t t17;
    struct o_101d8140_12 *t18;
    uintptr_t t19;
    uintptr_t t2;
    uintptr_t t20;
    uintptr_t t21;
    uintptr_t t22;
    uintptr_t t23;
    uintptr_t t24;
    uintptr_t t25;
    uintptr_t t26;
    uintptr_t t27;
    uintptr_t t28;
    uintptr_t t29;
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
    uint32_t t39;
    uintptr_t t4;
    uintptr_t t40;
    uintptr_t t41;
    uintptr_t t42;
    uintptr_t t43;
    uintptr_t t44;
    uintptr_t t45;
    uintptr_t t46;
    uintptr_t t47;
    uintptr_t t48;
    uint32_t t5;
    uintptr_t t6;
    uintptr_t t7;
    uintptr_t t8;
    uintptr_t t9;
    if (g_10663428 == 0)
    {
        eax = in_eax;
        edx = in_edx;
        goto L_101d94ea;
    }
    ecx = g_10663428;
    *out_eax = in_eax;
    *out_edx = in_edx;
    t1 = (uintptr_t)YkWndSearchList_GetCurData((void *)ecx);
    t2 = (*out_ecx);
    t3 = (*out_edx);
    if (t1 == 0)
    {
        eax = t1;
        edx = t3;
        goto L_101d94ea;
    }
    ecx = t2;
    edx = t3;
    ebx = g_10663428;
    esi = t1;
    edi = ((struct o_101d9200_v1 *)g_10663428)->f_8c8;
    if (((uint32_t)((int16_t)arg1)) == 1u)
    {
        goto L_101d9494;
    }
    if (((uint32_t)((int16_t)arg1)) == 2u)
    {
        *out_ebx = ebx;
        *out_eax = ((uint32_t)((int16_t)arg1)) - 2u;
        *out_edx = edx;
        {
            pnx_callee_eax = (*out_eax);
            t26 = ((XI_AT(-36) CTkMoneyCtrl_Open((struct o_10140d90_0 *)g_1057824c, 0u, 0u, (uintptr_t)c_101d9500, esi, (*out_ebx), reg_edi, (*out_esi), in_zf, &pnx_callee_eax, out_ecx, out_edx, &pnx_callee_esi)), pnx_callee_eax);
        }
        t27 = (*out_edx);
        *out_ebx = ebx;
        *out_edx = t27;
        {
            pnx_callee_eax = (*out_eax);
            (XI_AT(-32) CTkMenuMng_CreateDrawMenu(0u, (struct o_1015e350_1 *)(&g_10621838), 0u, reg_ebp, (*out_ebx), reg_edi, (*out_esi), in_zf, (*out_ebx), (struct o_1015e350_1 *)reg_edi, (*out_esi), (uintptr_t)(&g_1036f718), 1u, 0u, &pnx_callee_eax, &pnx_callee_ebx, out_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi));
        }
        t28 = (*out_edx);
        if (((struct o_101d84c0_v63 *)esi)->f_0 != 4u)
        {
            eax = ((struct o_101d84c0_v63 *)esi)->f_0;
            ecx = g_10578204;
            edx = t28;
            *out_ebx = ebx;
            {
                *out_edx = edx;
                t31 = (XI_AT(-36) CTkItemInfo_Open((struct o_1013e3b0_0 *)ecx, 0u, 2u, 0u, 0u, (*out_ebx), reg_edi, (*out_esi), in_zf, &pnx_callee_eax, out_edx));
            }
            t32 = (*out_edx);
            eax = t31;
            edx = t32;
        }
        else
        {
            eax = ((struct o_101d84c0_v63 *)esi)->f_0;
            ecx = g_10578204;
            edx = t28;
            *out_ebx = ebx;
            {
                *out_edx = edx;
                t29 = (XI_AT(-36) CTkItemInfo_Open((struct o_1013e3b0_0 *)ecx, 0u, 2u, 0u, 1u, (*out_ebx), reg_edi, (*out_esi), in_zf, &pnx_callee_eax, out_edx));
            }
            t30 = (*out_edx);
            eax = t29;
            edx = t30;
        }
    }
    else
    {
        if (((uint32_t)((int16_t)arg1)) != 3u)
        {
            eax = ((uint32_t)((int16_t)arg1)) - 3u;
        }
        else
        {
            if (((uint32_t)((int8_t)self->f_15)) == 0u)
            {
                eax = (uint32_t)((int8_t)self->f_15);
                *out_ebx = ebx;
                *out_eax = eax;
                *out_edx = edx;
                {
                    pnx_callee_eax = (*out_eax);
                    t24 = (XI_AT(-32) CTkMenuMng_CreateDrawMenu(0u, (struct o_1015e350_1 *)(&g_10621838), 0u, reg_ebp, (*out_ebx), reg_edi, (*out_esi), in_zf, (*out_ebx), (struct o_1015e350_1 *)reg_edi, (*out_esi), (uintptr_t)(&g_1037ee64), 1u, 0u, &pnx_callee_eax, &pnx_callee_ebx, out_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi));
                }
                t25 = (*out_edx);
                eax = t24;
                edx = t25;
            }
            else
            {
                eax = (uint32_t)((int8_t)self->f_15);
                if (((uint32_t)eax) == 1u)
                {
                    eax = ((uint32_t)eax) - 1u;
                    *out_ebx = ebx;
                    *out_eax = eax;
                    *out_edx = edx;
                    {
                        pnx_callee_eax = (*out_eax);
                        t22 = (XI_AT(-32) CTkMenuMng_CreateDrawMenu(0u, (struct o_1015e350_1 *)(&g_10621838), 0u, reg_ebp, (*out_ebx), reg_edi, (*out_esi), in_zf, (*out_ebx), (struct o_1015e350_1 *)reg_edi, (*out_esi), (uintptr_t)(&g_1037ee50), 1u, 0u, &pnx_callee_eax, &pnx_callee_ebx, out_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi));
                    }
                    t23 = (*out_edx);
                    eax = t22;
                    edx = t23;
                }
                else
                {
                    eax = ((uint32_t)eax) - 1u;
                    if (((uint32_t)eax) != 1u)
                    {
                        eax = ((uint32_t)eax) - 1u;
                    }
                    else
                    {
                        eax = ((uint32_t)eax) - 1u;
                        *out_eax = (uint32_t)eax;
                        *out_ecx = (uintptr_t)g_10663448;
                        *out_edx = edx;
                        t4 = (uintptr_t)g_10663448;
                        t5 = YkWndAuctionMain_OnInitialUpdatePrimitive_shared_step((void *)((struct o_101d7640_0 *)(*out_ecx)), edi, out_ecx, out_edx);
                        t6 = (uintptr_t)((struct o_101d7640_0 *)(*out_ecx));
                        t7 = (*out_edx);
                        if (((uint8_t)t5) == 0u)
                        {
                            eax = t5;
                            ecx = t6;
                            edx = t7;
                            *out_esi = esi;
                            *out_eax = (uint32_t)eax;
                            *out_edx = edx;
                            t14 = ((struct o_101d8140_12 *)YkWndAuctionMarket_OnKeyDown_shared_step_b(ebx + 0x7ecu, 9u, 0u, (*out_esi)));
                            t15 = (*out_edx);
                            if (g_10663448 == 0)
                            {
                                eax = (uintptr_t)t14;
                                edx = t15;
                            }
                            else
                            {
                                ecx = (uintptr_t)g_10663448;
                                ebx = ebx + 0x7ecu;
                                t16 = ((struct o_101d9200_v1 *)g_10663428)->f_8c8;
                                *out_ebx = (uint32_t)ebx;
                                *out_eax = t16;
                                *out_edx = g_10663428;
                                t17 = g_10663428;
                                t18 = ((struct o_101d8140_12 *)YkWndAuctionMarket_OnKeyDown_shared_step((struct o_101d76f0_0 *)((struct o_101d7640_0 *)ecx), t16, 9u, 0u, (*out_eax), out_edx));
                                t19 = (*out_edx);
                                eax = (uintptr_t)t18;
                                edx = t19;
                            }
                            *out_edx = edx;
                            {
                                pnx_callee_eax = (uintptr_t)((struct o_101d8140_12 *)eax);
                                t20 = ((XI_AT(-28) YkWndAuctionItem_Open(0u, (struct o_101d8140_1 *)g_10663428, 0u, 0u, in_df, reg_ebp, (*out_ebx), reg_edi, (*out_edx), (*out_esi), (struct o_101d8140_1 *)(*out_esi), &pnx_callee_eax, out_ecx, out_edx, &pnx_callee_esi)), pnx_callee_eax);
                            }
                            t21 = (*out_edx);
                            eax = t20;
                            edx = t21;
                        }
                        else
                        {
                            eax = t5;
                            ecx = t6;
                            edx = t7;
                            *out_eax = (uint32_t)eax;
                            *out_edx = edx;
                            t8 = YkWndAuctionMarket_OnKeyDown_shared_step_a((struct o_101d7660_0 *)((struct o_101d7640_0 *)(*out_ecx)), edi, (*out_eax), out_ecx, out_edx);
                            t9 = (*out_edx);
                            *out_edx = t9;
                            t10 = ((XI_AT(-24) YkWndAuctionMain_fn_101da6a0(edi, (*out_edx), &pnx_callee_eax, out_ecx, out_edx)), ((struct o_101d8140_12 *)pnx_callee_eax));
                            t11 = (*out_edx);
                            *out_edx = t11;
                            {
                                pnx_callee_eax = (uintptr_t)t10;
                                t12 = ((XI_AT(-28) YkWndAuctionItem_Open(0u, (struct o_101d8140_1 *)g_10663428, 0u, 0u, in_df, reg_ebp, (*out_ebx), reg_edi, (*out_edx), (*out_esi), (struct o_101d8140_1 *)(*out_esi), &pnx_callee_eax, out_ecx, out_edx, &pnx_callee_esi)), pnx_callee_eax);
                            }
                            t13 = (*out_edx);
                            eax = t12;
                            edx = t13;
                        }
                    }
                }
            }
        }
    }
L_101d94da:;
    t46 = self->f_8;
    *out_edx = edx;
    t47 = (XI_AT(-28) CTkMenuMng_DestroyDrawMenu_P15CTkMenuCtrlDatac((uintptr_t)(&g_10621838), (struct o_1015e790_1 *)t46, 1u, eax, (*out_edx), &pnx_callee_eax, out_edx));
    t48 = (*out_edx);
    eax = t47;
    edx = t48;
L_101d94ea:;
    *out_ebx = in_ebx;
    *out_esi = in_esi;
    *out_edx = edx;
    return eax;
L_101d9494:;
    *out_ecx = ecx;
    *out_edx = edx;
    {
        pnx_callee_eax = ((uint32_t)((int16_t)arg1)) - 1u;
        t33 = (YkWndAuctionMain_fn_1020a410(&pnx_callee_eax), pnx_callee_eax);
    }
    t34 = (*out_ecx);
    t35 = (*out_edx);
    if (((uint8_t)t33) == 0u)
    {
        edx = t35;
        goto L_101d94a9;
    }
    eax = t33;
    ecx = t34;
    edx = t35;
    *out_eax = (uint32_t)eax;
    *out_edx = edx;
    t36 = (XI_AT(-20) YmSePlayBeep((void **)ecx, (*out_edx), (*out_esi), pnx_callee_st, &pnx_callee_top, 0x27fu, out_ecx, out_edx));
    t37 = (*out_edx);
    *out_ebx = in_ebx;
    *out_esi = in_esi;
    *out_edx = t37;
    return t36;
L_101d94a9:;
    if (g_1066342c == 0)
    {
        eax = g_1066342c;
    }
    else
    {
        eax = g_1066342c;
        *out_eax = eax;
        t38 = ((struct o_101d84c0_v63 *)esi)->f_0;
        t39 = ((struct o_101d84c0_v63 *)esi)->f_4_2;
        t40 = (XI_AT(-20) YkWndSearchList_CloseSearch((struct o_1020a9d0_v118 *)g_10663428, edx, (*out_esi), &pnx_callee_eax, out_edx, &pnx_callee_esi));
        t41 = (*out_edx);
        t42 = ((uint32_t)t40 & 0xffffff00u) | (t38 == 4u);
        t43 = ((uint32_t)edi & 0xffff0000u) | t39;
        t44 = (XI_AT(-36) YkWndAuctionMainSubA_do_OpenSearch(0u, (struct o_101d8800_1 *)g_1066342c, 1u, t43, 0u, t42, in_df, reg_ebp, (*out_ebx), reg_edi, (*out_esi), out_ecx, out_edx));
        t45 = (*out_edx);
        eax = t44;
        edx = t45;
    }
    goto L_101d94da;
    return 0u;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define YkWndAuctionMain_fn_101d9330(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a11, a12, a13, a14) ((uint32_t)(uintptr_t)(XI_SP(a9) YkWndAuctionMain_fn_101d9330((struct o_10148b20_0 *)(uintptr_t)(a0), (a1), (uintptr_t)(uintptr_t)(a2), (a3), (uintptr_t)(uintptr_t)(a4), (a5), (uintptr_t)(uintptr_t)(a6), (a7), (a8), (uintptr_t *)(uintptr_t)(a10), (uintptr_t *)(uintptr_t)(a11), (uintptr_t *)(uintptr_t)(a12), (uintptr_t *)(uintptr_t)(a13), (uintptr_t *)(uintptr_t)(a14))))
