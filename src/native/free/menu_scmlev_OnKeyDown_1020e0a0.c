/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_1020e0a0.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "menu_scmlev_OnKeyDown_1020e0a0.h"
#include "CTkMenuCtrlData_SetCursol_wrapper_1020df20.h"
#include "CTkMenuMng_DestroyDrawMenu_P15CTkMenuCtrlDatac_1015e790.h"
#include "CTkMenuMng_destroy_menu_by_name_1015e910.h"
#include "YkWndSearchList_OpenSearch_1020a9d0.h"
#include "YkWndSearchMenuName_NameEditCallBack_1020df60.h"
#include "menu_scmlev_OnKeyDown_inner_step_1020dec0.h"
#include "menu_scmlev_OnKeyDown_inner_step_a_10107910.h"
#include "menu_scmlev_OnKeyDown_shared_step_101078c0.h"

void menu_scmlev_OnKeyDown(uint32_t pnx_entry, unsigned char *self, uint32_t arg1, uint32_t arg2, uint32_t in_df, uint32_t in_eax, uint32_t in_ebp, uint32_t in_ebx, uint32_t in_edi, uint32_t in_esi, uint32_t machine_edi, uint32_t machine_esi, uint32_t pnx_sp0_src, uint32_t *out_eax, uint32_t *out_ecx, uint32_t *out_edi, uint32_t *out_edx, uint32_t *out_esi)
{
    uint32_t pnx_callee_ebp = 0u;
    uint32_t pnx_callee_edi = 0u;
    uint32_t pnx_callee_esi = 0u;
    unsigned char *const pnx_sp0 = XI_PTR(unsigned char *, pnx_sp0_src);
    uint32_t pnx_esp = pnx_sp0_src - 0x4u;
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
    ;
    switch (pnx_entry)
    {
    case 0x1020e0b1u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(unsigned char *, machine_esi); in_edi = machine_edi; in_esi = xi_ld32(pnx_sp0 + (-4)); *out_esi = xi_ld32(pnx_sp0 + (-4)); goto E_1020e0b1;
    case 0x1020e0c0u: ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(unsigned char *, machine_esi); in_edi = machine_edi; in_esi = xi_ld32(pnx_sp0 + (-4)); *out_esi = xi_ld32(pnx_sp0 + (-4)); goto E_1020e0c0;
    case 0x1020e0c7u: ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(unsigned char *, machine_esi); in_edi = machine_edi; in_esi = xi_ld32(pnx_sp0 + (-4)); *out_esi = xi_ld32(pnx_sp0 + (-4)); goto E_1020e0c7;
    case 0x1020e0d4u: ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(unsigned char *, machine_esi); in_edi = machine_edi; in_esi = xi_ld32(pnx_sp0 + (-4)); *out_esi = xi_ld32(pnx_sp0 + (-4)); goto E_1020e0d4;
    case 0x1020e0e1u: ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(unsigned char *, machine_esi); in_edi = machine_edi; in_esi = xi_ld32(pnx_sp0 + (-4)); *out_esi = xi_ld32(pnx_sp0 + (-4)); goto E_1020e0e1;
    case 0x1020e0ecu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(unsigned char *, machine_esi); in_edi = machine_edi; in_esi = xi_ld32(pnx_sp0 + (-4)); *out_esi = xi_ld32(pnx_sp0 + (-4)); goto E_1020e0ec;
    case 0x1020e0feu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); in_edi = machine_edi; in_esi = xi_ld32(pnx_sp0 + (-4)); *out_esi = xi_ld32(pnx_sp0 + (-4)); goto E_1020e0fe;
    case 0x1020e109u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(unsigned char *, machine_esi); in_edi = machine_edi; in_esi = xi_ld32(pnx_sp0 + (-4)); *out_esi = xi_ld32(pnx_sp0 + (-4)); goto E_1020e109;
    case 0x1020e113u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(unsigned char *, machine_esi); in_edi = machine_edi; in_esi = xi_ld32(pnx_sp0 + (-4)); *out_esi = xi_ld32(pnx_sp0 + (-4)); goto E_1020e113;
    case 0x1020e120u: ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(unsigned char *, machine_esi); in_edi = machine_edi; in_esi = xi_ld32(pnx_sp0 + (-4)); *out_esi = xi_ld32(pnx_sp0 + (-4)); goto E_1020e120;
    case 0x1020e132u: edx = (*out_edx); self = XI_CAST(unsigned char *, machine_esi); in_edi = machine_edi; in_esi = xi_ld32(pnx_sp0 + (-4)); *out_esi = xi_ld32(pnx_sp0 + (-4)); goto E_1020e132;
    case 0x1020e139u: edx = (*out_edx); self = XI_CAST(unsigned char *, machine_esi); in_edi = machine_edi; in_esi = xi_ld32(pnx_sp0 + (-4)); *out_esi = xi_ld32(pnx_sp0 + (-4)); goto E_1020e139;
    case 0x1020e146u: self = XI_CAST(unsigned char *, (*out_ecx)); edx = (*out_edx); in_edi = machine_edi; in_esi = xi_ld32(pnx_sp0 + (-4)); *out_esi = xi_ld32(pnx_sp0 + (-4)); goto E_1020e146;
    case 0x1020e152u: edx = (*out_edx); self = XI_CAST(unsigned char *, machine_esi); in_edi = machine_edi; in_esi = xi_ld32(pnx_sp0 + (-4)); *out_esi = xi_ld32(pnx_sp0 + (-4)); goto E_1020e152;
    case 0x1020e1a6u: ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(unsigned char *, machine_esi); in_edi = machine_edi; in_esi = xi_ld32(pnx_sp0 + (-4)); *out_esi = xi_ld32(pnx_sp0 + (-4)); goto E_1020e1a6;
    case 0x1020e1bau: ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(unsigned char *, machine_esi); in_edi = machine_edi; in_esi = xi_ld32(pnx_sp0 + (-4)); *out_esi = xi_ld32(pnx_sp0 + (-4)); goto E_1020e1ba;
    case 0x1020e1c1u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(unsigned char *, machine_esi); in_edi = machine_edi; in_esi = xi_ld32(pnx_sp0 + (-4)); *out_esi = xi_ld32(pnx_sp0 + (-4)); goto E_1020e1c1;
    case 0x1020e1d5u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(unsigned char *, machine_esi); in_edi = machine_edi; in_esi = xi_ld32(pnx_sp0 + (-4)); *out_esi = xi_ld32(pnx_sp0 + (-4)); goto E_1020e1d5;
    case 0x1020e1d7u: eax = (*out_eax); self = XI_CAST(unsigned char *, (*out_ecx)); edx = (*out_edx); in_edi = machine_edi; in_esi = xi_ld32(pnx_sp0 + (-4)); *out_esi = xi_ld32(pnx_sp0 + (-4)); goto E_1020e1d7;
    case 0x1020e1dcu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); in_edi = machine_edi; in_esi = xi_ld32(pnx_sp0 + (-4)); *out_esi = xi_ld32(pnx_sp0 + (-4)); goto E_1020e1dc;
    default: break;
    }
