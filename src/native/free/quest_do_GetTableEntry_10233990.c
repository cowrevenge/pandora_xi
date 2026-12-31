/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_10233990.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "quest_do_GetTableEntry_10233990.h"
#include "StringPageDestroyAll_10152f20.h"
#include "CTkMenuCtrlData_GetButtonStatus_10118bc0.h"
#include "KaListBox_fn_10233910_10233910.h"
#include "MenuPanelsSubD_OnDrawPrimitive_step_roe_get_timed_record_id_shared_step_10230ad0.h"
#include "Menu_GetTableEntry_10220cf0.h"
#include "TargetMenu_SetText_10150ce0.h"
#include "fn_10312031_10312031.h"
#include "menu_button_draw_shape_101170f0.h"
#include "menu_button_draw_text_shadow_101171b0.h"
#include "menu_sortyn_fn_102225f0_102225f0.h"
#include "quest_window_draw_text_10233560.h"
#include "roe_get_timed_record_id_100990c0.h"
#include "roe_touch_globals_indirect_100990d0.h"

void quest_do_GetTableEntry(uint32_t pnx_entry, unsigned char *self, uint32_t arg1, uint32_t arg2, uint32_t arg3, uint32_t in_df, uint32_t in_ebp, uint32_t in_ebx, uint32_t in_edi, uint32_t in_edx, uint32_t in_esi, uint32_t machine_ebp, uint32_t machine_edi, uint32_t machine_esi, uint32_t pnx_sp0_src, uint32_t *out_eax, uint32_t *out_ebp, uint32_t *out_ebx, uint32_t *out_ecx, uint32_t *out_edi, uint32_t *out_edx, uint32_t *out_esi)
{
    uint32_t pnx_callee_eax = 0u;
    uint32_t pnx_callee_ecx = 0u;
    uint32_t pnx_callee_edx = 0u;
    uint32_t pnx_callee_ebp = 0u;
    uint32_t pnx_callee_ebx = 0u;
    uint32_t pnx_callee_edi = 0u;
    uint32_t pnx_callee_esi = 0u;
    unsigned char *const pnx_sp0 = XI_PTR(unsigned char *, pnx_sp0_src);
    uint32_t pnx_esp = pnx_sp0_src - 0xd4u;
uint32_t eax;
    uint32_t ebp = in_ebp;
    uint32_t ecx;
    uint32_t edi = in_edi;
    uint32_t edx = in_edx;
    uint32_t esi = in_esi;
    uint32_t loc_98;
    uint32_t loc_9c;
    uint32_t loc_a0;
    uint32_t loc_a4;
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
    uint32_t t5;
    uint32_t t6;
    uint32_t t7;
    uint32_t t8;
    uint32_t t9;
    ;
;
    switch (pnx_entry)
    {
    case 0x10233a0bu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebp = machine_ebp; esi = machine_esi; self = XI_CAST(unsigned char *, machine_edi); in_edi = xi_ld32(pnx_sp0 + (-164)); in_esi = xi_ld32(pnx_sp0 + (-160)); in_ebp = xi_ld32(pnx_sp0 + (-156)); in_ebx = xi_ld32(pnx_sp0 + (-152)); *out_ebp = xi_ld32(pnx_sp0 + (-156)); *out_ebx = xi_ld32(pnx_sp0 + (-152)); *out_edi = xi_ld32(pnx_sp0 + (-164)); *out_esi = xi_ld32(pnx_sp0 + (-160)); goto E_10233a0b;
    case 0x10233a10u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebp = machine_ebp; esi = machine_esi; self = XI_CAST(unsigned char *, machine_edi); in_edi = xi_ld32(pnx_sp0 + (-164)); in_esi = xi_ld32(pnx_sp0 + (-160)); in_ebp = xi_ld32(pnx_sp0 + (-156)); in_ebx = xi_ld32(pnx_sp0 + (-152)); *out_ebp = xi_ld32(pnx_sp0 + (-156)); *out_ebx = xi_ld32(pnx_sp0 + (-152)); *out_edi = xi_ld32(pnx_sp0 + (-164)); *out_esi = xi_ld32(pnx_sp0 + (-160)); goto E_10233a10;
    case 0x10233a1cu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_edi); in_edi = xi_ld32(pnx_sp0 + (-164)); in_esi = xi_ld32(pnx_sp0 + (-160)); in_ebp = xi_ld32(pnx_sp0 + (-156)); in_ebx = xi_ld32(pnx_sp0 + (-152)); *out_ebp = xi_ld32(pnx_sp0 + (-156)); *out_ebx = xi_ld32(pnx_sp0 + (-152)); *out_edi = xi_ld32(pnx_sp0 + (-164)); *out_esi = xi_ld32(pnx_sp0 + (-160)); goto E_10233a1c;
    case 0x10233a2fu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_edi); goto E_10233a2f;
    case 0x10233a3bu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_edi); in_edi = xi_ld32(pnx_sp0 + (-164)); in_esi = xi_ld32(pnx_sp0 + (-160)); in_ebp = xi_ld32(pnx_sp0 + (-156)); in_ebx = xi_ld32(pnx_sp0 + (-152)); *out_ebp = xi_ld32(pnx_sp0 + (-156)); *out_ebx = xi_ld32(pnx_sp0 + (-152)); *out_edi = xi_ld32(pnx_sp0 + (-164)); *out_esi = xi_ld32(pnx_sp0 + (-160)); goto E_10233a3b;
    case 0x10233a40u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebp = machine_ebp; esi = machine_esi; edi = machine_edi; in_edi = xi_ld32(pnx_sp0 + (-164)); in_esi = xi_ld32(pnx_sp0 + (-160)); in_ebp = xi_ld32(pnx_sp0 + (-156)); in_ebx = xi_ld32(pnx_sp0 + (-152)); *out_ebp = xi_ld32(pnx_sp0 + (-156)); *out_ebx = xi_ld32(pnx_sp0 + (-152)); *out_edi = xi_ld32(pnx_sp0 + (-164)); *out_esi = xi_ld32(pnx_sp0 + (-160)); goto E_10233a40;
    case 0x10233a6au: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebp = machine_ebp; esi = machine_esi; edi = machine_edi; goto E_10233a6a;
    case 0x10233a6bu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebp = machine_ebp; esi = machine_esi; edi = machine_edi; goto E_10233a6b;
    case 0x10233a75u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebp = machine_ebp; esi = machine_esi; edi = machine_edi; goto E_10233a75;
    case 0x10233a76u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebp = machine_ebp; esi = machine_esi; edi = machine_edi; goto E_10233a76;
    case 0x10233ab1u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_edi); in_edi = xi_ld32(pnx_sp0 + (-164)); in_esi = xi_ld32(pnx_sp0 + (-160)); in_ebp = xi_ld32(pnx_sp0 + (-156)); in_ebx = xi_ld32(pnx_sp0 + (-152)); *out_ebp = xi_ld32(pnx_sp0 + (-156)); *out_ebx = xi_ld32(pnx_sp0 + (-152)); *out_edi = xi_ld32(pnx_sp0 + (-164)); *out_esi = xi_ld32(pnx_sp0 + (-160)); goto E_10233ab1;
    case 0x10233ab8u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_edi); loc_a4 = xi_ld32(pnx_sp0 + (-164)); loc_a0 = xi_ld32(pnx_sp0 + (-160)); loc_9c = xi_ld32(pnx_sp0 + (-156)); loc_98 = xi_ld32(pnx_sp0 + (-152)); goto E_10233ab8;
    case 0x10233aceu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebp = machine_ebp; esi = machine_esi; self = XI_CAST(unsigned char *, machine_edi); goto E_10233ace;
    case 0x10233ae4u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebp = machine_ebp; esi = machine_esi; edi = machine_edi; goto E_10233ae4;
    default: break;
    }
