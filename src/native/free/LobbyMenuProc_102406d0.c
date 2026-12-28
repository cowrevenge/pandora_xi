/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_102406d0.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "LobbyMenuProc_102406d0.h"
#include "CTkMenuMng_CreateDrawMenu_1015e350.h"
#include "CTkMenuMng_destroy_menu_by_name_1015e910.h"
#include "IwErrorConst_1023e4a0.h"
#include "IwLoadCharInfo_1023dbb0.h"
#include "Iw_load_and_execute_scheduler_1023e570.h"
#include "Iw_play_menu_close_effects_1023e510.h"
#include "LobbyMenuProc_shared_step_1023ffd0.h"
#include "LobbyUi_WaitForState1_1023e4d0.h"
#include "Settings_CacheValues_1019d8b0.h"
#include "YmMusicServer_FadeOut_10037a70.h"
#include "free_IwGetPolIrcStts_1023e4c0_1023e4c0.h"

uint32_t LobbyMenuProc(uint32_t pnx_entry, uint32_t in_ebx, uint32_t in_edi, uint32_t in_edx, uint32_t in_esi, uint32_t in_zf, uint32_t machine_esi, uint32_t pnx_sp0_src, uint32_t *out_eax, uint32_t *out_ebx, uint32_t *out_ecx, uint32_t *out_edx, uint32_t *out_esi)
{
    uint32_t pnx_callee_ebx = 0u;
    uint32_t pnx_callee_edi = 0u;
    uint32_t pnx_callee_esi = 0u;
    unsigned char *const pnx_sp0 = XI_PTR(unsigned char *, pnx_sp0_src);
    uint32_t pnx_esp = pnx_sp0_src - 0x8u;
uint32_t eax = (*out_eax);
    uint32_t ecx;
    uint32_t edx;
    uint32_t esi = in_esi;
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
    uint32_t t55;
    uint32_t t56;
    uint32_t t57;
    uint32_t t58;
    uint32_t t6;
    uint32_t t7;
    uint32_t t8;
    uint32_t t9;
    ;
    switch (pnx_entry)
    {
    case 0x10240703u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); esi = machine_esi; in_esi = xi_ld32(pnx_sp0 + (-8)); in_ebx = xi_ld32(pnx_sp0 + (-4)); *out_ebx = xi_ld32(pnx_sp0 + (-4)); *out_esi = xi_ld32(pnx_sp0 + (-8)); goto E_10240703;
    case 0x10240708u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); esi = machine_esi; in_esi = xi_ld32(pnx_sp0 + (-8)); in_ebx = xi_ld32(pnx_sp0 + (-4)); *out_ebx = xi_ld32(pnx_sp0 + (-4)); *out_esi = xi_ld32(pnx_sp0 + (-8)); goto E_10240708;
    case 0x1024072eu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); esi = machine_esi; in_esi = xi_ld32(pnx_sp0 + (-8)); in_ebx = xi_ld32(pnx_sp0 + (-4)); *out_ebx = xi_ld32(pnx_sp0 + (-4)); *out_esi = xi_ld32(pnx_sp0 + (-8)); goto E_1024072e;
    case 0x1024073fu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); esi = machine_esi; in_esi = xi_ld32(pnx_sp0 + (-8)); in_ebx = xi_ld32(pnx_sp0 + (-4)); *out_ebx = xi_ld32(pnx_sp0 + (-4)); *out_esi = xi_ld32(pnx_sp0 + (-8)); goto E_1024073f;
    case 0x10240745u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); esi = machine_esi; in_esi = xi_ld32(pnx_sp0 + (-8)); in_ebx = xi_ld32(pnx_sp0 + (-4)); *out_ebx = xi_ld32(pnx_sp0 + (-4)); *out_esi = xi_ld32(pnx_sp0 + (-8)); goto E_10240745;
    case 0x10240757u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); esi = machine_esi; in_esi = xi_ld32(pnx_sp0 + (-8)); in_ebx = xi_ld32(pnx_sp0 + (-4)); *out_ebx = xi_ld32(pnx_sp0 + (-4)); *out_esi = xi_ld32(pnx_sp0 + (-8)); goto E_10240757;
    case 0x1024075cu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); in_esi = xi_ld32(pnx_sp0 + (-8)); in_ebx = xi_ld32(pnx_sp0 + (-4)); *out_ebx = xi_ld32(pnx_sp0 + (-4)); *out_esi = xi_ld32(pnx_sp0 + (-8)); goto E_1024075c;
    case 0x10240776u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); in_esi = xi_ld32(pnx_sp0 + (-8)); in_ebx = xi_ld32(pnx_sp0 + (-4)); *out_ebx = xi_ld32(pnx_sp0 + (-4)); *out_esi = xi_ld32(pnx_sp0 + (-8)); goto E_10240776;
    case 0x10240784u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); in_esi = xi_ld32(pnx_sp0 + (-8)); in_ebx = xi_ld32(pnx_sp0 + (-4)); *out_ebx = xi_ld32(pnx_sp0 + (-4)); *out_esi = xi_ld32(pnx_sp0 + (-8)); goto E_10240784;
    case 0x102407f5u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); esi = machine_esi; in_esi = xi_ld32(pnx_sp0 + (-8)); in_ebx = xi_ld32(pnx_sp0 + (-4)); *out_ebx = xi_ld32(pnx_sp0 + (-4)); *out_esi = xi_ld32(pnx_sp0 + (-8)); goto E_102407f5;
    case 0x10240803u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); esi = machine_esi; in_esi = xi_ld32(pnx_sp0 + (-8)); in_ebx = xi_ld32(pnx_sp0 + (-4)); *out_ebx = xi_ld32(pnx_sp0 + (-4)); *out_esi = xi_ld32(pnx_sp0 + (-8)); goto E_10240803;
    case 0x1024082eu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); esi = machine_esi; in_esi = xi_ld32(pnx_sp0 + (-8)); in_ebx = xi_ld32(pnx_sp0 + (-4)); *out_ebx = xi_ld32(pnx_sp0 + (-4)); *out_esi = xi_ld32(pnx_sp0 + (-8)); goto E_1024082e;
    case 0x1024083au: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); esi = machine_esi; in_esi = xi_ld32(pnx_sp0 + (-8)); in_ebx = xi_ld32(pnx_sp0 + (-4)); *out_ebx = xi_ld32(pnx_sp0 + (-4)); *out_esi = xi_ld32(pnx_sp0 + (-8)); goto E_1024083a;
    case 0x1024083fu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); esi = machine_esi; in_esi = xi_ld32(pnx_sp0 + (-8)); in_ebx = xi_ld32(pnx_sp0 + (-4)); *out_ebx = xi_ld32(pnx_sp0 + (-4)); *out_esi = xi_ld32(pnx_sp0 + (-8)); goto E_1024083f;
    case 0x10240849u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); esi = machine_esi; in_esi = xi_ld32(pnx_sp0 + (-8)); in_ebx = xi_ld32(pnx_sp0 + (-4)); *out_ebx = xi_ld32(pnx_sp0 + (-4)); *out_esi = xi_ld32(pnx_sp0 + (-8)); goto E_10240849;
    default: break;
    }
