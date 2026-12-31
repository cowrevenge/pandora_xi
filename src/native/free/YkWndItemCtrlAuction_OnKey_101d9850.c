/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_101d9850.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "YkWndItemCtrlAuction_OnKey_101d9850.h"
#include "StringPageDestroyAll_10152f20.h"
#include "YkWndItemCtrlAuction_OnKey_shared_step_100feb80.h"
#include "BetYnCallBack_shared_step_101d75d0.h"
#include "CTkHelp_SetHelpString_1013a320.h"
#include "CTkItemData_LoadItemDataNow_NOICON_1015bc40.h"
#include "CTkMenuMng_CreateDrawMenu_1015e350.h"
#include "CTkMoneyCtrl_Open_10140d90.h"
#include "CTkMoneyCtrl_fn_10037b90_10037b90.h"
#include "CTkMsgWinData_AddErrorString_10129eb0.h"
#include "ChatLog_AddMessage7Code37B_10129e30.h"
#include "YkWndAuctionMain_YkWndAuctionMain_wraps_CloseSearch_101d9770.h"
#include "YkWndAuctionMain_fn_1020a410_1020a410.h"
#include "YkWndItem_Close_101f2600.h"
#include "YmSePlayBeep_10037c50.h"
#include "fn_10312031_10312031.h"