E_10233990:
    xi_st32(pnx_sp0 + (-152), (uint32_t)(in_ebx));
    xi_st32(pnx_sp0 + (-156), (uint32_t)(in_ebp));
    xi_st32(pnx_sp0 + (-160), (uint32_t)(in_esi));
    xi_st32(pnx_sp0 + (-164), (uint32_t)(in_edi));
    xi_st32(pnx_sp0 + (-168), (uint32_t)(0x3bu));
    xi_st32(pnx_sp0 + (-172), (uint32_t)(0xcu));
    *out_ecx = (uint32_t)(uintptr_t)(self);
    *out_edx = in_edx;
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0xa4u);
    t1 = StringPageDestroyAll(XI_CAST(unsigned char *, 0u), 0x3bu, 0u, pnx_esp, 0xcu, 0x3bu, &pnx_callee_eax, &pnx_callee_ecx, &pnx_callee_edx);
    t2 = (*out_ecx);
    t3 = (*out_edx);
    xi_st32(pnx_sp0 + (-176), (uint32_t)(0x3cu));
    xi_st32(pnx_sp0 + (-180), (uint32_t)(0xcu));
    xi_st32(pnx_sp0 + (-148), (uint32_t)(t1));
    *out_ecx = t2;
    *out_edx = t3;
    pnx_esp = pnx_sp0_src - 0xacu;
    t4 = StringPageDestroyAll(XI_CAST(unsigned char *, 0u), 0x3cu, 0u, pnx_esp, 0xcu, 0x3cu, &pnx_callee_eax, &pnx_callee_ecx, &pnx_callee_edx);
    t5 = (*out_ecx);
    t6 = (*out_edx);
    xi_st32(pnx_sp0 + (-184), (uint32_t)(0x6du));
    xi_st32(pnx_sp0 + (-188), (uint32_t)(0xcu));
    xi_st32(pnx_sp0 + (-144), (uint32_t)(t4));
    *out_ecx = t5;
    *out_edx = t6;
    pnx_esp = pnx_sp0_src - 0xb4u;
    t7 = StringPageDestroyAll(XI_CAST(unsigned char *, 0u), 0x6du, 0u, pnx_esp, 0xcu, 0x6du, &pnx_callee_eax, &pnx_callee_ecx, &pnx_callee_edx);
    t8 = (*out_ecx);
    t9 = (*out_edx);
    xi_st32(pnx_sp0 + (-192), (uint32_t)(0x6eu));
    xi_st32(pnx_sp0 + (-196), (uint32_t)(0xcu));
    xi_st32(pnx_sp0 + (-140), (uint32_t)(t7));
    *out_ecx = t8;
    *out_edx = t9;
    pnx_esp = pnx_sp0_src - 0xbcu;
    t10 = StringPageDestroyAll(XI_CAST(unsigned char *, 0u), 0x6eu, 0u, pnx_esp, 0xcu, 0x6eu, &pnx_callee_eax, &pnx_callee_ecx, &pnx_callee_edx);
    t11 = (*out_ecx);
    t12 = (*out_edx);
    xi_st32(pnx_sp0 + (-200), (uint32_t)(0x208u));
    xi_st32(pnx_sp0 + (-204), (uint32_t)(0xcu));
    xi_st32(pnx_sp0 + (-136), (uint32_t)(t10));
    *out_ecx = t11;
    *out_edx = t12;
    pnx_esp = pnx_sp0_src - 0xc4u;
    t13 = StringPageDestroyAll(XI_CAST(unsigned char *, 0u), 0x208u, 0u, pnx_esp, 0xcu, 0x208u, &pnx_callee_eax, &pnx_callee_ecx, &pnx_callee_edx);
    t14 = (*out_ecx);
    t15 = (*out_edx);
    xi_st32(pnx_sp0 + (-208), (uint32_t)(0x23u));
    xi_st32(pnx_sp0 + (-212), (uint32_t)(0u));
    xi_st32(pnx_sp0 + (-132), (uint32_t)(t13));
    *out_edx = t15;
    pnx_esp = pnx_sp0_src - 0xccu;
    t16 = Menu_GetTableEntry(0u, 0x23u);
    t17 = (*out_edx);
    xi_st32(pnx_sp0 + (-168), (uint32_t)(t16));
    xi_st32(pnx_sp0 + (-172), (uint32_t)(5u));
    xi_st32(pnx_sp0 + (-176), (uint32_t)(4u));
    *out_ebx = arg1;
    *out_edi = (uint32_t)(uintptr_t)(self);
    *out_edx = t17;
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0xa4u);
    t18 = menu_button_draw_shape(XI_CAST(unsigned char *, arg1), 4u, 5u, t16, ebp, 0u, edi, edx, esi, 0u, (pnx_esp - 0x10u), (uint32_t *)(uintptr_t)(out_eax));
    t19 = (*out_edx);
    if ((XI_GLOBAL(uint32_t, 0x10668eccu)) == 0u)
    {
        eax = t18;
        edx = t19;
        ebp = t7;
    }
    else
    {
        eax = t18;
        ecx = (XI_GLOBAL(uint32_t, 0x10668eccu));
        edx = t19;
        ebp = t7;
E_10233a0b:
        *out_eax = eax;
        *out_edx = edx;
    pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0xa4u);
        t20 = (KaListBox_fn_10233910(XI_CAST(struct KaListBox *, ecx), edx, (pnx_esp - 0x4u), (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_edx)), (*out_eax));
        t21 = (*out_edx);
        eax = t20;
        edx = t21;
    }