E_102406d0:
    t1 = (XI_GLOBAL(uint32_t, 0x10669078u));
    xi_st32(XI_PTR(unsigned char *, t1) + (20), (uint32_t)(2u));
    *out_eax = t1;
    *out_edx = in_edx;
    t2 = (XI_GLOBAL(uint32_t, 0x10669050u));
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x8u);
    t3 = LobbyMenuProc_shared_step(XI_CAST(unsigned char *, t2), eax);
    t4 = (*out_ecx);
    t5 = (*out_edx);
    *out_edx = t5;
    IwLoadCharInfo(0u, (pnx_esp - 0x4u), (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx));
    t6 = (*out_edx);
    xi_st32(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x10669050u))) + (28), (uint32_t)(0u));
    if ((XI_GLOBAL(uint32_t, 0x10669054u)) != 1u)
    {
        eax = (XI_GLOBAL(uint32_t, 0x10669054u));
        edx = t6;
        goto L_10240708;
    }
E_10240703:
    *out_ebx = in_ebx;
    *out_esi = in_esi;
    return 0u;
L_10240708: ;
E_10240708:
    *out_ebx = 0u;
    *out_eax = eax;
    *out_edx = edx;
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x8u);
    t7 = CTkMenuMng_CreateDrawMenu(0u, XI_CAST(unsigned char *, 0x10621838u), 0x103886d4u, 1u, 0u, in_edi, esi, in_zf, in_ebx, in_edi, esi, (pnx_esp - 0x10u), 0x103886d4u, 1u, 0u, (uint32_t *)(uintptr_t)(out_eax), &pnx_callee_ebx, (uint32_t *)(uintptr_t)(out_ecx), &pnx_callee_edi, (uint32_t *)(uintptr_t)(out_edx), &pnx_callee_esi);
    t8 = (*out_edx);
    *out_ebx = 0u;
    *out_edx = t8;
    t9 = CTkMenuMng_CreateDrawMenu(0u, XI_CAST(unsigned char *, 0x10621838u), 0x103886c0u, 1u, 0u, in_edi, esi, in_zf, in_ebx, in_edi, esi, (pnx_esp - 0x10u), 0x103886c0u, 1u, 0u, (uint32_t *)(uintptr_t)(out_eax), &pnx_callee_ebx, (uint32_t *)(uintptr_t)(out_ecx), &pnx_callee_edi, (uint32_t *)(uintptr_t)(out_edx), &pnx_callee_esi);
    t10 = (*out_ecx);
    t11 = (*out_edx);
    eax = t9;
    ecx = t10;
    edx = t11;
    esi = 0u;
