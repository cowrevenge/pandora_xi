/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_101da370.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "YkWndAuctionMain_OnDestroyPrimitive_101da370.h"
#include "CTkMenuMng_DestroyDrawMenu_P15CTkMenuCtrlDatac_1015e790.h"
#include "CTkMenuMng_destroy_menu_by_name_1015e910.h"
#include "KaHelpMes_ResetLoadMes_10221300.h"
#include "YkWndSearchList_ClearAllCache_1020a4c0.h"

void YkWndAuctionMain_OnDestroyPrimitive(uint32_t in_eax, uint32_t in_ebx, uint32_t in_ecx, uint32_t in_edx, uint32_t machine_edx, uint32_t *out_eax, uint32_t *out_ebx, uint32_t *out_ecx, uint32_t *out_edx)
{
    uint32_t pnx_callee_eax = 0u;
    uint32_t pnx_callee_edx = 0u;
    unsigned char pnx_frame[72];
    memset(pnx_frame, 0, sizeof pnx_frame);
    unsigned char *const pnx_sp0 = pnx_frame + 32;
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
    xi_st32(pnx_sp0 + (0), xi_ld32(pnx_sp0 + (-4)));
    ((uint32_t (*)(uint32_t))(uintptr_t)0x101d7ac0u)(1u);
    t1 = machine_edx;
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
        xi_st32(pnx_sp0 + (4), xi_ld32(pnx_sp0 + (-4)));
        t2 = (KaHelpMes_ResetLoadMes(XI_CAST(uint32_t *, eax + 0x20u), 0x80000000u), 0u);
        t3 = machine_edx;
        eax = t2;
        edx = t3;
    }
    *out_eax = eax;
    xi_st32(pnx_sp0 + (4), xi_ld32(pnx_sp0 + (-4)));
    t4 = ((uint32_t (*)(void))(uintptr_t)0x10140e40u)();
    t5 = machine_edx;
    *out_edx = t5;
    (CTkMenuMng_destroy_menu_by_name(XI_CAST(unsigned char *, 0x10621838u), 0x1036f718u, edx, 0u, &pnx_callee_edx), 0u);
    t6 = machine_edx;
    t7 = (XI_GLOBAL(uint32_t, 0x10664514u));
    xi_st8(XI_PTR(unsigned char *, t7) + (58), (uint8_t)(0u));
    xi_st32(XI_PTR(unsigned char *, t7) + (20), (uint32_t)(0u));
    t8 = xi_ld32(XI_PTR(unsigned char *, t7) + (8));
    *out_edx = t6;
    (CTkMenuMng_DestroyDrawMenu_P15CTkMenuCtrlDatac(XI_CAST(unsigned char *, 0x10621838u), t8, 1u, t8, machine_edx, machine_edx, &pnx_callee_eax, &pnx_callee_edx), 0u);
    t9 = machine_edx;
    t10 = (XI_GLOBAL(uint32_t, 0x10664520u));
    t11 = xi_ld32(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x10664520u))) + (8));
    xi_st8(XI_PTR(unsigned char *, t10) + (58), (uint8_t)(0u));
    xi_st32(XI_PTR(unsigned char *, t10) + (20), (uint32_t)(0u));
    *out_edx = t9;
    t12 = (CTkMenuMng_DestroyDrawMenu_P15CTkMenuCtrlDatac(XI_CAST(unsigned char *, 0x10621838u), t11, 1u, t10, machine_edx, machine_edx, &pnx_callee_eax, &pnx_callee_edx), 0u);
    t13 = machine_edx;
    *out_ebx = 0u;
    t14 = ((uint32_t (*)(void))(uintptr_t)0x101f2600u)();
    t15 = (XI_GLOBAL(uint32_t, 0x1066342cu));
    xi_st16(XI_PTR(unsigned char *, t15) + (2202), (uint16_t)(0xffffu));
    *out_edx = t15;
    t16 = (YkWndSearchList_ClearAllCache(XI_CAST(unsigned char *, (XI_GLOBAL(uint32_t, 0x10663428u))), eax, (XI_GLOBAL(uint32_t, 0x10663428u)), edx, edx, &pnx_callee_eax, &pnx_callee_edx), 0u);
    t17 = machine_edx;
    *out_edx = t17;
    t18 = (CTkMenuMng_destroy_menu_by_name(XI_CAST(unsigned char *, 0x10621838u), 0x1037ef68u, edx, 0u, &pnx_callee_edx), 0u);
    t19 = machine_edx;
    *out_edx = t19;
    t20 = (CTkMenuMng_destroy_menu_by_name(XI_CAST(unsigned char *, 0x10621838u), 0x1037ef54u, edx, 0u, &pnx_callee_edx), 0u);
    t21 = machine_edx;
    *out_edx = t21;
    t22 = (CTkMenuMng_destroy_menu_by_name(XI_CAST(unsigned char *, 0x10621838u), 0x1037ef40u, edx, 0u, &pnx_callee_edx), 0u);
    t23 = machine_edx;
    *out_edx = t23;
    t24 = (CTkMenuMng_destroy_menu_by_name(XI_CAST(unsigned char *, 0x10621838u), 0x1037ef2cu, edx, 0u, &pnx_callee_edx), 0u);
    t25 = machine_edx;
    *out_edx = t25;
    t26 = (CTkMenuMng_destroy_menu_by_name(XI_CAST(unsigned char *, 0x10621838u), 0x1037ef18u, edx, 0u, &pnx_callee_edx), 0u);
    t27 = machine_edx;
    *out_edx = t27;
    t28 = (CTkMenuMng_destroy_menu_by_name(XI_CAST(unsigned char *, 0x10621838u), 0x1037ef04u, edx, 0u, &pnx_callee_edx), 0u);
    t29 = machine_edx;
    *out_edx = t29;
    t30 = (CTkMenuMng_destroy_menu_by_name(XI_CAST(unsigned char *, 0x10621838u), 0x1037eef0u, edx, 0u, &pnx_callee_edx), 0u);
    t31 = machine_edx;
    *out_edx = t31;
    t32 = (CTkMenuMng_destroy_menu_by_name(XI_CAST(unsigned char *, 0x10621838u), 0x1037eedcu, edx, 0u, &pnx_callee_edx), 0u);
    t33 = machine_edx;
    *out_edx = t33;
    t34 = (CTkMenuMng_destroy_menu_by_name(XI_CAST(unsigned char *, 0x10621838u), 0x1037eec8u, edx, 0u, &pnx_callee_edx), 0u);
    t35 = machine_edx;
    *out_edx = t35;
    t36 = (CTkMenuMng_destroy_menu_by_name(XI_CAST(unsigned char *, 0x10621838u), 0x1037ee3cu, edx, 0u, &pnx_callee_edx), 0u);
    t37 = machine_edx;
    *out_edx = t37;
    t38 = (CTkMenuMng_destroy_menu_by_name(XI_CAST(unsigned char *, 0x10621838u), 0x1037eea0u, edx, 0u, &pnx_callee_edx), 0u);
    t39 = machine_edx;
    *out_edx = t39;
    t40 = (CTkMenuMng_destroy_menu_by_name(XI_CAST(unsigned char *, 0x10621838u), 0x1037ee8cu, edx, 0u, &pnx_callee_edx), 0u);
    t41 = machine_edx;
    *out_edx = t41;
    t42 = (CTkMenuMng_destroy_menu_by_name(XI_CAST(unsigned char *, 0x10621838u), 0x1037ee78u, edx, 0u, &pnx_callee_edx), 0u);
    t43 = machine_edx;
    *out_edx = t43;
    t44 = (CTkMenuMng_destroy_menu_by_name(XI_CAST(unsigned char *, 0x10621838u), 0x1037ee64u, edx, 0u, &pnx_callee_edx), 0u);
    t45 = machine_edx;
    *out_edx = t45;
    t46 = (CTkMenuMng_destroy_menu_by_name(XI_CAST(unsigned char *, 0x10621838u), 0x1037ee50u, edx, 0u, &pnx_callee_edx), 0u);
    t47 = machine_edx;
    *out_edx = t47;
    t48 = (XI_GLOBAL(uint32_t, 0x10663448u));
    ((uint32_t (*)(void))(uintptr_t)0x101d7820u)();
    t49 = in_ecx;
    t50 = machine_edx;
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
        xi_st32(pnx_sp0 + (4), xi_ld32(pnx_sp0 + (-4)));
        ((uint32_t (*)(uint32_t))(uintptr_t)0x10311bf0u)(eax);
        t51 = in_ecx;
        t52 = machine_edx;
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
        xi_st32(pnx_sp0 + (4), xi_ld32(pnx_sp0 + (-4)));
        t53 = ((uint32_t (*)(uint32_t))(uintptr_t)0x10311bf0u)(eax);
        t54 = machine_edx;
        XI_GLOBAL(uint32_t, 0x10663444u) = (uint32_t)(0u);
;
        eax = t53;
        edx = t54;
    }
    *out_ebx = in_ebx;
    *out_edx = edx;
    return;
}