E_10233a10:
    if (arg2 != 4u) goto L_10233a3b;
E_10233a1c:
    xi_st32(pnx_sp0 + (-168), (uint32_t)(5u));
    *out_eax = eax;
    *out_edx = edx;
    t22 = xi_ld32(self + (8));
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0xa4u);
    t23 = CTkMenuCtrlData_GetButtonStatus(XI_CAST(unsigned char *, t22), 5u, edi, edx, esi, (pnx_esp - 0x8u), (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_ecx), &pnx_callee_edi, (uint32_t *)(uintptr_t)(out_edx), &pnx_callee_esi);
    t24 = (*out_ecx);
    t25 = (*out_edx);
    if (t23 != 5u)
    {
        edx = t25;
        goto L_10233ab1;
    }
    eax = t23;
    ecx = t24;
    edx = t25;
E_10233a2f:
    xi_st32(pnx_sp0 + (-168), (uint32_t)(1u));
    *out_eax = eax;
    *out_edx = edx;
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0xa4u);
    t26 = (menu_sortyn_fn_102225f0(1u, (uint32_t *)(uintptr_t)(out_eax)), (*out_eax));
    t27 = (*out_edx);
    eax = t26;
    edx = t27;
    loc_98 = xi_ld32(pnx_sp0 + (-152));
    loc_9c = xi_ld32(pnx_sp0 + (-156));
    loc_a0 = xi_ld32(pnx_sp0 + (-160));
    loc_a4 = xi_ld32(pnx_sp0 + (-164));