L_1024072e: ;
E_1024072e:
    *out_eax = eax;
    *out_ecx = ecx;
    *out_edx = edx;
    pnx_esp = pnx_sp0_src - 0x0u;
    t12 = LobbyUi_WaitForState1(XI_CAST(unsigned char *, (*out_ecx)), 0u, edx, (pnx_esp - 0x10u), (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx));
    t13 = (*out_ecx);
    t14 = (*out_edx);
    if ((int32_t)t12 < 0)
    {
        eax = t12;
        ecx = t13;
        edx = t14;
        goto L_10240803;
    }
    eax = t12;
    ecx = t13;
    edx = t14;
E_1024073f:
    if ((int32_t)(esi + 1u) < 10)
    {
        esi = esi + 1u;
        goto L_1024072e;
    }
E_10240745:
    *out_eax = eax;
    *out_ecx = ecx;
    *out_edx = edx;
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x8u);
    t15 = (Iw_play_menu_close_effects((pnx_esp - 0x4u), (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx)), (*out_eax));
    t16 = (*out_ecx);
    t17 = (*out_edx);
    *out_ecx = t16;
    *out_edx = t17;
    t18 = (free_IwGetPolIrcStts_1023e4c0((uint32_t *)(uintptr_t)(out_eax)), (*out_eax));
    t19 = (*out_ecx);
    t20 = (*out_edx);
    if ((int32_t)t18 < 0)
    {
        eax = t18;
        ecx = t19;
        edx = t20;
        goto L_102407f5;
    }
    eax = t18;
    ecx = t19;
E_10240757:
L_1024075c: ;
E_1024075c:
    t21 = (XI_GLOBAL(uint32_t, 0x10669050u)) + 0x1cu;
    *out_eax = eax;
    *out_ecx = ecx;
    *out_edx = t21;
    pnx_esp = pnx_sp0_src - 0x0u;
    t22 = LobbyUi_WaitForState1(XI_CAST(unsigned char *, (*out_ecx)), t21, edx, (pnx_esp - 0x10u), (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx));
    t23 = (*out_ecx);
    t24 = (*out_edx);
    if ((int32_t)t22 < 0)
    {
        eax = t22;
        ecx = t23;
        edx = t24;
        goto L_10240803;
    }
    ecx = t23;
    edx = t24;
E_10240776:
    if (xi_ld32(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x10669050u))) + (24)) != 4u)
    {
        eax = (XI_GLOBAL(uint32_t, 0x10669050u));
        goto L_1024082e;
    }
    eax = (XI_GLOBAL(uint32_t, 0x10669050u));
E_10240784:
    t25 = xi_ld32(XI_PTR(unsigned char *, eax) + (8));
    xi_st8(XI_PTR(unsigned char *, t25) + (93), (uint8_t)(1u));
    *out_eax = t25;
    *out_edx = edx;
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x8u);
    t26 = (Settings_CacheValues((XI_GLOBAL(uint32_t, 0x10662784u)), eax, (pnx_esp - 0x4u), (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx)), 0u);
    t27 = (*out_edx);
    *out_ebx = 0u;
    *out_edx = t27;
    t28 = CTkMenuMng_CreateDrawMenu(0u, XI_CAST(unsigned char *, 0x10621838u), 0x103886acu, 1u, 0u, in_edi, esi, in_zf, in_ebx, in_edi, esi, (pnx_esp - 0x10u), 0x103886acu, 1u, 0u, (uint32_t *)(uintptr_t)(out_eax), &pnx_callee_ebx, (uint32_t *)(uintptr_t)(out_ecx), &pnx_callee_edi, (uint32_t *)(uintptr_t)(out_edx), &pnx_callee_esi);
    t29 = (*out_edx);
    t30 = (XI_GLOBAL(uint32_t, 0x10662784u)) + 0x20u;
    *out_edx = t29;
    pnx_esp = pnx_sp0_src - 0x0u;
    t31 = LobbyUi_WaitForState1(XI_CAST(unsigned char *, (*out_ecx)), t30, edx, (pnx_esp - 0x10u), (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx));
    t32 = (*out_edx);
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x8u);
    (CTkMenuMng_destroy_menu_by_name(XI_CAST(unsigned char *, 0x10621838u), 0x103886acu, esi, (pnx_esp - 0x8u), (uint32_t *)(uintptr_t)(out_edx)), 0u);
    t33 = (XI_GLOBAL(uint32_t, 0x10669050u));
    xi_st32(XI_PTR(unsigned char *, t33) + (28), (uint32_t)(0u));
    t34 = (XI_GLOBAL(uint32_t, 0x10669050u));
    xi_st8(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, t34) + (8))) + (93), (uint8_t)(0u));
    *out_eax = t34;
    *out_edx = t33;
    t35 = (XI_GLOBAL(uint32_t, 0x10669050u));
    t36 = LobbyMenuProc_shared_step(XI_CAST(unsigned char *, t35), eax);
    t37 = (*out_ecx);
    t38 = (*out_edx);
    *out_ecx = t37;
    *out_edx = t38;
    t39 = (free_IwGetPolIrcStts_1023e4c0((uint32_t *)(uintptr_t)(out_eax)), (*out_eax));
    t40 = (*out_ecx);
    t41 = (*out_edx);
    if ((int32_t)t39 >= 0)
    {
        eax = t39;
        ecx = t40;
        goto L_1024075c;
    }
    eax = t39;
    ecx = t40;
    edx = t41;