uint32_t YkWndItemCtrlAuction_OnKey(uint32_t pnx_entry, unsigned char *self, uint32_t arg4, uint32_t arg1, uint32_t in_df, uint32_t in_ebp, uint32_t in_ebx, uint32_t in_edi, uint32_t in_edx, uint32_t in_esi, uint32_t in_zf, uint32_t machine_ebp, uint32_t machine_ebx, uint32_t machine_esi, uint32_t pnx_sp0_src, uint32_t *out_eax, uint32_t *out_ebp, uint32_t *out_ebx, uint32_t *out_ecx, uint32_t *out_edi, uint32_t *out_edx, uint32_t *out_esi)
{
    uint32_t pnx_callee_eax = 0u;
    uint32_t pnx_callee_ecx = 0u;
    uint32_t pnx_callee_edx = 0u;
    uint32_t pnx_callee_ebp = 0u;
    uint32_t pnx_callee_ebx = 0u;
    uint32_t pnx_callee_edi = 0u;
    uint32_t pnx_callee_esi = 0u;
    double pnx_callee_st[8] = {0.0};
    unsigned pnx_callee_top = 0u;
    unsigned char *const pnx_sp0 = XI_PTR(unsigned char *, pnx_sp0_src);
    uint32_t pnx_esp = pnx_sp0_src - 0xa4u;
uint32_t eax;
    uint32_t ebx = in_ebx;
    uint32_t ecx;
    uint32_t edx;
    uint32_t esi = in_esi;
    uint32_t loc_88;
    uint32_t loc_8c;
    uint32_t loc_90;
    uint32_t loc_94;
    uint32_t loc_98;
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
    uint32_t t49;
    uint32_t t5;
    uint32_t t50;
    uint32_t t51;
    uint32_t t52;
    uint32_t t6;
    uint32_t t7;
    uint32_t t8;
    uint32_t t9;
    ;
;
    switch (pnx_entry)
    {
    case 0x101d9866u: ecx = (*out_ecx); in_edx = (*out_edx); in_ebx = machine_ebx; esi = machine_esi; in_edi = xi_ld32(pnx_sp0 + (-148)); in_esi = xi_ld32(pnx_sp0 + (-144)); in_ebp = xi_ld32(pnx_sp0 + (-140)); *out_ebp = xi_ld32(pnx_sp0 + (-140)); *out_edi = xi_ld32(pnx_sp0 + (-148)); *out_esi = xi_ld32(pnx_sp0 + (-144)); goto E_101d9866;
    case 0x101d986du: ecx = (*out_ecx); in_edx = (*out_edx); in_ebx = machine_ebx; esi = machine_esi; in_edi = xi_ld32(pnx_sp0 + (-148)); in_esi = xi_ld32(pnx_sp0 + (-144)); in_ebp = xi_ld32(pnx_sp0 + (-140)); *out_ebp = xi_ld32(pnx_sp0 + (-140)); *out_edi = xi_ld32(pnx_sp0 + (-148)); *out_esi = xi_ld32(pnx_sp0 + (-144)); goto E_101d986d;
    case 0x101d9885u: self = XI_CAST(unsigned char *, (*out_ecx)); in_edx = (*out_edx); in_ebx = machine_ebx; esi = machine_esi; in_edi = xi_ld32(pnx_sp0 + (-148)); in_esi = xi_ld32(pnx_sp0 + (-144)); in_ebp = xi_ld32(pnx_sp0 + (-140)); *out_ebp = xi_ld32(pnx_sp0 + (-140)); *out_edi = xi_ld32(pnx_sp0 + (-148)); *out_esi = xi_ld32(pnx_sp0 + (-144)); goto E_101d9885;
    case 0x101d9892u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); in_ebx = machine_ebx; self = XI_CAST(unsigned char *, machine_ebp); esi = machine_esi; goto E_101d9892;
    case 0x101d98c6u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; self = XI_CAST(unsigned char *, machine_ebp); esi = machine_esi; goto E_101d98c6;
    case 0x101d98d2u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; self = XI_CAST(unsigned char *, machine_ebp); esi = machine_esi; goto E_101d98d2;
    case 0x101d98d6u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; self = XI_CAST(unsigned char *, machine_ebp); esi = machine_esi; goto E_101d98d6;
    case 0x101d98d8u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; self = XI_CAST(unsigned char *, machine_ebp); esi = machine_esi; goto E_101d98d8;
    case 0x101d98ebu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; self = XI_CAST(unsigned char *, machine_ebp); esi = machine_esi; goto E_101d98eb;
    case 0x101d98ffu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; goto E_101d98ff;
    case 0x101d9906u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; self = XI_CAST(unsigned char *, machine_ebp); esi = machine_esi; goto E_101d9906;
    case 0x101d990au: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; self = XI_CAST(unsigned char *, machine_ebp); esi = machine_esi; goto E_101d990a;
    case 0x101d9914u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; self = XI_CAST(unsigned char *, machine_ebp); esi = machine_esi; goto E_101d9914;
    case 0x101d991au: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; self = XI_CAST(unsigned char *, machine_ebp); esi = machine_esi; goto E_101d991a;
    case 0x101d991eu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; self = XI_CAST(unsigned char *, machine_ebp); esi = machine_esi; goto E_101d991e;
    case 0x101d994eu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; self = XI_CAST(unsigned char *, machine_ebp); esi = machine_esi; loc_98 = xi_ld32(pnx_sp0 + (-152)); goto E_101d994e;
    case 0x101d995cu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; loc_98 = xi_ld32(pnx_sp0 + (-152)); goto E_101d995c;
    case 0x101d995eu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; loc_98 = xi_ld32(pnx_sp0 + (-152)); goto E_101d995e;
    case 0x101d997bu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; self = XI_CAST(unsigned char *, machine_ebp); esi = machine_esi; loc_98 = xi_ld32(pnx_sp0 + (-152)); goto E_101d997b;
    case 0x101d99a2u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; goto E_101d99a2;
    case 0x101d99bcu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; loc_98 = xi_ld32(pnx_sp0 + (-152)); goto E_101d99bc;
    case 0x101d9a05u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; loc_94 = xi_ld32(pnx_sp0 + (-148)); loc_90 = xi_ld32(pnx_sp0 + (-144)); loc_8c = xi_ld32(pnx_sp0 + (-140)); loc_88 = xi_ld32(pnx_sp0 + (-136)); goto E_101d9a05;
    default: break;
    }
E_101d9850:
    xi_st32(pnx_sp0 + (-136), (uint32_t)(in_ebx));
    xi_st32(pnx_sp0 + (-140), (uint32_t)(in_ebp));
    xi_st32(pnx_sp0 + (-144), (uint32_t)(in_esi));
    xi_st32(pnx_sp0 + (-148), (uint32_t)(in_edi));
    if ((uint32_t)(int16_t)arg1 == 5u) goto L_101d9885;
