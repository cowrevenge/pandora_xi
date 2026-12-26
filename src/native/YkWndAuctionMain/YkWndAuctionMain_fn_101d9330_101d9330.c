/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_101d9330.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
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

void YkWndAuctionMain_fn_101d9330(struct YkWndAuctionMain *self, uint32_t arg1, uint32_t in_df, uint32_t in_eax, uint32_t in_ebp, uint32_t in_ebx, uint32_t in_edx, uint32_t in_esi, uint32_t in_zf, uint32_t pnx_sp0_src, uint32_t *out_eax, uint32_t *out_ebx, uint32_t *out_ecx, uint32_t *out_edx, uint32_t *out_esi)
{
    uint32_t pnx_callee_ebx = 0u;
    uint32_t pnx_callee_edi = 0u;
    uint32_t pnx_callee_esi = 0u;
    double pnx_callee_st = 0.0;
    unsigned pnx_callee_top = 0u;
    unsigned char *const pnx_sp0 = XI_PTR(unsigned char *, pnx_sp0_src);
    uint32_t pnx_esp = pnx_sp0_src;
uint32_t eax;
    uint32_t ebx;
    uint32_t ecx;
    uint32_t edi;
    uint32_t edx;
    uint32_t esi;
    uint32_t t1;
    uint32_t t10;
    uint32_t t11;
    uint32_t t12;
    uint32_t t13;
    uint32_t t14;
    uint32_t t15;
    uint32_t t16;
    uint32_t t17;
    uint32_t t18;
    uint32_t t19;
    uint32_t t2;
    uint32_t t20;
    uint32_t t21;
    uint32_t t22;
    uint32_t t23;
    uint32_t t24;
    uint32_t t25;
    uint32_t t26;
    uint32_t t27;
    uint32_t t28;
    uint32_t t29;
    uint32_t t3;
    uint32_t t30;
    uint32_t t31;
    uint32_t t32;
    uint32_t t33;
    uint32_t t34;
    uint32_t t35;
    uint32_t t36;
    uint32_t t37;
    uint32_t t38;
    uint32_t t39;
    uint32_t t4;
    uint32_t t40;
    uint32_t t41;
    uint32_t t42;
    uint32_t t43;
    uint32_t t44;
    uint32_t t45;
    uint32_t t46;
    uint32_t t47;
    uint32_t t48;
    uint32_t t5;
    uint32_t t6;
    uint32_t t7;
    uint32_t t8;
    uint32_t t9;
    if ((XI_GLOBAL(uint32_t, 0x10663428u)) == 0u)
    {
        eax = in_eax;
        edx = in_edx;
        goto L_101d94ea;
    }
    ecx = (XI_GLOBAL(uint32_t, 0x10663428u));
    *out_eax = in_eax;
    *out_edx = in_edx;
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x0u);
    t1 = YkWndSearchList_GetCurData(XI_CAST(unsigned char *, ecx), (pnx_esp - 0x4u));
    t2 = (*out_ecx);
    t3 = (*out_edx);
    if (t1 == 0u)
    {
        eax = t1;
        edx = t3;
        goto L_101d94ea;
    }
    ecx = t2;
    edx = t3;
    ebx = (XI_GLOBAL(uint32_t, 0x10663428u));
    esi = t1;
    edi = xi_ld16(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x10663428u))) + (2248));
    if ((uint32_t)(int16_t)arg1 == 1u) goto L_101d9494;
    if ((uint32_t)(int16_t)arg1 == 2u)
    {
        *out_ebx = ebx;
        *out_eax = (uint32_t)(int16_t)arg1 - 2u;
        *out_edx = edx;
        pnx_esp = pnx_sp0_src - 0x10u;
        t26 = (CTkMoneyCtrl_Open((XI_GLOBAL(uint32_t, 0x1057824cu)), 0u, 0u, 0x101d9500u, esi, ebx, edi, esi, in_zf, (pnx_esp - 0x14u), out_eax, (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx), &pnx_callee_esi), (*out_eax));
        t27 = (*out_edx);
        *out_ebx = ebx;
        *out_edx = t27;
        CTkMenuMng_CreateDrawMenu(0u, XI_CAST(unsigned char *, 0x10621838u), 0x1036f718u, 1u, 0u, edi, esi, in_zf, ebx, edi, esi, (pnx_esp - 0x10u), 0x1036f718u, 1u, 0u, out_eax, &pnx_callee_ebx, (uint32_t *)(uintptr_t)(out_ecx), &pnx_callee_edi, (uint32_t *)(uintptr_t)(out_edx), &pnx_callee_esi);
        t28 = (*out_edx);
        if (xi_ld32(XI_PTR(unsigned char *, esi) + (0)) != 4u)
        {
            eax = xi_ld32(XI_PTR(unsigned char *, esi) + (0));
            ecx = (XI_GLOBAL(uint32_t, 0x10578204u));
            edx = t28;
            *out_ebx = ebx;
            pnx_esp = pnx_sp0_src - 0x10u;
            t31 = (CTkItemInfo_Open(XI_CAST(unsigned char *, ecx), 2u, 0u, 0u, 0u, ebx, edi, esi, in_zf, (pnx_esp - 0x14u), out_eax, (uint32_t *)(uintptr_t)(out_edx)), (*out_eax));
            t32 = (*out_edx);
            eax = t31;
            edx = t32;
        }
        else
        {
            eax = xi_ld32(XI_PTR(unsigned char *, esi) + (0));
            ecx = (XI_GLOBAL(uint32_t, 0x10578204u));
            edx = t28;
            *out_ebx = ebx;
            pnx_esp = pnx_sp0_src - 0x10u;
            t29 = (CTkItemInfo_Open(XI_CAST(unsigned char *, ecx), 2u, 0u, 1u, 0u, ebx, edi, esi, in_zf, (pnx_esp - 0x14u), out_eax, (uint32_t *)(uintptr_t)(out_edx)), (*out_eax));
            t30 = (*out_edx);
            eax = t29;
            edx = t30;
        }
    }
    else
    {
        if ((uint32_t)(int16_t)arg1 != 3u)
        {
            eax = (uint32_t)(int16_t)arg1 - 3u;
        }
        else
        {
            if ((uint32_t)(int8_t)(uintptr_t)(self->field_0x15) == 0u)
            {
                eax = (uint32_t)(int8_t)(uintptr_t)(self->field_0x15);
                *out_ebx = ebx;
                *out_eax = eax;
                *out_edx = edx;
                pnx_esp = pnx_sp0_src - 0x10u;
                t24 = CTkMenuMng_CreateDrawMenu(0u, XI_CAST(unsigned char *, 0x10621838u), 0x1037ee64u, 1u, 0u, edi, esi, in_zf, ebx, edi, esi, (pnx_esp - 0x10u), 0x1037ee64u, 1u, 0u, out_eax, &pnx_callee_ebx, (uint32_t *)(uintptr_t)(out_ecx), &pnx_callee_edi, (uint32_t *)(uintptr_t)(out_edx), &pnx_callee_esi);
                t25 = (*out_edx);
                eax = t24;
                edx = t25;
            }
            else
            {
                eax = (uint32_t)(int8_t)(uintptr_t)(self->field_0x15);
                if (eax == 1u)
                {
                    eax = eax - 1u;
                    *out_ebx = ebx;
                    *out_eax = eax;
                    *out_edx = edx;
                    pnx_esp = pnx_sp0_src - 0x10u;
                    t22 = CTkMenuMng_CreateDrawMenu(0u, XI_CAST(unsigned char *, 0x10621838u), 0x1037ee50u, 1u, 0u, edi, esi, in_zf, ebx, edi, esi, (pnx_esp - 0x10u), 0x1037ee50u, 1u, 0u, out_eax, &pnx_callee_ebx, (uint32_t *)(uintptr_t)(out_ecx), &pnx_callee_edi, (uint32_t *)(uintptr_t)(out_edx), &pnx_callee_esi);
                    t23 = (*out_edx);
                    eax = t22;
                    edx = t23;
                }
                else
                {
                    eax = eax - 1u;
                    if (eax != 1u)
                    {
                        eax = eax - 1u;
                    }
                    else
                    {
                        eax = eax - 1u;
                        *out_eax = eax;
                        *out_ecx = (XI_GLOBAL(uint32_t, 0x10663448u));
                        *out_edx = edx;
                        t4 = (XI_GLOBAL(uint32_t, 0x10663448u));
                        pnx_esp = pnx_sp0_src - 0x10u;
                        t5 = YkWndAuctionMain_OnInitialUpdatePrimitive_shared_step(XI_CAST(unsigned char *, (*out_ecx)), edi, (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx));
                        t6 = (*out_ecx);
                        t7 = (*out_edx);
                        if ((uint8_t)t5 == 0u)
                        {
                            eax = t5;
                            ecx = t6;
                            edx = t7;
                            *out_esi = esi;
                            *out_eax = eax;
                            *out_edx = edx;
                            pnx_esp = pnx_sp0_src - 0x10u;
                            t14 = YkWndAuctionMarket_OnKeyDown_shared_step_b(ebx + 0x7ecu, 9u, 0u, esi);
                            t15 = (*out_edx);
                            if ((XI_GLOBAL(uint32_t, 0x10663448u)) == 0u)
                            {
                                eax = t14;
                                edx = t15;
                            }
                            else
                            {
                                ecx = (XI_GLOBAL(uint32_t, 0x10663448u));
                                ebx = ebx + 0x7ecu;
                                t16 = xi_ld16(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x10663428u))) + (2248));
                                *out_ebx = ebx;
                                *out_eax = t16;
                                *out_edx = (XI_GLOBAL(uint32_t, 0x10663428u));
                                t17 = (XI_GLOBAL(uint32_t, 0x10663428u));
                                pnx_esp = pnx_sp0_src - 0x10u;
                                t18 = (YkWndAuctionMarket_OnKeyDown_shared_step(ecx, t16, 9u, 0u, eax, (uint32_t *)(uintptr_t)(out_edx)), 0u);
                                t19 = (*out_edx);
                                eax = t18;
                                edx = t19;
                            }
                            *out_edx = edx;
                            pnx_esp = pnx_sp0_src - 0x10u;
                            t20 = (YkWndAuctionItem_Open(0u, XI_CAST(unsigned char *, (XI_GLOBAL(uint32_t, 0x10663428u))), 0u, 0u, in_df, in_ebp, ebx, edi, (*out_edx), esi, esi, (pnx_esp - 0xcu), out_eax, (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx), &pnx_callee_esi), (*out_eax));
                            t21 = (*out_edx);
                            eax = t20;
                            edx = t21;
                        }
                        else
                        {
                            eax = t5;
                            ecx = t6;
                            edx = t7;
                            *out_eax = eax;
                            *out_edx = edx;
                            pnx_esp = pnx_sp0_src - 0x10u;
                            t8 = (YkWndAuctionMarket_OnKeyDown_shared_step_a(edi, edi, eax, (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx)), 0u);
                            t9 = (*out_edx);
                            *out_edx = t9;
                            t10 = (YkWndAuctionMain_fn_101da6a0(edi, edx, (pnx_esp - 0x8u), out_eax, (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx)), (*out_eax));
                            t11 = (*out_edx);
                            *out_edx = t11;
                            t12 = (YkWndAuctionItem_Open(0u, XI_CAST(unsigned char *, (XI_GLOBAL(uint32_t, 0x10663428u))), 0u, 0u, in_df, in_ebp, ebx, edi, (*out_edx), esi, esi, (pnx_esp - 0xcu), out_eax, (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx), &pnx_callee_esi), (*out_eax));
                            t13 = (*out_edx);
                            eax = t12;
                            edx = t13;
                        }
                    }
                }
            }
        }
    }
