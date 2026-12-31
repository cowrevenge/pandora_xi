/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_101f32a0.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "YkWndItemUse_SetUse_101f32a0.h"
#include "StringPageDestroyAll_10152f20.h"
#include "CTkHelp_SetHelpString_1013a320.h"
#include "CTkInputCtrl_SetTargetActionCallBack_10159440.h"
#include "CTkInputCtrl_SetTargetCancelCallBack_101594e0.h"
#include "CTkItemData_LoadItemDataNow_NOICON_1015bc40.h"
#include "CTkMenuMng_CTkMenuMng_CloseDrawMenu_1015e6e0.h"
#include "CTkMenuMng_destroy_menu_by_name_1015e910.h"
#include "TargetMenu_SetText_10150ce0.h"
#include "YkWndItemUse_close_and_reopen_list_101f2740.h"
#include "YkWndItemUse_wraps_SetFields78D0_101f3570.h"
#include "YkWndItem_GetCurData_101f1120.h"

void YkWndItemUse_SetUse(uint32_t pnx_entry, uint32_t in_edi, uint32_t in_edx, uint32_t in_esi, uint32_t machine_edi, uint32_t machine_esi, uint32_t pnx_sp0_src, uint32_t *out_eax, uint32_t *out_ecx, uint32_t *out_edi, uint32_t *out_edx, uint32_t *out_esi)
{
    uint32_t pnx_callee_eax = 0u;
    uint32_t pnx_callee_ecx = 0u;
    uint32_t pnx_callee_edx = 0u;
    uint32_t pnx_callee_edi = 0u;
    uint32_t pnx_callee_esi = 0u;
    unsigned char *const pnx_sp0 = XI_PTR(unsigned char *, pnx_sp0_src);
    uint32_t pnx_esp = pnx_sp0_src - 0x1cu;
uint32_t eax;
    uint32_t ecx;
    uint32_t edi = in_edi;
    uint32_t edx;
    uint32_t esi;
    uint32_t loc_1c;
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
    uint32_t t4;
    uint32_t t5;
    uint32_t t6;
    uint32_t t7;
    uint32_t t8;
    uint32_t t9;
    ;
    switch (pnx_entry)
    {
    case 0x101f32b8u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); esi = machine_esi; in_edi = xi_ld32(pnx_sp0 + (-8)); in_esi = xi_ld32(pnx_sp0 + (-4)); *out_edi = xi_ld32(pnx_sp0 + (-8)); *out_esi = xi_ld32(pnx_sp0 + (-4)); goto E_101f32b8;
    case 0x101f32cdu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); esi = machine_esi; edi = machine_edi; in_edi = xi_ld32(pnx_sp0 + (-8)); in_esi = xi_ld32(pnx_sp0 + (-4)); *out_edi = xi_ld32(pnx_sp0 + (-8)); *out_esi = xi_ld32(pnx_sp0 + (-4)); goto E_101f32cd;
    case 0x101f32dfu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); esi = machine_esi; edi = machine_edi; in_edi = xi_ld32(pnx_sp0 + (-8)); in_esi = xi_ld32(pnx_sp0 + (-4)); *out_edi = xi_ld32(pnx_sp0 + (-8)); *out_esi = xi_ld32(pnx_sp0 + (-4)); goto E_101f32df;
    case 0x101f32f8u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); esi = machine_esi; edi = machine_edi; in_edi = xi_ld32(pnx_sp0 + (-8)); in_esi = xi_ld32(pnx_sp0 + (-4)); *out_edi = xi_ld32(pnx_sp0 + (-8)); *out_esi = xi_ld32(pnx_sp0 + (-4)); goto E_101f32f8;
    case 0x101f3338u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); esi = machine_esi; edi = machine_edi; in_edi = xi_ld32(pnx_sp0 + (-8)); in_esi = xi_ld32(pnx_sp0 + (-4)); *out_edi = xi_ld32(pnx_sp0 + (-8)); *out_esi = xi_ld32(pnx_sp0 + (-4)); goto E_101f3338;
    case 0x101f3344u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); esi = machine_esi; edi = machine_edi; in_edi = xi_ld32(pnx_sp0 + (-8)); in_esi = xi_ld32(pnx_sp0 + (-4)); *out_edi = xi_ld32(pnx_sp0 + (-8)); *out_esi = xi_ld32(pnx_sp0 + (-4)); goto E_101f3344;
    case 0x101f334du: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); esi = machine_esi; edi = machine_edi; loc_1c = xi_ld32(pnx_sp0 + (-28)); in_edi = xi_ld32(pnx_sp0 + (-8)); in_esi = xi_ld32(pnx_sp0 + (-4)); *out_edi = xi_ld32(pnx_sp0 + (-8)); *out_esi = xi_ld32(pnx_sp0 + (-4)); goto E_101f334d;
    case 0x101f339au: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); esi = machine_esi; edi = machine_edi; loc_1c = xi_ld32(pnx_sp0 + (-28)); in_edi = xi_ld32(pnx_sp0 + (-8)); in_esi = xi_ld32(pnx_sp0 + (-4)); *out_edi = xi_ld32(pnx_sp0 + (-8)); *out_esi = xi_ld32(pnx_sp0 + (-4)); goto E_101f339a;
    default: break;
    }