E_101d9866:
    if ((uint32_t)(int16_t)arg1 != 6u)
    {
        eax = (uint32_t)(int16_t)arg1 - 6u;
        edx = in_edx;
        loc_88 = in_ebx;
        loc_8c = in_ebp;
        loc_90 = in_esi;
        loc_94 = in_edi;
        goto L_101d9a05;
    }
E_101d986d:
    *out_eax = (uint32_t)(int16_t)arg1 - 6u;
    *out_edx = in_edx;
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x94u);
    t1 = YkWndItem_Close(XI_CAST(unsigned char *, (XI_GLOBAL(uint32_t, 0x10663740u))), 0u, ebx, 0u, esi, (pnx_esp - 0x4u), (uint32_t *)(uintptr_t)(out_edx));
    t2 = (*out_edx);
    *out_ebx = in_ebx;
    *out_esi = in_esi;
    *out_edi = in_edi;
    *out_ebp = in_ebp;
    *out_edx = t2;
    return t1;
L_101d9885: ;
E_101d9885:
    *out_edx = in_edx;
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x94u);
    t3 = (YkWndAuctionMain_fn_1020a410((uint32_t *)(uintptr_t)(out_eax)), (*out_eax));
    t4 = (*out_edx);
    if ((uint8_t)t3 != 0u)
    {
        eax = t3;
        edx = t4;
        loc_88 = in_ebx;
        loc_8c = in_ebp;
        loc_90 = in_esi;
        loc_94 = in_edi;
        goto L_101d9a05;
    }
    edx = t4;
E_101d9892:
    xi_st32(XI_PTR(unsigned char *, pnx_sp0_src) + (-152), (uint32_t)(xi_ld16(XI_PTR(unsigned char *, arg4) + (0))));
    *out_eax = xi_ld16(XI_PTR(unsigned char *, arg4) + (0));
    *out_edx = edx;
    t5 = xi_ld16(XI_PTR(unsigned char *, arg4) + (0));
    t6 = (XI_GLOBAL(uint32_t, 0x10621808u));
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x94u);
    t7 = CTkItemData_LoadItemDataNow_NOICON(0u, XI_CAST(unsigned char *, t6), t5, in_edi, edx, esi, in_edi, (pnx_esp - 0x8u), (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_ecx), &pnx_callee_edi, (uint32_t *)(uintptr_t)(out_edx), &pnx_callee_esi);
    t8 = (*out_ecx);
    t9 = (*out_edx);
    t10 = xi_ld16(XI_PTR(unsigned char *, t7) + (12));
    t11 = xi_ld8(XI_PTR(unsigned char *, t7) + (435));
    xi_st8(XI_PTR(unsigned char *, t7) + (435), (uint8_t)((uint8_t)(t11 + 1u)));
    if ((uint16_t)t10 <= 1u)
    {
        eax = (t7 & 0xffff0000u) | t10;
        ecx = (t8 & 0xffffff00u) | (uint8_t)(t11 + 1u);
        edx = t9;
        ebx = (in_ebx & 0xffffff00u) | (uint8_t)(t11 + 1u);
        esi = t7;
        goto L_101d98d6;
    }
    eax = (t7 & 0xffff0000u) | t10;
    ecx = (t8 & 0xffffff00u) | (uint8_t)(t11 + 1u);
    ebx = (in_ebx & 0xffffff00u) | (uint8_t)(t11 + 1u);
    esi = t7;
E_101d98c6:
    if ((uint16_t)eax != xi_ld32(XI_PTR(unsigned char *, arg4) + (4)))
    {
        eax = (uint16_t)eax;
        edx = xi_ld32(XI_PTR(unsigned char *, arg4) + (4));
        goto L_101d98d6;
    }
    eax = (uint16_t)eax;
    edx = xi_ld32(XI_PTR(unsigned char *, arg4) + (4));
E_101d98d2:
    ebx = (ebx & 0xffffff00u) | 1u;