L_101d94da: ;
    t46 = (self->field_0x8);
    *out_edx = edx;
    pnx_esp = pnx_sp0_src - 0x10u;
    t47 = (CTkMenuMng_DestroyDrawMenu_P15CTkMenuCtrlDatac(XI_CAST(unsigned char *, 0x10621838u), t46, 1u, eax, (*out_edx), (pnx_esp - 0xcu), out_eax, (uint32_t *)(uintptr_t)(out_edx)), (*out_eax));
    t48 = (*out_edx);
    eax = t47;
    edx = t48;
L_101d94ea: ;
    *out_ebx = in_ebx;
    *out_esi = in_esi;
    *out_edx = edx;
    return;
L_101d9494: ;
    *out_ecx = ecx;
    *out_edx = edx;
    pnx_esp = pnx_sp0_src - 0x10u;
    t33 = (YkWndAuctionMain_fn_1020a410(out_eax), (*out_eax));
    t34 = (*out_ecx);
    t35 = (*out_edx);
    if ((uint8_t)t33 == 0u)
    {
        edx = t35;
        goto L_101d94a9;
    }
    eax = t33;
    ecx = t34;
    edx = t35;
    *out_eax = eax;
    *out_edx = edx;
    pnx_esp = pnx_sp0_src - 0x10u;
    t36 = (YmSePlayBeep(XI_CAST(unsigned char *, ecx), edx, esi, (pnx_esp - 0x4u), &pnx_callee_st, &pnx_callee_top, 0u, (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx)), 0u);
    t37 = (*out_edx);
    *out_ebx = in_ebx;
    *out_esi = in_esi;
    *out_edx = t37;
    return;