E_101f32a0:
    *out_edx = in_edx;
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x8u);
    t1 = YkWndItem_GetCurData(XI_CAST(unsigned char *, (XI_GLOBAL(uint32_t, 0x10663740u))), (pnx_esp - 0x4u));
    t2 = (*out_edx);
    if (t1 == 0u)
    {
        eax = t1;
        edx = t2;
        esi = t1;
        edi = 0x7fu;
    }
    else
    {
        edx = t2;
        esi = t1;
E_101f32b8:
        *out_eax = xi_ld16(XI_PTR(unsigned char *, esi) + (0));
        *out_edx = edx;
        t3 = xi_ld16(XI_PTR(unsigned char *, esi) + (0));
        t4 = (XI_GLOBAL(uint32_t, 0x10621808u));
    pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x8u);
        t5 = CTkItemData_LoadItemDataNow_NOICON(0u, XI_CAST(unsigned char *, t4), t3, edi, edx, esi, edi, (pnx_esp - 0x8u), (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_ecx), &pnx_callee_edi, (uint32_t *)(uintptr_t)(out_edx), &pnx_callee_esi);
        t6 = (*out_ecx);
        t7 = (*out_edx);
        if (t5 == 0u)
        {
            eax = t5;
            edx = t7;
            edi = 0x7fu;
        }
        else
        {
            eax = t5;
            ecx = t6;
            edx = t7;
E_101f32cd:
            t8 = xi_ld16(XI_PTR(unsigned char *, eax) + (14));
            xi_st8(XI_PTR(unsigned char *, eax) + (435), (uint8_t)(xi_ld8(XI_PTR(unsigned char *, eax) + (435))));
            edi = t8;
        }
    }
E_101f32df:
    *out_eax = eax;
    *out_edx = edx;
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x8u);
    t9 = CTkInputCtrl_SetTargetActionCallBack(XI_CAST(unsigned char *, (XI_GLOBAL(uint32_t, 0x1057876cu))), 0x101f31e0u, edi, edx, (pnx_esp - 0xcu), (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_edx));
    t10 = (*out_edx);
    if ((uint8_t)t9 != 0u)
    {
        eax = t9;
        edx = t10;
E_101f32f8:
        *out_eax = eax;
        t11 = (XI_GLOBAL(uint32_t, 0x1057876cu));
    pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x8u);
        t12 = (CTkInputCtrl_SetTargetCancelCallBack(XI_CAST(uint32_t *, t11), 0x101f3230u, (uint32_t *)(uintptr_t)(out_eax)), (*out_eax));
        t13 = (*out_ecx);
        *out_edx = xi_ld16(XI_PTR(unsigned char *, esi) + (0));
        t14 = xi_ld16(XI_PTR(unsigned char *, esi) + (0));
        t15 = YkWndItemUse_wraps_SetFields78D0(t14, (pnx_esp - 0x8u));
        t16 = (*out_edx);
        *out_ecx = (XI_GLOBAL(uint32_t, 0x10663740u));
        *out_edx = t16;
        t17 = (XI_GLOBAL(uint32_t, 0x10663740u));
        (YkWndItemUse_close_and_reopen_list((pnx_esp - 0x4u), (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_edx)), 0u);
        t18 = (*out_ecx);
        t19 = (*out_edx);
        if (xi_ld8(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x10663740u))) + (144)) == 0u)
        {
            edx = t19;
E_101f3344:
            t21 = xi_ld32(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x10663748u))) + (8));
            eax = (XI_GLOBAL(uint32_t, 0x10663748u));
            loc_1c = t21;
        }
        else
        {
            eax = (XI_GLOBAL(uint32_t, 0x10663740u));
E_101f3338:
            t20 = xi_ld32(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x1066374cu))) + (8));
            edx = t20;
            loc_1c = t20;
        }
E_101f334d:
        *out_eax = eax;
        *out_edx = edx;
    pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x8u);
        t22 = CTkMenuMng_CTkMenuMng_CloseDrawMenu(XI_CAST(struct CTkMenuMng *, 0x10621838u), 0u, 0u, loc_1c, 1u, 1u, eax, edx, (pnx_esp - 0x18u), (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx));
        t23 = (*out_ecx);
        t24 = (*out_edx);
        *out_edx = t24;
        pnx_esp = pnx_sp0_src - 0xcu;
        t25 = StringPageDestroyAll(XI_CAST(unsigned char *, 0u), 2u, 0u, pnx_esp, 0xdu, 2u, &pnx_callee_eax, &pnx_callee_ecx, &pnx_callee_edx);
        t26 = (*out_edx);
        *out_edx = t26;
        t27 = (XI_GLOBAL(uint32_t, 0x1057847cu));
    pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x8u);
        t28 = TargetMenu_SetText(XI_CAST(unsigned char *, t27), t25, 2u, eax, edx, esi, (pnx_esp - 0xcu), (uint32_t *)(uintptr_t)(out_edx));
        t29 = (*out_ecx);
        t30 = (*out_edx);
        *out_edx = t30;
        pnx_esp = pnx_sp0_src - 0xcu;
        t31 = StringPageDestroyAll(XI_CAST(unsigned char *, 0u), 4u, 0u, pnx_esp, 0xeu, 4u, &pnx_callee_eax, &pnx_callee_ecx, &pnx_callee_edx);
        t32 = (*out_edx);
        *out_edx = t32;
    pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x8u);
        t33 = (CTkHelp_SetHelpString((XI_GLOBAL(uint32_t, 0x105781f8u)), t31, t31, 2u, (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx)), 0u);
        t34 = (*out_edx);
        (CTkMenuMng_destroy_menu_by_name(XI_CAST(unsigned char *, 0x10621838u), 0x103820e4u, esi, (pnx_esp - 0x8u), (uint32_t *)(uintptr_t)(out_edx)), 0u);
    }
E_101f339a:
    *out_esi = in_esi;
    *out_edi = in_edi;
    return;
}
