/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_1022c7a0.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "KaMenuMagicSel_SelectTarget_1022c7a0.h"
#include "StringPageDestroyAll_10152f20.h"
#include "CTkHelp_SetHelpString_1013a320.h"
#include "CTkInputCtrl_SetTargetActionCallBack_10159440.h"
#include "CTkInputCtrl_SetTargetCancelCallBack_101594e0.h"
#include "CTkMenuMng_CTkMenuMng_CloseDrawMenu_1015e6e0.h"
#include "CTkMsgWinData_CTkMsgWinData_AddErrMsg_10129d90.h"
#include "CheckUse_i_1022cf30.h"
#include "KaMenuMagicSel_SelectTarget_inner_step_101022e0.h"
#include "MenuPanels_GetRowFirstCell_1022bf00.h"
#include "MenuPanels_SetTargetValuesFromList7A70_1022b850.h"
#include "TargetMenu_SetText_10150ce0.h"
#include "XiAtelMess_fn_1022bda0_1022bda0.h"
#include "menu_miss00_fn_1022c730_1022c730.h"
#include "menu_miss00_fn_1022c770_1022c770.h"

uint32_t KaMenuMagicSel_SelectTarget(uint32_t pnx_entry, unsigned char *self, uint32_t in_af, uint32_t in_cf, uint32_t in_df, uint32_t in_ebp, uint32_t in_ebx, uint32_t in_edi, uint32_t in_edx, uint32_t in_esi, uint32_t in_of, uint32_t in_pf, uint32_t in_sf, uint32_t in_zf, uint32_t machine_edi, uint32_t machine_esi, uint32_t pnx_sp0_src, uint32_t *out_eax, uint32_t *out_ecx, uint32_t *out_edi, uint32_t *out_edx, uint32_t *out_esi)
{
    unsigned char *const pnx_sp0 = XI_PTR(unsigned char *, pnx_sp0_src);
    uint32_t pnx_callee_eax = 0u;
    uint32_t pnx_callee_ebx = 0u;
    uint32_t pnx_callee_edi = 0u;
    uint32_t pnx_callee_esi = 0u;
    uint32_t reg_ebp = in_ebp;
    uint32_t reg_ebx = in_ebx;
    uint32_t eax;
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
    uint32_t t5;
    uint32_t t6;
    uint32_t t7;
    uint32_t t8;
    uint32_t t9;
    switch (pnx_entry)
    {
    case 0x1022c7bcu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); esi = machine_esi; edi = machine_edi; in_edi = xi_ld32(pnx_sp0 + (-8)); in_esi = xi_ld32(pnx_sp0 + (-4)); *out_edi = xi_ld32(pnx_sp0 + (-8)); *out_esi = xi_ld32(pnx_sp0 + (-4)); goto E_1022c7bc;
    case 0x1022c7d4u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; in_edi = xi_ld32(pnx_sp0 + (-8)); in_esi = xi_ld32(pnx_sp0 + (-4)); *out_edi = xi_ld32(pnx_sp0 + (-8)); *out_esi = xi_ld32(pnx_sp0 + (-4)); goto E_1022c7d4;
    case 0x1022c7e1u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); esi = machine_esi; edi = machine_edi; in_edi = xi_ld32(pnx_sp0 + (-8)); in_esi = xi_ld32(pnx_sp0 + (-4)); *out_edi = xi_ld32(pnx_sp0 + (-8)); *out_esi = xi_ld32(pnx_sp0 + (-4)); goto E_1022c7e1;
    case 0x1022c7e6u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; in_edi = xi_ld32(pnx_sp0 + (-8)); in_esi = xi_ld32(pnx_sp0 + (-4)); *out_edi = xi_ld32(pnx_sp0 + (-8)); *out_esi = xi_ld32(pnx_sp0 + (-4)); goto E_1022c7e6;
    case 0x1022c820u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); esi = machine_esi; edi = machine_edi; in_edi = xi_ld32(pnx_sp0 + (-8)); in_esi = xi_ld32(pnx_sp0 + (-4)); *out_edi = xi_ld32(pnx_sp0 + (-8)); *out_esi = xi_ld32(pnx_sp0 + (-4)); goto E_1022c820;
    case 0x1022c832u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; in_edi = xi_ld32(pnx_sp0 + (-8)); in_esi = xi_ld32(pnx_sp0 + (-4)); *out_edi = xi_ld32(pnx_sp0 + (-8)); *out_esi = xi_ld32(pnx_sp0 + (-4)); goto E_1022c832;
    case 0x1022c86bu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); esi = machine_esi; edi = machine_edi; in_edi = xi_ld32(pnx_sp0 + (-8)); in_esi = xi_ld32(pnx_sp0 + (-4)); *out_edi = xi_ld32(pnx_sp0 + (-8)); *out_esi = xi_ld32(pnx_sp0 + (-4)); goto E_1022c86b;
    case 0x1022c881u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); esi = machine_esi; edi = machine_edi; in_edi = xi_ld32(pnx_sp0 + (-8)); in_esi = xi_ld32(pnx_sp0 + (-4)); *out_edi = xi_ld32(pnx_sp0 + (-8)); *out_esi = xi_ld32(pnx_sp0 + (-4)); goto E_1022c881;
    default: break;
    }

    t1 = xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x30u));
    *out_eax = t1;
    *out_edx = in_edx;
    { pnx_callee_eax = (*out_eax); t2 = (menu_miss00_fn_1022c730(XI_CAST(uint32_t *, (uint32_t)(uintptr_t)(self)), t1, &pnx_callee_eax), pnx_callee_eax); }
    t3 = (*out_ecx);
    t4 = (*out_edx);
    *out_edx = t4;
    { pnx_callee_eax = (*out_eax); t5 = CheckUse_i(0u, reg_ebx, (*out_edi), (*out_edx), (*out_esi), reg_ebx, (*out_edi), (*out_esi), (pnx_sp0_src - 0x10u), t2, &pnx_callee_eax, &pnx_callee_ebx, out_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi); }
    t6 = (*out_edx);
    if (t5 == 0u)
    {
        eax = t5;
        edx = t6;
        edi = t2;
        goto L_1022c7d4;
    }
    eax = t5;
    edx = t6;
    E_1022c7bc: ;
    t7 = xi_ld32(XI_PTR(unsigned char *, 0x10386900u + eax * 4u));
    *out_eax = eax;
    { pnx_callee_eax = (*out_eax); t8 = CTkMsgWinData_CTkMsgWinData_AddErrMsg(0u, XI_CAST(struct CTkMsgWinData *, (XI_GLOBAL(uint32_t, 0x10578158u))), t7, in_af, in_cf, in_df, reg_ebp, reg_ebx, (*out_edi), (*out_edx), (*out_esi), in_of, in_pf, in_sf, in_zf, (*out_edi), (pnx_sp0_src - 0x10u), &pnx_callee_eax, out_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi); }
    *out_esi = in_esi;
    *out_edi = in_edi;
    return t8 & 0xffffff00u;