L_101d94a9: ;
    if ((XI_GLOBAL(uint32_t, 0x1066342cu)) == 0u)
    {
        eax = (XI_GLOBAL(uint32_t, 0x1066342cu));
    }
    else
    {
        eax = (XI_GLOBAL(uint32_t, 0x1066342cu));
        *out_eax = eax;
        t38 = xi_ld32(XI_PTR(unsigned char *, esi) + (0));
        t39 = xi_ld16(XI_PTR(unsigned char *, esi) + (4));
        pnx_esp = pnx_sp0_src - 0x10u;
        t40 = (YkWndSearchList_CloseSearch(XI_CAST(unsigned char *, (XI_GLOBAL(uint32_t, 0x10663428u))), edx, esi, (pnx_esp - 0x4u), out_eax, (uint32_t *)(uintptr_t)(out_edx), &pnx_callee_esi), (*out_eax));
        t41 = (*out_edx);
        t42 = (t40 & 0xffffff00u) | t38 == 4u;
        t43 = (edi & 0xffff0000u) | t39;
        t44 = (YkWndAuctionMainSubA_do_OpenSearch(0u, XI_CAST(unsigned char *, (XI_GLOBAL(uint32_t, 0x1066342cu))), t43, 0u, t42, 1u, in_df, in_ebp, ebx, edi, esi, (pnx_esp - 0x14u), (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx)), 0u);
        t45 = (*out_edx);
        eax = t44;
        edx = t45;
    }
    goto L_101d94da;
}
