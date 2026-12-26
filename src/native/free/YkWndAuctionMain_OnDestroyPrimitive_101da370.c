/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_101da370.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "YkWndAuctionMain_OnDestroyPrimitive_101da370.h"
#include "CTkMenuMng_DestroyDrawMenu_P15CTkMenuCtrlDatac_1015e790.h"
#include "CTkMenuMng_destroy_menu_by_name_1015e910.h"
#include "CTkMoneyCtrl_Close_10140e40.h"
#include "KaHelpMes_ResetLoadMes_10221300.h"
#include "YkWndAuctionMain_YkWndAuctionMain_do_sys_get_frame_delta_clamped_101d7ac0.h"
#include "YkWndItem_Close_101f2600.h"
#include "YkWndSearchList_ClearAllCache_1020a4c0.h"
#include "auction_sort_write_101d7820.h"
#include "operator_delete_10311bf0.h"

void YkWndAuctionMain_OnDestroyPrimitive(uint32_t in_eax, uint32_t in_ebx, uint32_t in_edx, uint32_t in_esi, uint32_t pnx_sp0_src, uint32_t *out_eax, uint32_t *out_ebx, uint32_t *out_ecx, uint32_t *out_edx)
{
    uint32_t pnx_callee_esi = 0u;
    double pnx_callee_st = 0.0;
    unsigned pnx_callee_top = 0u;
    unsigned char *const pnx_sp0 = XI_PTR(unsigned char *, pnx_sp0_src);
    uint32_t pnx_esp = pnx_sp0_src;
uint32_t eax;
    uint32_t ecx;
    uint32_t edx;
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
    uint32_t t53;
    uint32_t t54;
    uint32_t t6;
    uint32_t t7;
    uint32_t t8;
    uint32_t t9;
    *out_edx = in_edx;
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x0u);
    (YkWndAuctionMain_YkWndAuctionMain_do_sys_get_frame_delta_clamped(XI_CAST(struct YkWndAuctionMain *, (*out_ecx)), 1u, 0u, in_eax, 0u, 0u, (*out_edx), in_esi, (pnx_esp - 0x8u), &pnx_callee_st, &pnx_callee_top, 0u, (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx)), 0u);
    t1 = (*out_edx);
    if ((XI_GLOBAL(uint32_t, 0x105781f8u)) == 0u)
    {
        eax = (XI_GLOBAL(uint32_t, 0x105781f8u));
        edx = t1;
    }
    else
    {
        eax = (XI_GLOBAL(uint32_t, 0x105781f8u));
        edx = t1;
        *out_eax = eax;
        *out_edx = edx;
        pnx_esp = pnx_sp0_src - 0x4u;
        t2 = (KaHelpMes_ResetLoadMes(XI_CAST(uint32_t *, eax + 0x20u), 0x80000000u), 0u);
        t3 = (*out_edx);
        eax = t2;
        edx = t3;
    }
    *out_eax = eax;
    pnx_esp = pnx_sp0_src - 0x4u;
    t4 = (CTkMoneyCtrl_Close(0u, XI_CAST(unsigned char *, (XI_GLOBAL(uint32_t, 0x1057824cu))), eax, edx, in_esi, in_esi, (pnx_esp - 0x4u), (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx), &pnx_callee_esi), 0u);
    t5 = (*out_edx);
    *out_edx = t5;
    (CTkMenuMng_destroy_menu_by_name(XI_CAST(unsigned char *, 0x10621838u), 0x1036f718u, 0u, (pnx_esp - 0x8u), (uint32_t *)(uintptr_t)(out_edx)), 0u);
    t6 = (*out_edx);
    t7 = (XI_GLOBAL(uint32_t, 0x10664514u));
    xi_st8(XI_PTR(unsigned char *, t7) + (58), (uint8_t)(0u));
    xi_st32(XI_PTR(unsigned char *, t7) + (20), (uint32_t)(0u));
    t8 = xi_ld32(XI_PTR(unsigned char *, t7) + (8));
    *out_edx = t6;
    (CTkMenuMng_DestroyDrawMenu_P15CTkMenuCtrlDatac(XI_CAST(unsigned char *, 0x10621838u), t8, 1u, t8, (*out_edx), (pnx_esp - 0xcu), out_eax, (uint32_t *)(uintptr_t)(out_edx)), (*out_eax));
    t9 = (*out_edx);
    t10 = (XI_GLOBAL(uint32_t, 0x10664520u));
    t11 = xi_ld32(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x10664520u))) + (8));
    xi_st8(XI_PTR(unsigned char *, t10) + (58), (uint8_t)(0u));
    xi_st32(XI_PTR(unsigned char *, t10) + (20), (uint32_t)(0u));
    *out_edx = t9;
    t12 = (CTkMenuMng_DestroyDrawMenu_P15CTkMenuCtrlDatac(XI_CAST(unsigned char *, 0x10621838u), t11, 1u, t10, (*out_edx), (pnx_esp - 0xcu), out_eax, (uint32_t *)(uintptr_t)(out_edx)), (*out_eax));
    t13 = (*out_edx);
    *out_ebx = 0u;
    t14 = YkWndItem_Close(XI_CAST(unsigned char *, (XI_GLOBAL(uint32_t, 0x10663740u))), 0u, 0u, 0u, 0u, (pnx_esp - 0x4u), (uint32_t *)(uintptr_t)(out_edx));
    t15 = (XI_GLOBAL(uint32_t, 0x1066342cu));
    xi_st16(XI_PTR(unsigned char *, t15) + (2202), (uint16_t)(0xffffu));
    *out_edx = t15;
    t16 = (YkWndSearchList_ClearAllCache(XI_CAST(unsigned char *, (XI_GLOBAL(uint32_t, 0x10663428u))), edx, (pnx_esp - 0x4u), out_eax, (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx)), (*out_eax));
    t17 = (*out_edx);
    *out_edx = t17;
    t18 = (CTkMenuMng_destroy_menu_by_name(XI_CAST(unsigned char *, 0x10621838u), 0x1037ef68u, 0u, (pnx_esp - 0x8u), (uint32_t *)(uintptr_t)(out_edx)), 0u);
    t19 = (*out_edx);
    *out_edx = t19;
    t20 = (CTkMenuMng_destroy_menu_by_name(XI_CAST(unsigned char *, 0x10621838u), 0x1037ef54u, 0u, (pnx_esp - 0x8u), (uint32_t *)(uintptr_t)(out_edx)), 0u);
    t21 = (*out_edx);
    *out_edx = t21;
    t22 = (CTkMenuMng_destroy_menu_by_name(XI_CAST(unsigned char *, 0x10621838u), 0x1037ef40u, 0u, (pnx_esp - 0x8u), (uint32_t *)(uintptr_t)(out_edx)), 0u);
    t23 = (*out_edx);
    *out_edx = t23;
    t24 = (CTkMenuMng_destroy_menu_by_name(XI_CAST(unsigned char *, 0x10621838u), 0x1037ef2cu, 0u, (pnx_esp - 0x8u), (uint32_t *)(uintptr_t)(out_edx)), 0u);
    t25 = (*out_edx);
    *out_edx = t25;
    t26 = (CTkMenuMng_destroy_menu_by_name(XI_CAST(unsigned char *, 0x10621838u), 0x1037ef18u, 0u, (pnx_esp - 0x8u), (uint32_t *)(uintptr_t)(out_edx)), 0u);
    t27 = (*out_edx);
    *out_edx = t27;
    t28 = (CTkMenuMng_destroy_menu_by_name(XI_CAST(unsigned char *, 0x10621838u), 0x1037ef04u, 0u, (pnx_esp - 0x8u), (uint32_t *)(uintptr_t)(out_edx)), 0u);
    t29 = (*out_edx);
    *out_edx = t29;
    t30 = (CTkMenuMng_destroy_menu_by_name(XI_CAST(unsigned char *, 0x10621838u), 0x1037eef0u, 0u, (pnx_esp - 0x8u), (uint32_t *)(uintptr_t)(out_edx)), 0u);
    t31 = (*out_edx);
    *out_edx = t31;
    t32 = (CTkMenuMng_destroy_menu_by_name(XI_CAST(unsigned char *, 0x10621838u), 0x1037eedcu, 0u, (pnx_esp - 0x8u), (uint32_t *)(uintptr_t)(out_edx)), 0u);
    t33 = (*out_edx);
    *out_edx = t33;
    t34 = (CTkMenuMng_destroy_menu_by_name(XI_CAST(unsigned char *, 0x10621838u), 0x1037eec8u, 0u, (pnx_esp - 0x8u), (uint32_t *)(uintptr_t)(out_edx)), 0u);
    t35 = (*out_edx);
    *out_edx = t35;
    t36 = (CTkMenuMng_destroy_menu_by_name(XI_CAST(unsigned char *, 0x10621838u), 0x1037ee3cu, 0u, (pnx_esp - 0x8u), (uint32_t *)(uintptr_t)(out_edx)), 0u);
    t37 = (*out_edx);
    *out_edx = t37;
    t38 = (CTkMenuMng_destroy_menu_by_name(XI_CAST(unsigned char *, 0x10621838u), 0x1037eea0u, 0u, (pnx_esp - 0x8u), (uint32_t *)(uintptr_t)(out_edx)), 0u);
    t39 = (*out_edx);
    *out_edx = t39;
    t40 = (CTkMenuMng_destroy_menu_by_name(XI_CAST(unsigned char *, 0x10621838u), 0x1037ee8cu, 0u, (pnx_esp - 0x8u), (uint32_t *)(uintptr_t)(out_edx)), 0u);
    t41 = (*out_edx);
    *out_edx = t41;
    t42 = (CTkMenuMng_destroy_menu_by_name(XI_CAST(unsigned char *, 0x10621838u), 0x1037ee78u, 0u, (pnx_esp - 0x8u), (uint32_t *)(uintptr_t)(out_edx)), 0u);
    t43 = (*out_edx);
    *out_edx = t43;
    t44 = (CTkMenuMng_destroy_menu_by_name(XI_CAST(unsigned char *, 0x10621838u), 0x1037ee64u, 0u, (pnx_esp - 0x8u), (uint32_t *)(uintptr_t)(out_edx)), 0u);
    t45 = (*out_edx);
    *out_edx = t45;
    t46 = (CTkMenuMng_destroy_menu_by_name(XI_CAST(unsigned char *, 0x10621838u), 0x1037ee50u, 0u, (pnx_esp - 0x8u), (uint32_t *)(uintptr_t)(out_edx)), 0u);
    t47 = (*out_edx);
    *out_edx = t47;
    t48 = (XI_GLOBAL(uint32_t, 0x10663448u));
    (auction_sort_write(XI_CAST(unsigned char *, t48), edx, (pnx_esp - 0x4u), (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx)), 0u);
    t49 = (*out_ecx);
    t50 = (*out_edx);
    if ((XI_GLOBAL(uint32_t, 0x10663448u)) == 0u)
    {
        ecx = t49;
        edx = t50;
    }
    else
    {
        eax = (XI_GLOBAL(uint32_t, 0x10663448u));
        ecx = t49;
        edx = t50;
        *out_ecx = ecx;
        *out_edx = edx;
        pnx_esp = pnx_sp0_src - 0x4u;
        operator_delete(eax, (pnx_esp - 0x8u), out_eax, (uint32_t *)(uintptr_t)(out_ecx));
        t51 = (*out_ecx);
        t52 = (*out_edx);
        XI_GLOBAL(uint32_t, 0x10663448u) = (uint32_t)(0u);
;
        ecx = t51;
        edx = t52;
    }
    if ((XI_GLOBAL(uint32_t, 0x10663444u)) == 0u)
    {
        eax = (XI_GLOBAL(uint32_t, 0x10663444u));
    }
    else
    {
        eax = (XI_GLOBAL(uint32_t, 0x10663444u));
        *out_eax = eax;
        *out_edx = edx;
        pnx_esp = pnx_sp0_src - 0x4u;
        t53 = operator_delete(eax, (pnx_esp - 0x8u), out_eax, (uint32_t *)(uintptr_t)(out_ecx));
        t54 = (*out_edx);
        XI_GLOBAL(uint32_t, 0x10663444u) = (uint32_t)(0u);
;
        eax = t53;
        edx = t54;
    }
    *out_ebx = in_ebx;
    *out_edx = edx;
    return;
}
