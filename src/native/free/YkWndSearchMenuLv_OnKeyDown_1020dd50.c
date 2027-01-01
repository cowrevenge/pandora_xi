/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_1020dd50.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "YkWndSearchMenuLv_OnKeyDown_1020dd50.h"
#include "CTkMenuMng_DestroyDrawMenu_P15CTkMenuCtrlDatac_1015e790.h"
#include "CTkMenuMng_destroy_menu_by_name_1015e910.h"
#include "FFWCaClrQueryLevel_10107830.h"
#include "FFWCaSetQueryLevel_101077e0.h"
#include "YkWndSearchList_OpenSearch_1020a9d0.h"
#include "YkWndSearchMenuLv_Edit_1020db80.h"
#include "YkWndSearchMenuLv_unlock_parent_1020dc20.h"
#include "YkWndSearchMenuLv_wraps_SetCursol_1020dbe0.h"

uint32_t YkWndSearchMenuLv_OnKeyDown(uint32_t pnx_entry, unsigned char *self, uint32_t arg1, uint32_t arg2, uint32_t in_df, uint32_t in_eax, uint32_t in_ebp, uint32_t in_ebx, uint32_t in_edi, uint32_t in_esi, uint32_t machine_edi, uint32_t machine_esi, uint32_t pnx_sp0_src, uint32_t *out_eax, uint32_t *out_ecx, uint32_t *out_edi, uint32_t *out_edx, uint32_t *out_esi)
{
    unsigned char *const pnx_sp0 = XI_PTR(unsigned char *, pnx_sp0_src);
    uint32_t pnx_callee_eax = 0u;
    uint32_t pnx_callee_ebp = 0u;
    uint32_t pnx_callee_edi = 0u;
    uint32_t pnx_callee_esi = 0u;
    uint32_t reg_ebp = in_ebp;
    uint32_t reg_ebx = in_ebx;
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
    uint32_t t4;
    uint32_t t5;
    uint32_t t6;
    uint32_t t7;
    uint32_t t8;
    uint32_t t9;
    switch (pnx_entry)
    {
    case 0x1020dd61u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(unsigned char *, machine_esi); in_edi = machine_edi; in_esi = xi_ld32(pnx_sp0 + (-4)); *out_esi = xi_ld32(pnx_sp0 + (-4)); goto E_1020dd61;
    case 0x1020dd70u: ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(unsigned char *, machine_esi); in_edi = machine_edi; in_esi = xi_ld32(pnx_sp0 + (-4)); *out_esi = xi_ld32(pnx_sp0 + (-4)); goto E_1020dd70;
    case 0x1020dd77u: ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(unsigned char *, machine_esi); in_edi = machine_edi; in_esi = xi_ld32(pnx_sp0 + (-4)); *out_esi = xi_ld32(pnx_sp0 + (-4)); goto E_1020dd77;
    case 0x1020dd84u: ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(unsigned char *, machine_esi); in_edi = machine_edi; in_esi = xi_ld32(pnx_sp0 + (-4)); *out_esi = xi_ld32(pnx_sp0 + (-4)); goto E_1020dd84;
    case 0x1020dd91u: ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(unsigned char *, machine_esi); in_edi = machine_edi; in_esi = xi_ld32(pnx_sp0 + (-4)); *out_esi = xi_ld32(pnx_sp0 + (-4)); goto E_1020dd91;
    case 0x1020dd9cu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(unsigned char *, machine_esi); in_edi = machine_edi; in_esi = xi_ld32(pnx_sp0 + (-4)); *out_esi = xi_ld32(pnx_sp0 + (-4)); goto E_1020dd9c;
    case 0x1020ddaeu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); in_edi = machine_edi; in_esi = xi_ld32(pnx_sp0 + (-4)); *out_esi = xi_ld32(pnx_sp0 + (-4)); goto E_1020ddae;
    case 0x1020ddb9u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(unsigned char *, machine_esi); in_edi = machine_edi; in_esi = xi_ld32(pnx_sp0 + (-4)); *out_esi = xi_ld32(pnx_sp0 + (-4)); goto E_1020ddb9;
    case 0x1020ddc3u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(unsigned char *, machine_esi); in_edi = machine_edi; in_esi = xi_ld32(pnx_sp0 + (-4)); *out_esi = xi_ld32(pnx_sp0 + (-4)); goto E_1020ddc3;
    case 0x1020ddd0u: ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(unsigned char *, machine_esi); in_edi = machine_edi; in_esi = xi_ld32(pnx_sp0 + (-4)); *out_esi = xi_ld32(pnx_sp0 + (-4)); goto E_1020ddd0;
    case 0x1020dde2u: edx = (*out_edx); self = XI_CAST(unsigned char *, machine_esi); in_edi = machine_edi; in_esi = xi_ld32(pnx_sp0 + (-4)); *out_esi = xi_ld32(pnx_sp0 + (-4)); goto E_1020dde2;
    case 0x1020dde9u: edx = (*out_edx); self = XI_CAST(unsigned char *, machine_esi); in_edi = machine_edi; in_esi = xi_ld32(pnx_sp0 + (-4)); *out_esi = xi_ld32(pnx_sp0 + (-4)); goto E_1020dde9;
    case 0x1020ddf6u: self = XI_CAST(unsigned char *, (*out_ecx)); edx = (*out_edx); in_edi = machine_edi; in_esi = xi_ld32(pnx_sp0 + (-4)); *out_esi = xi_ld32(pnx_sp0 + (-4)); goto E_1020ddf6;
    case 0x1020de02u: edx = (*out_edx); self = XI_CAST(unsigned char *, machine_esi); in_edi = machine_edi; in_esi = xi_ld32(pnx_sp0 + (-4)); *out_esi = xi_ld32(pnx_sp0 + (-4)); goto E_1020de02;
    case 0x1020de56u: ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(unsigned char *, machine_esi); in_edi = machine_edi; in_esi = xi_ld32(pnx_sp0 + (-4)); *out_esi = xi_ld32(pnx_sp0 + (-4)); goto E_1020de56;
    case 0x1020de6au: ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(unsigned char *, machine_esi); in_edi = machine_edi; in_esi = xi_ld32(pnx_sp0 + (-4)); *out_esi = xi_ld32(pnx_sp0 + (-4)); goto E_1020de6a;
    case 0x1020de71u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(unsigned char *, machine_esi); in_edi = machine_edi; in_esi = xi_ld32(pnx_sp0 + (-4)); *out_esi = xi_ld32(pnx_sp0 + (-4)); goto E_1020de71;
    case 0x1020de85u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(unsigned char *, machine_esi); in_edi = machine_edi; in_esi = xi_ld32(pnx_sp0 + (-4)); *out_esi = xi_ld32(pnx_sp0 + (-4)); goto E_1020de85;
    case 0x1020de87u: eax = (*out_eax); self = XI_CAST(unsigned char *, (*out_ecx)); edx = (*out_edx); in_edi = machine_edi; in_esi = xi_ld32(pnx_sp0 + (-4)); *out_esi = xi_ld32(pnx_sp0 + (-4)); goto E_1020de87;
    case 0x1020de8cu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); in_edi = machine_edi; in_esi = xi_ld32(pnx_sp0 + (-4)); *out_esi = xi_ld32(pnx_sp0 + (-4)); goto E_1020de8c;
    default: break;
    }

    if ((XI_GLOBAL(uint32_t, 0x10664494u)) == 0u)
    {
        eax = in_eax;
        edx = (XI_GLOBAL(uint32_t, 0x10664494u));
        goto L_1020de8c;
    }
    edx = (XI_GLOBAL(uint32_t, 0x10664494u));
    E_1020dd61: ;
    if ((uint32_t)(int16_t)arg1 - 1u > 5u)
    {
        eax = (uint32_t)(int16_t)arg1 - 1u;
        goto L_1020de8c;
    }
    E_1020dd70: ;
    switch ((uint32_t)(int16_t)arg1 - 1u)
    {
    case 1: goto L_1020dd77;
    case 0: goto L_1020dd84;
    case 2: case 3: goto L_1020dd91;
    case 4: goto L_1020ddd0;
    case 5: goto L_1020de6a;
    default: XI_TRAP(0u, "switch");
    }
    return 0;