L_1022c7d4: ;
    E_1022c7d4: ;
    *out_eax = eax;
    *out_edx = edx;
    { pnx_callee_eax = (*out_eax); t9 = (menu_miss00_fn_1022c770(XI_CAST(uint32_t *, (uint32_t)(uintptr_t)(self)), 0xffffffffu, &pnx_callee_eax, out_ecx, out_edx), pnx_callee_eax); }
    t10 = (*out_ecx);
    t11 = (*out_edx);
    if (t9 != 0u)
    {
        eax = t9;
        ecx = t10;
        edx = t11;
        goto L_1022c7e6;
    }
    eax = t9;
    E_1022c7e1: ;
    *out_esi = in_esi;
    *out_edi = in_edi;
    return eax & 0xffffff00u;
L_1022c7e6: ;
    E_1022c7e6: ;
    XI_GLOBAL(uint32_t, 0x10667a84u) = (uint32_t)(edi);
    t12 = (edx & 0xffffff00u) | xi_ld8(XI_PTR(unsigned char *, eax + 0x44u));
    t13 = (ecx & 0xffffff00u) | xi_ld8(XI_PTR(unsigned char *, eax + 2u));
    t14 = (t12 & 0xffff0000u) | xi_ld16(XI_PTR(unsigned char *, eax + 6u));
    *out_eax = eax;
    *out_edx = t14;
    t15 = KaMenuMagicSel_SelectTarget_inner_step(0x10485a30u, t14, t13, t12);
    t16 = (*out_edx);
    *out_eax = (uint16_t)t15;
    *out_edx = t16;
    t17 = CTkInputCtrl_SetTargetActionCallBack(XI_CAST(unsigned char *, (XI_GLOBAL(uint32_t, 0x1057876cu))), 0x1022d140u, (uint16_t)t15, (*out_edx), (pnx_sp0_src - 0x14u), &pnx_callee_eax, out_edx);
    t18 = (*out_edx);
    if ((uint8_t)t17 != 0u)
    {
        eax = t17;
        edx = t18;
        goto L_1022c832;
    }
    eax = t17;
    edx = t18;
    E_1022c820: ;
    *out_eax = eax;
    { pnx_callee_eax = (*out_eax); t19 = CTkMsgWinData_CTkMsgWinData_AddErrMsg(0u, XI_CAST(struct CTkMsgWinData *, (XI_GLOBAL(uint32_t, 0x10578158u))), 0x16u, in_af, in_cf, in_df, reg_ebp, reg_ebx, (*out_edi), (*out_edx), (*out_esi), in_of, in_pf, in_sf, in_zf, (*out_edi), (pnx_sp0_src - 0x10u), &pnx_callee_eax, out_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi); }
    *out_esi = in_esi;
    *out_edi = in_edi;
    return t19 & 0xffffff00u;