L_10233ab8: ;
E_10233ab8:
    xi_st32(pnx_sp0 + (-168), (uint32_t)(eax));
    t36 = xi_ld32(XI_PTR(unsigned char *, arg2 * 4u + (uint32_t)(pnx_sp0_src + (uint32_t)(-148))));
    xi_st32(pnx_sp0 + (-172), (uint32_t)(t36));
    xi_st32(pnx_sp0 + (-176), (uint32_t)(0u));
    xi_st32(pnx_sp0 + (-180), (uint32_t)(0x10u));
    *out_ebx = arg1;
    *out_edi = (uint32_t)(uintptr_t)(self);
    *out_eax = eax;
    *out_edx = edx;
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0xa4u);
    t37 = menu_button_draw_text_shadow(XI_CAST(unsigned char *, arg1), eax, 0x10u, 0u, t36, esi, (pnx_esp - 0x14u));
    t38 = (*out_edx);
    if (arg2 == 3u)
    {
        eax = t37;
        edx = t38;
E_10233ace:
        *out_ebx = arg1;
        *out_eax = eax;
        *out_edx = edx;
    pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0xa4u);
    t39 = (uint32_t)(uintptr_t)((quest_window_draw_text((unsigned char *)(uintptr_t)(uintptr_t)((uint32_t)(uintptr_t)(self)), in_df, ebp, 0u, edi, edx, esi, (pnx_esp - 0x4u), (uint32_t *)(uintptr_t)(out_eax), &pnx_callee_ebx, (uint32_t *)(uintptr_t)(out_ecx), &pnx_callee_edi, (uint32_t *)(uintptr_t)(out_edx)), (*out_eax)));
        t40 = (*out_edx);
        xi_st32(pnx_sp0 + (-168), (uint32_t)(2u));
        xi_st32(pnx_sp0 + (-172), (uint32_t)(0u));
        TargetMenu_SetText(XI_CAST(unsigned char *, (XI_GLOBAL(uint32_t, 0x1057847cu))), 0u, 2u, eax, edx, esi, (pnx_esp - 0xcu), (uint32_t *)(uintptr_t)(out_edx));
    }
E_10233ae4:
    *out_ebx = xi_ld32(pnx_sp0 + (-152));
    *out_esi = xi_ld32(pnx_sp0 + (-160));
    *out_edi = xi_ld32(pnx_sp0 + (-164));
    *out_ebp = xi_ld32(pnx_sp0 + (-156));
    return;
L_10233a3b: ;
E_10233a3b:
    if (arg2 != 2u) goto L_10233ab1;