L_1020dd77: ;
    E_1020dd77: ;
    t36 = YkWndSearchMenuLv_Edit(XI_CAST(unsigned char *, (uint32_t)(uintptr_t)(self)), 1u, edx, (uint32_t)(int16_t)arg1 - 1u);
    t37 = (*out_edx);
    *out_esi = in_esi;
    *out_edi = in_edi;
    *out_edx = t37;
    return t36;
L_1020dd84: ;
    E_1020dd84: ;
    t34 = YkWndSearchMenuLv_Edit(XI_CAST(unsigned char *, (uint32_t)(uintptr_t)(self)), 0xffffffffu, edx, (uint32_t)(int16_t)arg1 - 1u);
    t35 = (*out_edx);
    *out_esi = in_esi;
    *out_edi = in_edi;
    *out_edx = t35;
    return t34;
L_1020dd91: ;
    E_1020dd91: ;
    if (xi_ld8(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x14u)) == 0u)
    {
        eax = ((uint32_t)(int16_t)arg1 - 1u & 0xffffff00u) | xi_ld8(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x14u));
        goto L_1020de8c;
    }
    eax = ((uint32_t)(int16_t)arg1 - 1u & 0xffffff00u) | xi_ld8(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x14u));
    E_1020dd9c: ;
    *out_eax = eax;
    t27 = YkWndSearchMenuLv_unlock_parent((uint32_t)(uintptr_t)(self));
    t28 = (*out_ecx);
    t29 = (*out_edx);
    if ((uint16_t)arg2 != 1u)
    {
        eax = (t27 & 0xffff0000u) | (uint16_t)arg2;
        edx = t29;
        goto L_1020ddb9;
    }
    eax = (t27 & 0xffff0000u) | (uint16_t)arg2;
    ecx = t28;
    edx = t29;
    E_1020ddae: ;
    *out_edx = edx;
    t30 = YkWndSearchMenuLv_wraps_SetCursol(XI_CAST(unsigned char *, ecx), 1u, in_df, eax, reg_ebp, reg_ebx, (*out_edi), (*out_esi), 0u, 0u, 0u, 0u, 0u, (pnx_sp0_src - 0xcu), out_edx);
    t31 = (*out_edx);
    *out_esi = in_esi;
    *out_edi = in_edi;
    *out_edx = t31;
    return t30;