L_101d98d8: ;
E_101d98d8:
    t12 = xi_ld8(XI_PTR(unsigned char *, esi) + (45));
    xi_st8(pnx_sp0 + (-132), (uint8_t)((uint8_t)ebx));
    xi_st8(XI_PTR(unsigned char *, esi) + (435), (uint8_t)((uint8_t)((uint8_t)ecx - 1u)));
    if ((uint8_t)t12 == 0u)
    {
        eax = (eax & 0xffffff00u) | t12;
        ecx = (ecx & 0xffffff00u) | (uint8_t)((uint8_t)ecx - 1u);
        goto L_101d990a;
    }
    eax = (eax & 0xffffff00u) | t12;
E_101d98eb:
    xi_st32(pnx_sp0 + (-152), (uint32_t)(arg4 + 0x10u));
    t13 = (edx & 0xffff0000u) | xi_ld16(XI_PTR(unsigned char *, arg4) + (0));
    xi_st32(pnx_sp0 + (-156), (uint32_t)(t13));
    *out_eax = eax;
    *out_ecx = arg4 + 0x10u;
    *out_edx = t13;
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x94u);
    t14 = YkWndItemCtrlAuction_OnKey_shared_step(arg4 + 0x10u);
    t15 = (*out_ecx);
    t16 = (*out_edx);
    if ((uint8_t)t14 != 0u)
    {
        eax = t14;
        ecx = t15;
        edx = t16;
        goto L_101d9906;
    }
    eax = t14;
    edx = t16;
E_101d98ff:
    xi_st32(pnx_sp0 + (-152), (uint32_t)(0xb0u));
    loc_98 = 0xb0u;
L_101d995e: ;
E_101d995e:
    *out_ebx = ebx;
    *out_eax = eax;
    *out_edx = edx;
    t29 = (XI_GLOBAL(uint32_t, 0x10578158u));
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x94u);
    t30 = ChatLog_AddMessage7Code37B(XI_CAST(unsigned char *, t29), loc_98, 0u, in_df, 0u, ebx, 0u, edx, esi, 0u, 0u, 0u, in_zf, (pnx_esp - 0x8u), loc_98, 0u, 0u, (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_edx));
    t31 = (*out_ecx);
    t32 = (*out_edx);
    *out_edx = t32;
    t33 = YmSePlayBeep(XI_CAST(unsigned char *, t31), edx, esi, (pnx_esp - 0x4u), pnx_callee_st, &pnx_callee_top, 0u, (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx));
    t34 = (*out_edx);
    *out_ebx = xi_ld32(pnx_sp0 + (-136));
    *out_esi = xi_ld32(pnx_sp0 + (-144));
    *out_edi = xi_ld32(pnx_sp0 + (-148));
    *out_ebp = xi_ld32(pnx_sp0 + (-140));
    *out_edx = t34;
    return t33;
L_101d98d6: ;
E_101d98d6:
    ebx = ebx & 0xffffff00u;
    goto L_101d98d8;
L_101d9906: ;
E_101d9906:
    ebx = (ebx & 0xffffff00u) | xi_ld8(pnx_sp0 + (-132));