E_10233a40:
    xi_st8(XI_PTR(unsigned char *, pnx_sp0_src) + (-128), (uint8_t)((XI_GLOBAL(uint8_t, 0x103d3c84u))));
    edi = (uint32_t)(pnx_sp0_src + (uint32_t)(-127));
    eax = 0u;
    ecx = 0x1fu;
    while (ecx) { xi_st32(XI_PTR(unsigned char *, edi) + (0), (uint32_t)((uint32_t)eax)); edi += (in_df ? (uint32_t)-4 : 4u); ecx--; }
    xi_st16(XI_PTR(unsigned char *, edi) + (0), (uint16_t)((uint16_t)(uint16_t)eax)); edi += (in_df ? (uint32_t)-2 : 2u);
    xi_st8(XI_PTR(unsigned char *, edi) + (0), (uint8_t)((uint8_t)(uint8_t)eax)); edi += (in_df ? (uint32_t)-1 : 1u);
    *out_eax = eax;
    *out_ecx = ecx;
    *out_edx = edx;
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0xa4u);
    t28 = MenuPanelsSubD_OnDrawPrimitive_step_roe_get_timed_record_id_shared_step();
    t29 = (*out_ecx);
    t30 = (*out_edx);
    *out_ecx = t29;
    *out_edx = t30;
    t31 = (roe_get_timed_record_id((uint32_t *)(uintptr_t)(out_eax)), (*out_eax));
    t32 = (*out_ecx);
    t33 = (*out_edx);
    if ((uint16_t)t31 == 0u)
    {
        eax = t31;
        ecx = t32;
        edx = t33;
        esi = t28;
    }
    else
    {
        eax = t31;
        ecx = t32;
        edx = t33;
        esi = t28;
E_10233a6a:
        esi = esi + 1u;
    }
E_10233a6b:
    *out_eax = eax;
    *out_edx = edx;
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0xa4u);
    t34 = (roe_touch_globals_indirect((uint32_t *)(uintptr_t)(out_eax)), (*out_eax));
    t35 = (*out_edx);
    if ((uint16_t)t34 == 0u)
    {
        eax = t34;
        edx = t35;
    }
    else
    {
        eax = t34;
        edx = t35;
E_10233a75:
        esi = esi + 1u;
    }
E_10233a76:
    xi_st32(pnx_sp0 + (-168), (uint32_t)(0x1eu));
    xi_st32(pnx_sp0 + (-172), (uint32_t)(esi));
    xi_st32(pnx_sp0 + (-176), (uint32_t)(ebp));
    xi_st32(pnx_sp0 + (-180), (uint32_t)(0x103869e4u));
    xi_st32(pnx_sp0 + (-184), (uint32_t)((uint32_t)(pnx_sp0_src + (uint32_t)(-128))));
    *out_ebx = arg1;
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0xa4u);
    fn_10312031(0u, XI_CAST(unsigned char *, (*out_ecx)), (uint32_t)(pnx_sp0_src + (uint32_t)(-128)), 0x103869e4u, ebp, edx, esi, esi, (pnx_esp - 0x18u), (uint32_t *)(uintptr_t)(out_eax), &pnx_callee_ebp, (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx), &pnx_callee_esi);
    xi_st32(pnx_sp0 + (-168), (uint32_t)(arg3));
    xi_st32(pnx_sp0 + (-172), (uint32_t)((uint32_t)(pnx_sp0_src + (uint32_t)(-128))));
    xi_st32(pnx_sp0 + (-176), (uint32_t)(0u));
    xi_st32(pnx_sp0 + (-180), (uint32_t)(0x10u));
    *out_ebx = arg1;
    *out_edi = edi;
    menu_button_draw_text_shadow(XI_CAST(unsigned char *, arg1), arg3, 0x10u, 0u, (uint32_t)(pnx_sp0_src + (uint32_t)(-128)), esi, (pnx_esp - 0x14u));
    *out_ebx = xi_ld32(pnx_sp0 + (-152));
    *out_esi = xi_ld32(pnx_sp0 + (-160));
    *out_edi = xi_ld32(pnx_sp0 + (-164));
    *out_ebp = xi_ld32(pnx_sp0 + (-156));
    return;
L_10233ab1: ;
E_10233ab1:
    eax = arg3;
    loc_98 = in_ebx;
    loc_9c = in_ebp;
    loc_a0 = in_esi;
    loc_a4 = in_edi;
    goto L_10233ab8;
}