L_1020ddb9: ;
    E_1020ddb9: ;
    if ((uint16_t)eax != 2u) goto L_1020de8c;
    E_1020ddc3: ;
    *out_edx = edx;
    t32 = YkWndSearchMenuLv_wraps_SetCursol(XI_CAST(unsigned char *, (uint32_t)(uintptr_t)(self)), 0u, in_df, eax, reg_ebp, reg_ebx, (*out_edi), (*out_esi), 0u, 0u, 0u, 0u, 0u, (pnx_sp0_src - 0xcu), out_edx);
    t33 = (*out_edx);
    *out_esi = in_esi;
    *out_edi = in_edi;
    *out_edx = t33;
    return t32;
L_1020ddd0: ;
    E_1020ddd0: ;
    if ((uint32_t)(int16_t)arg2 - 1u > 3u)
    {
        eax = ((uint32_t)(int16_t)arg1 - 1u & 0xffff0000u) | (uint16_t)arg2;
        goto L_1020de8c;
    }
    E_1020dde2: ;
    switch ((uint32_t)(int16_t)arg2 - 1u)
    {
    case 0: case 1: goto L_1020dde9;
    case 2: goto L_1020de02;
    case 3: goto L_1020de56;
    default: XI_TRAP(0u, "switch");
    }
    return 0;
L_1020dde9: ;
    E_1020dde9: ;
    if (xi_ld8(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x14u)) != 0u)
    {
        eax = ((uint32_t)(int16_t)arg1 - 1u & 0xffff0000u) | (uint16_t)arg2;
        goto L_1020de87;
    }
    E_1020ddf6: ;
    t22 = ((((uint32_t)(int16_t)arg1 - 1u & 0xffff0000u) | (uint16_t)arg2) & 0xffffff00u) | (uint8_t)((uint8_t)arg2 - 1u);
    *out_edx = edx;
    t23 = YkWndSearchMenuLv_wraps_SetCursol(XI_CAST(unsigned char *, (uint32_t)(uintptr_t)(self)), t22, in_df, t22, reg_ebp, reg_ebx, (*out_edi), (*out_esi), 0u, 0u, 0u, 0u, 0u, (pnx_sp0_src - 0xcu), out_edx);
    t24 = (*out_edx);
    *out_esi = in_esi;
    *out_edi = in_edi;
    *out_edx = t24;
    return t23;