L_102407f5: ;
E_102407f5:
    *out_eax = eax;
    *out_ecx = ecx;
    *out_edx = edx;
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x8u);
    t49 = (free_IwGetPolIrcStts_1023e4c0((uint32_t *)(uintptr_t)(out_eax)), (*out_eax));
    t50 = (*out_ecx);
    t51 = (*out_edx);
    *out_ecx = t50;
    *out_edx = t51;
    t52 = (IwErrorConst(t49, (pnx_esp - 0x8u), (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx)), (*out_eax));
    t53 = (*out_ecx);
    t54 = (*out_edx);
    eax = t52;
    ecx = t53;
    edx = t54;
L_10240803: ;
E_10240803:
    *out_eax = eax;
    *out_edx = edx;
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x8u);
    t55 = (Iw_load_and_execute_scheduler((pnx_esp - 0x4u), (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx)), (*out_eax));
    t56 = (*out_edx);
    *out_edx = t56;
    t57 = CTkMenuMng_destroy_menu_by_name(XI_CAST(unsigned char *, 0x10621838u), 0x103886c0u, esi, (pnx_esp - 0x8u), (uint32_t *)(uintptr_t)(out_edx));
    t58 = (*out_edx);
    (CTkMenuMng_destroy_menu_by_name(XI_CAST(unsigned char *, 0x10621838u), 0x103886d4u, esi, (pnx_esp - 0x8u), (uint32_t *)(uintptr_t)(out_edx)), 0u);
    *out_ebx = in_ebx;
    *out_esi = in_esi;
    return 0xfffffffeu;
L_1024082e: ;
E_1024082e:
    if ((XI_GLOBAL(uint32_t, 0x10456aa4u)) != 0u)
    {
        esi = xi_ld32(XI_PTR(unsigned char *, eax) + (24));
        eax = (XI_GLOBAL(uint32_t, 0x10456aa4u));
    }
    else
    {
        esi = xi_ld32(XI_PTR(unsigned char *, eax) + (24));
        eax = (XI_GLOBAL(uint32_t, 0x10456aa4u));
E_1024083a:
        if (esi == 1u)
        {
E_1024083f:
            *out_ecx = ecx;
            *out_edx = edx;
        pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x8u);
            t42 = (YmMusicServer_FadeOut(0x1eu, (pnx_esp - 0x8u)), 0u);
            t43 = (*out_ecx);
            t44 = (*out_edx);
            eax = t42;
            ecx = t43;
            edx = t44;
        }
    }
E_10240849:
    *out_eax = eax;
    *out_edx = edx;
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x8u);
    t45 = (Iw_load_and_execute_scheduler((pnx_esp - 0x4u), (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx)), (*out_eax));
    t46 = (*out_edx);
    *out_edx = t46;
    t47 = CTkMenuMng_destroy_menu_by_name(XI_CAST(unsigned char *, 0x10621838u), 0x103886c0u, esi, (pnx_esp - 0x8u), (uint32_t *)(uintptr_t)(out_edx));
    t48 = (*out_edx);
    (CTkMenuMng_destroy_menu_by_name(XI_CAST(unsigned char *, 0x10621838u), 0x103886d4u, esi, (pnx_esp - 0x8u), (uint32_t *)(uintptr_t)(out_edx)), 0u);
    *out_ebx = in_ebx;
    *out_esi = in_esi;
    return esi;
    return eax;
}