E_1020e0a0:
    if ((XI_GLOBAL(uint32_t, 0x10664494u)) == 0u)
    {
        eax = in_eax;
        edx = (XI_GLOBAL(uint32_t, 0x10664494u));
        goto L_1020e1dc;
    }
    edx = (XI_GLOBAL(uint32_t, 0x10664494u));
E_1020e0b1:
    if ((uint32_t)(int16_t)arg1 - 1u > 5u)
    {
        eax = (uint32_t)(int16_t)arg1 - 1u;
        goto L_1020e1dc;
    }
E_1020e0c0:
    t1 = xi_ld32(XI_PTR(unsigned char *, 0x1020e1e0u + (uint32_t)(int16_t)arg1 * 4u - 4u));
    switch (t1 - XI_RD)
    {
    case 0x1020e0c7u: goto L_1020e0c7;
    case 0x1020e0d4u: goto L_1020e0d4;
    case 0x1020e0e1u: goto L_1020e0e1;
    case 0x1020e120u: goto L_1020e120;
    case 0x1020e1bau: goto L_1020e1ba;
    default: XI_TRAP(0x1020e0c0u, "switch");
    }
    return;
L_1020e0c7: ;
E_1020e0c7:
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x4u);
    t36 = (uint32_t)(uintptr_t)((menu_scmlev_OnKeyDown_inner_step((unsigned char *)(uintptr_t)(uintptr_t)((uint32_t)(uintptr_t)(self)), 1u, edx), 0u));
    t37 = (*out_edx);
    *out_esi = in_esi;
    *out_edi = in_edi;
    *out_edx = t37;
    return;
L_1020e0d4: ;
E_1020e0d4:
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x4u);
    t34 = (uint32_t)(uintptr_t)((menu_scmlev_OnKeyDown_inner_step((unsigned char *)(uintptr_t)(uintptr_t)((uint32_t)(uintptr_t)(self)), 0xffffffffu, edx), 0u));
    t35 = (*out_edx);
    *out_esi = in_esi;
    *out_edi = in_edi;
    *out_edx = t35;
    return;