L_1020de02: ;
    E_1020de02: ;
    *out_eax = ((uint32_t)(int16_t)arg1 - 1u & 0xffff0000u) | (uint16_t)arg2;
    *out_ecx = (uint32_t)(int16_t)arg2 - 1u;
    *out_edx = edx;
    t9 = FFWCaClrQueryLevel(edx + 0x5cu);
    t10 = (*out_ecx);
    t11 = (*out_edx);
    t12 = (t9 & 0xffffff00u) | xi_ld8(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x1au));
    t13 = (t10 & 0xffffff00u) | xi_ld8(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x18u));
    *out_esi = (uint32_t)(uintptr_t)(self);
    *out_eax = t12;
    *out_edx = t11;
    t14 = FFWCaSetQueryLevel(edx + 0x5cu, t13, t12);
    t15 = (*out_edx);
    *out_edx = t15;
    t16 = YkWndSearchList_OpenSearch(0u, XI_CAST(unsigned char *, (XI_GLOBAL(uint32_t, 0x10664494u))), 0u, 0u, 0u, 1u, edx + 0x5cu, 1u, in_df, t14, reg_ebp, reg_ebx, (*out_edi), (*out_edx), (*out_esi), (*out_esi), (pnx_sp0_src - 0x24u), &pnx_callee_eax, &pnx_callee_ebp, out_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi);
    t17 = (*out_edx);
    *out_edx = t17;
    t18 = CTkMenuMng_destroy_menu_by_name(XI_CAST(unsigned char *, 0x10621838u), 0x10385aa0u, (*out_esi), (pnx_sp0_src - 0x10u), out_edx);
    t19 = (*out_edx);
    *out_edx = t19;
    t20 = CTkMenuMng_destroy_menu_by_name(XI_CAST(unsigned char *, 0x10621838u), 0x10385a64u, (*out_esi), (pnx_sp0_src - 0x10u), out_edx);
    t21 = (*out_edx);
    *out_esi = in_esi;
    *out_edi = in_edi;
    *out_edx = t21;
    return t20;
L_1020de56: ;
    E_1020de56: ;
    t6 = xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 8u));
    *out_edx = t6;
    t7 = CTkMenuMng_DestroyDrawMenu_P15CTkMenuCtrlDatac(XI_CAST(unsigned char *, 0x10621838u), t6, 1u, ((uint32_t)(int16_t)arg1 - 1u & 0xffff0000u) | (uint16_t)arg2, (*out_edx), (pnx_sp0_src - 0x10u), &pnx_callee_eax, out_edx);
    t8 = (*out_edx);
    *out_esi = in_esi;
    *out_edi = in_edi;
    *out_edx = t8;
    return t7;
L_1020de6a: ;
    E_1020de6a: ;
    if (xi_ld8(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x14u)) != 0u)
    {
        eax = ((uint32_t)(int16_t)arg1 - 1u & 0xffffff00u) | xi_ld8(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x14u));
        goto L_1020de85;
    }
    E_1020de71: ;
    t2 = xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 8u));
    *out_edx = edx;
    t3 = CTkMenuMng_DestroyDrawMenu_P15CTkMenuCtrlDatac(XI_CAST(unsigned char *, 0x10621838u), t2, 1u, t2, (*out_edx), (pnx_sp0_src - 0x10u), &pnx_callee_eax, out_edx);
    t4 = (*out_edx);
    *out_esi = in_esi;
    *out_edi = in_edi;
    *out_edx = t4;
    return t3;
L_1020de85: ;
    E_1020de85: ;
L_1020de87: ;
    E_1020de87: ;
    *out_eax = eax;
    t25 = YkWndSearchMenuLv_unlock_parent((uint32_t)(uintptr_t)(self));
    t26 = (*out_edx);
    eax = t25;
    edx = t26;
L_1020de8c: ;
    E_1020de8c: ;
    *out_esi = in_esi;
    *out_edi = in_edi;
    *out_edx = edx;
    return eax;
}