L_1022c832: ;
    E_1022c832: ;
    *out_eax = eax;
    *out_edx = edx;
    t20 = (XI_GLOBAL(uint32_t, 0x1057876cu));
    { pnx_callee_eax = (*out_eax); t21 = (CTkInputCtrl_SetTargetCancelCallBack(XI_CAST(uint32_t *, t20), 0x1022d1c0u, &pnx_callee_eax), pnx_callee_eax); }
    t22 = (*out_ecx);
    t23 = (*out_edx);
    *out_edx = t23;
    (MenuPanels_SetTargetValuesFromList7A70(XI_CAST(unsigned char *, t22), t21, reg_ebx, (*out_edi), (*out_edx), (*out_esi), (pnx_sp0_src - 0x10u), edi, (edi >> 8), (edi >> 16), (edi >> 24), &pnx_callee_eax, out_edx), pnx_callee_eax);
    t24 = (*out_edx);
    t25 = xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 8u));
    *out_eax = t25;
    *out_edx = t24;
    t26 = CTkMenuMng_CTkMenuMng_CloseDrawMenu(XI_CAST(struct CTkMenuMng *, 0x10621838u), 1u, 0u, t25, 1u, 0u, (*out_eax), (*out_edx), (pnx_sp0_src - 0x20u), &pnx_callee_eax, out_ecx, out_edx);
    t27 = (*out_edx);
    if (xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0xc0u)) != 0u)
    {
        eax = t26;
        edx = t27;
        esi = xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0xc0u));
    E_1022c86b: ;
        t28 = xi_ld32(XI_PTR(unsigned char *, esi + 8u));
        CTkMenuMng_CTkMenuMng_CloseDrawMenu(XI_CAST(struct CTkMenuMng *, 0x10621838u), 1u, 0u, t28, 1u, 0u, (*out_eax), (*out_edx), (pnx_sp0_src - 0x20u), &pnx_callee_eax, out_ecx, out_edx);
    }
    E_1022c881: ;
    t29 = xi_ld32(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x10578474u)) + 8u));
    *out_eax = t29;
    *out_edx = (XI_GLOBAL(uint32_t, 0x10578474u));
    t30 = (XI_GLOBAL(uint32_t, 0x10578474u));
    t31 = CTkMenuMng_CTkMenuMng_CloseDrawMenu(XI_CAST(struct CTkMenuMng *, 0x10621838u), 0u, 0u, t29, 1u, 1u, (*out_eax), (*out_edx), (pnx_sp0_src - 0x20u), &pnx_callee_eax, out_ecx, out_edx);
    t32 = (*out_ecx);
    t33 = (*out_edx);
    *out_edx = t33;
    t34 = StringPageDestroyAll(XI_CAST(unsigned char *, (*out_ecx)), 0x4fu, (*out_edx), (pnx_sp0_src - 0x18u), 0xeu, 0x4fu, &pnx_callee_eax, out_ecx, out_edx);
    t35 = (*out_edx);
    *out_edx = t35;
    t36 = (XI_GLOBAL(uint32_t, 0x105781f8u));
    { *out_ecx = t36; t37 = CTkHelp_SetHelpString((*out_eax), (pnx_sp0_src - 0x14u), t34, 2u, out_ecx, out_edx); }
    t38 = (*out_ecx);
    t39 = (*out_edx);
    { xi_st32(pnx_sp0 + (-16), (uint32_t)(edi)); xi_st32(pnx_sp0 + (-12), (uint32_t)(2u)); pnx_callee_eax = t37; *out_ecx = t38; *out_edx = t39; t40 = (XiAtelMess_fn_1022bda0((pnx_sp0_src - 0x14u), &pnx_callee_eax, out_ecx, out_edx), pnx_callee_eax); }
    t41 = (*out_edx);
    *out_edx = t41;
    { pnx_callee_eax = (*out_eax); *out_ecx = t40; t42 = (MenuPanels_GetRowFirstCell(edi, (*out_esi), (pnx_sp0_src - 0x14u), &pnx_callee_eax, out_ecx, out_edx), pnx_callee_eax); }
    t43 = (*out_edx);
    t44 = TargetMenu_SetText(XI_CAST(unsigned char *, (XI_GLOBAL(uint32_t, 0x1057847cu))), t42, 2u, (*out_eax), (*out_edx), (*out_esi), (pnx_sp0_src - 0x14u), out_edx);
    *out_esi = in_esi;
    *out_edi = in_edi;
    return (t44 & 0xffffff00u) | 1u;
}