L_101d990a: ;
E_101d990a:
    if (xi_ld16(XI_PTR(unsigned char *, esi) + (12)) <= 1u)
    {
        eax = (eax & 0xffff0000u) | xi_ld16(XI_PTR(unsigned char *, esi) + (12));
    }
    else
    {
        eax = (eax & 0xffff0000u) | xi_ld16(XI_PTR(unsigned char *, esi) + (12));
E_101d9914:
        if (xi_ld32(XI_PTR(unsigned char *, arg4) + (4)) != 1u)
        {
E_101d991a:
            if ((uint8_t)ebx == 0u)
            {
E_101d991e:
                xi_st32(pnx_sp0 + (-152), (uint32_t)((uint16_t)eax));
                xi_st32(pnx_sp0 + (-156), (uint32_t)(0x1bu));
                xi_st32(pnx_sp0 + (-160), (uint32_t)(0xau));
                *out_eax = (uint16_t)eax;
                *out_ecx = ecx;
                *out_edx = edx;
                pnx_esp = pnx_sp0_src - 0x98u;
                t17 = StringPageDestroyAll(XI_CAST(unsigned char *, 0u), 0x1bu, 0u, pnx_esp, 0xau, 0x1bu, &pnx_callee_eax, &pnx_callee_ecx, &pnx_callee_edx);
                t18 = (*out_ecx);
                t19 = (*out_edx);
                xi_st32(pnx_sp0 + (-156), (uint32_t)(t17));
                xi_st32(pnx_sp0 + (-160), (uint32_t)((uint32_t)(pnx_sp0_src + (uint32_t)(-128))));
                *out_ebx = ebx;
                *out_eax = (uint32_t)(pnx_sp0_src + (uint32_t)(-128));
                *out_edx = t19;
                pnx_esp = pnx_sp0_src - 0x8cu;
                t20 = fn_10312031(0u, XI_CAST(unsigned char *, (*out_ecx)), (uint32_t)(pnx_sp0_src + (uint32_t)(-128)), t17, in_ebp, edx, esi, esi, (pnx_esp - 0x18u), (uint32_t *)(uintptr_t)(out_eax), &pnx_callee_ebp, (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx), &pnx_callee_esi);
                t21 = (*out_edx);
                xi_st32(pnx_sp0 + (-152), (uint32_t)((uint32_t)(pnx_sp0_src + (uint32_t)(-128))));
                *out_ebx = ebx;
                *out_edx = t21;
                t22 = (XI_GLOBAL(uint32_t, 0x10578158u));
            pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x94u);
                t23 = CTkMsgWinData_AddErrorString(XI_CAST(unsigned char *, t22), (uint32_t)(pnx_sp0_src + (uint32_t)(-128)), 0u, 0u, in_df, 0u, ebx, 0u, edx, esi, 0u, 0u, 0u, in_zf, (pnx_esp - 0x8u), (uint32_t *)(uintptr_t)(out_eax));
                t24 = (*out_ecx);
                t25 = (*out_edx);
                eax = t23;
                ecx = t24;
                edx = t25;
            }
        }
    }
E_101d994e:
    xi_st32(pnx_sp0 + (-152), (uint32_t)(1u));
    *out_eax = eax;
    *out_ecx = ecx;
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x94u);
    t26 = BetYnCallBack_shared_step(1u);
    t27 = (*out_ecx);
    t28 = (*out_edx);
    if ((int32_t)t26 >= 0)
    {
        ecx = t27;
        edx = t28;
        goto L_101d997b;
    }
    eax = t26;
    edx = t28;
E_101d995c:
    xi_st32(pnx_sp0 + (-152), (uint32_t)(0x6du));
    loc_98 = 0x6du;
    goto L_101d995e;
L_101d997b: ;
E_101d997b:
    t35 = (edx & 0xffffff00u) | xi_ld8(XI_PTR(unsigned char *, esi) + (12));
    xi_st32(pnx_sp0 + (-152), (uint32_t)(t35));
    t36 = xi_ld32(pnx_sp0 + (-132));
    xi_st32(pnx_sp0 + (-156), (uint32_t)(t36));
    t37 = (ecx & 0xffff0000u) | xi_ld16(XI_PTR(unsigned char *, arg4) + (0));
    xi_st32(pnx_sp0 + (-160), (uint32_t)(t37));
    *out_ecx = (uint32_t)(uintptr_t)(self);
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x94u);
    YkWndAuctionMain_YkWndAuctionMain_wraps_CloseSearch(0u, t37, t36, t35, in_df, in_ebp, ebx, in_edi, t35, esi, (pnx_esp - 0x10u), &pnx_callee_ebx, (uint32_t *)(uintptr_t)(out_edx));
    t38 = (*out_ecx);
    t39 = (*out_edx);
    xi_st8(self + (4), (uint8_t)(1u));
    t40 = xi_ld8(XI_PTR(unsigned char *, arg4) + (2));
    xi_st8(self + (5), (uint8_t)((uint8_t)t40));
    if ((XI_GLOBAL(uint32_t, 0x105781f8u)) == 0u)
    {
        eax = (XI_GLOBAL(uint32_t, 0x105781f8u));
        edx = (t39 & 0xffffff00u) | t40;
    }
    else
    {
        eax = (XI_GLOBAL(uint32_t, 0x105781f8u));
        ecx = t38;
        edx = (t39 & 0xffffff00u) | t40;
E_101d99a2:
        xi_st32(pnx_sp0 + (-152), (uint32_t)(2u));
        xi_st32(pnx_sp0 + (-156), (uint32_t)(0x37u));
        xi_st32(pnx_sp0 + (-160), (uint32_t)(0xeu));
        *out_eax = eax;
        *out_edx = edx;
        pnx_esp = pnx_sp0_src - 0x98u;
        t41 = StringPageDestroyAll(XI_CAST(unsigned char *, 0u), 0x37u, 0u, pnx_esp, 0xeu, 0x37u, &pnx_callee_eax, &pnx_callee_ecx, &pnx_callee_edx);
        t42 = (*out_edx);
        xi_st32(pnx_sp0 + (-156), (uint32_t)(t41));
        *out_edx = t42;
    pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x94u);
        t43 = (CTkHelp_SetHelpString((XI_GLOBAL(uint32_t, 0x105781f8u)), t41, t41, 2u, (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx)), 0u);
        t44 = (*out_edx);
        eax = t43;
        edx = t44;
    }