L_1020e0e1: ;
E_1020e0e1:
    if (xi_ld8(self + (20)) == 0u)
    {
        eax = ((uint32_t)(int16_t)arg1 - 1u & 0xffffff00u) | xi_ld8(self + (20));
        goto L_1020e1dc;
    }
    eax = ((uint32_t)(int16_t)arg1 - 1u & 0xffffff00u) | xi_ld8(self + (20));
E_1020e0ec:
    *out_eax = eax;
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x4u);
    t27 = (uint32_t)(uintptr_t)((YkWndSearchMenuName_NameEditCallBack((uint32_t)(uintptr_t)(self)), 0u));
    t28 = (*out_ecx);
    t29 = (*out_edx);
    if ((uint16_t)arg2 != 1u)
    {
        eax = (t27 & 0xffff0000u) | (uint16_t)arg2;
        edx = t29;
        goto L_1020e109;
    }
    eax = (t27 & 0xffff0000u) | (uint16_t)arg2;
    ecx = t28;
    edx = t29;
E_1020e0fe:
    *out_edx = edx;
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x4u);
    t30 = (CTkMenuCtrlData_SetCursol_wrapper(XI_CAST(unsigned char *, ecx), 1u, in_df, eax, in_ebp, in_ebx, 0u, 0u, 0u, 0u, 0u, 0u, 0u, (pnx_esp - 0x8u), (uint32_t *)(uintptr_t)(out_edx)), 0u);
    t31 = (*out_edx);
    *out_esi = in_esi;
    *out_edi = in_edi;
    *out_edx = t31;
    return;
L_1020e109: ;
E_1020e109:
    if ((uint16_t)eax != 2u) goto L_1020e1dc;
E_1020e113:
    *out_edx = edx;
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x4u);
    t32 = (uint32_t)(uintptr_t)((CTkMenuCtrlData_SetCursol_wrapper((unsigned char *)(uintptr_t)(uintptr_t)((uint32_t)(uintptr_t)(self)), 0u, in_df, eax, in_ebp, in_ebx, 0u, 0u, 0u, 0u, 0u, 0u, 0u, (pnx_esp - 0x8u), (uint32_t *)(uintptr_t)(out_edx)), 0u));
    t33 = (*out_edx);
    *out_esi = in_esi;
    *out_edi = in_edi;
    *out_edx = t33;
    return;
L_1020e120: ;
E_1020e120:
    if ((uint32_t)(int16_t)arg2 - 1u > 3u)
    {
        eax = ((uint32_t)(int16_t)arg1 - 1u & 0xffff0000u) | (uint16_t)arg2;
        goto L_1020e1dc;
    }
E_1020e132:
    t5 = xi_ld32(XI_PTR(unsigned char *, 0x1020e1f8u + (uint32_t)(int16_t)arg2 * 4u - 4u));
    switch (t5 - XI_RD)
    {
    case 0x1020e139u: goto L_1020e139;
    case 0x1020e152u: goto L_1020e152;
    case 0x1020e1a6u: goto L_1020e1a6;
    default: XI_TRAP(0x1020e132u, "switch");
    }
    return;
L_1020e139: ;
E_1020e139:
    if (xi_ld8(self + (20)) != 0u)
    {
        eax = ((uint32_t)(int16_t)arg1 - 1u & 0xffff0000u) | (uint16_t)arg2;
        goto L_1020e1d7;
    }
E_1020e146:
    t22 = ((((uint32_t)(int16_t)arg1 - 1u & 0xffff0000u) | (uint16_t)arg2) & 0xffffff00u) | (uint8_t)((uint8_t)arg2 - 1u);
    *out_edx = edx;
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x4u);
    t23 = (uint32_t)(uintptr_t)((CTkMenuCtrlData_SetCursol_wrapper((unsigned char *)(uintptr_t)(uintptr_t)((uint32_t)(uintptr_t)(self)), t22, in_df, t22, in_ebp, in_ebx, 0u, 0u, 0u, 0u, 0u, 0u, 0u, (pnx_esp - 0x8u), (uint32_t *)(uintptr_t)(out_edx)), 0u));
    t24 = (*out_edx);
    *out_esi = in_esi;
    *out_edi = in_edi;
    *out_edx = t24;
    return;