E_101d99bc:
    xi_st32(pnx_sp0 + (-152), (uint32_t)(0u));
    xi_st32(pnx_sp0 + (-156), (uint32_t)(1u));
    xi_st32(pnx_sp0 + (-160), (uint32_t)(0x1036f718u));
    *out_ebx = ebx;
    *out_edx = edx;
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x94u);
    CTkMenuMng_CreateDrawMenu(0u, XI_CAST(unsigned char *, 0x10621838u), 0x1036f718u, 1u, 0u, in_edi, esi, in_zf, ebx, in_edi, esi, (pnx_esp - 0x10u), 0x1036f718u, 1u, 0u, (uint32_t *)(uintptr_t)(out_eax), &pnx_callee_ebx, (uint32_t *)(uintptr_t)(out_ecx), &pnx_callee_edi, (uint32_t *)(uintptr_t)(out_edx), &pnx_callee_esi);
    t45 = (*out_edx);
    xi_st32(pnx_sp0 + (-152), (uint32_t)(arg4));
    xi_st32(pnx_sp0 + (-156), (uint32_t)(0x101d9a20u));
    xi_st32(pnx_sp0 + (-160), (uint32_t)(0x3b9ac9ffu));
    xi_st32(pnx_sp0 + (-164), (uint32_t)(0u));
    t46 = (uint8_t)ebx == 0u;
    t47 = (XI_GLOBAL(uint32_t, 0x1057824cu));
    XI_GLOBAL(uint32_t, 0x10663464u) = (uint32_t)(t46);
;
    *out_ebx = ebx;
    *out_eax = t46;
    *out_edx = t45;
    t48 = (CTkMoneyCtrl_Open(t47, 0u, 0x3b9ac9ffu, 0x101d9a20u, arg4, ebx, 0u, esi, 0u, (pnx_esp - 0x14u), (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx), &pnx_callee_esi), (*out_eax));
    t49 = (*out_edx);
    t50 = (XI_GLOBAL(uint32_t, 0x1057824cu));
    xi_st32(XI_PTR(unsigned char *, t50) + (52), (uint32_t)(0x101d97b0u));
    *out_edx = t49;
    t51 = CTkMoneyCtrl_fn_10037b90(XI_CAST(struct CTkMoneyCtrl *, t50), edx, esi, (pnx_esp - 0x4u), pnx_callee_st, &pnx_callee_top, 0u, (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx));
    t52 = (*out_edx);
    eax = t51;
    edx = t52;
    loc_88 = xi_ld32(pnx_sp0 + (-136));
    loc_8c = xi_ld32(pnx_sp0 + (-140));
    loc_90 = xi_ld32(pnx_sp0 + (-144));
    loc_94 = xi_ld32(pnx_sp0 + (-148));
L_101d9a05: ;
E_101d9a05:
    *out_ebx = loc_88;
    *out_esi = loc_90;
    *out_edi = loc_94;
    *out_ebp = loc_8c;
    *out_edx = edx;
    return eax;
}