L_1020e152: ;
E_1020e152:
    *out_eax = ((uint32_t)(int16_t)arg1 - 1u & 0xffff0000u) | (uint16_t)arg2;
    *out_ecx = (uint32_t)(int16_t)arg2 - 1u;
    *out_edx = edx;
    pnx_esp = pnx_sp0_src - 0x8u;
    t9 = (menu_scmlev_OnKeyDown_inner_step_a(XI_CAST(uint32_t *, edx + 0x5cu), (uint32_t *)(uintptr_t)(out_eax)), (*out_eax));
    t10 = (*out_ecx);
    t11 = (*out_edx);
    t12 = (t9 & 0xffffff00u) | xi_ld8(self + (26));
    t13 = (t10 & 0xffffff00u) | xi_ld8(self + (24));
    *out_esi = (uint32_t)(uintptr_t)(self);
    *out_eax = t12;
    *out_edx = t11;
    pnx_esp = pnx_sp0_src - 0xcu;
    t14 = menu_scmlev_OnKeyDown_shared_step(edx + 0x5cu, t13, t12);
    t15 = (*out_edx);
    *out_edx = t15;
    pnx_esp = pnx_sp0_src - 0x8u;
    t16 = (YkWndSearchList_OpenSearch(0u, XI_CAST(unsigned char *, (XI_GLOBAL(uint32_t, 0x10664494u))), 1u, edx + 0x5cu, 1u, 0u, 0u, 0u, in_df, t14, in_ebp, in_ebx, in_edi, (*out_edx), in_esi, in_esi, (pnx_esp - 0x1cu), (uint32_t *)(uintptr_t)(out_eax), &pnx_callee_ebp, (uint32_t *)(uintptr_t)(out_ecx), &pnx_callee_edi, (uint32_t *)(uintptr_t)(out_edx), &pnx_callee_esi), (*out_eax));
    t17 = (*out_edx);
    *out_edx = t17;
    t18 = CTkMenuMng_destroy_menu_by_name(XI_CAST(unsigned char *, 0x10621838u), 0x10385a78u, 0u, (pnx_esp - 0x8u), (uint32_t *)(uintptr_t)(out_edx));
    t19 = (*out_edx);
    *out_edx = t19;
    t20 = CTkMenuMng_destroy_menu_by_name(XI_CAST(unsigned char *, 0x10621838u), 0x10385a64u, 0u, (pnx_esp - 0x8u), (uint32_t *)(uintptr_t)(out_edx));
    t21 = (*out_edx);
    *out_esi = in_esi;
    *out_edi = in_edi;
    *out_edx = t21;
    return;
L_1020e1a6: ;
E_1020e1a6:
    t6 = xi_ld32(self + (8));
    *out_edx = t6;
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x4u);
    t7 = (CTkMenuMng_DestroyDrawMenu_P15CTkMenuCtrlDatac(XI_CAST(unsigned char *, 0x10621838u), t6, 1u, ((uint32_t)(int16_t)arg1 - 1u & 0xffff0000u) | (uint16_t)arg2, (*out_edx), (pnx_esp - 0xcu), (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_edx)), (*out_eax));
    t8 = (*out_edx);
    *out_esi = in_esi;
    *out_edi = in_edi;
    *out_edx = t8;
    return;
L_1020e1ba: ;
E_1020e1ba:
    if (xi_ld8(self + (20)) != 0u)
    {
        eax = ((uint32_t)(int16_t)arg1 - 1u & 0xffffff00u) | xi_ld8(self + (20));
        goto L_1020e1d5;
    }
E_1020e1c1:
    t2 = xi_ld32(self + (8));
    *out_edx = edx;
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x4u);
    t3 = (CTkMenuMng_DestroyDrawMenu_P15CTkMenuCtrlDatac(XI_CAST(unsigned char *, 0x10621838u), t2, 1u, t2, (*out_edx), (pnx_esp - 0xcu), (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_edx)), (*out_eax));
    t4 = (*out_edx);
    *out_esi = in_esi;
    *out_edi = in_edi;
    *out_edx = t4;
    return;
L_1020e1d5: ;
E_1020e1d5:
L_1020e1d7: ;
E_1020e1d7:
    *out_eax = eax;
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x4u);
    t25 = (uint32_t)(uintptr_t)((YkWndSearchMenuName_NameEditCallBack((uint32_t)(uintptr_t)(self)), 0u));
    t26 = (*out_edx);
    eax = t25;
    edx = t26;
L_1020e1dc: ;
E_1020e1dc:
    *out_esi = in_esi;
    *out_edi = in_edi;
    *out_edx = edx;
    return;
}
