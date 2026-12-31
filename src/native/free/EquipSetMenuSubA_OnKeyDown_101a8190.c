/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_101a8190.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "EquipSetMenuSubA_OnKeyDown_101a8190.h"
#include "StringPageDestroyAll_10152f20.h"
#include "CTkMenuMng_DestroyDrawMenu_P15CTkMenuCtrlDatac_1015e790.h"
#include "EquipSetMenuSubA_OnKeyDown_inner_step_101a8a40.h"
#include "EquipSetMenuSubA_OnKeyDown_shared_step_101a8a60.h"
#include "EquipSetMenuSubA_OnKeyDown_step_Open_10134d90.h"
#include "EquipSetMenuSubA_OnKeyDown_step_get_set_entry_101a70a0.h"
#include "EquipSetMenuSubA_OnKeyDown_step_macro_copy_name_checked_101a7440.h"
#include "EquipSetMenuSubA_do_player_can_use_item_gate_101a7df0.h"
#include "EquipSetMenuSubA_do_player_can_use_item_gate_a_101a7af0.h"
#include "menu_holdtime_fn_10210e30_10210e30.h"

uint32_t EquipSetMenuSubA_OnKeyDown(unsigned char *self, uint32_t arg1, uint32_t arg2, uint32_t in_af, uint32_t in_df, uint32_t in_ebp, uint32_t in_ebx, uint32_t in_edi, uint32_t in_edx, uint32_t in_esi, uint32_t in_pf, uint32_t in_sf, uint32_t in_zf, uint32_t pnx_sp0_src, uint32_t *out_eax, uint32_t *out_ecx, uint32_t *out_edx)
{
    uint32_t pnx_callee_eax = 0u;
    uint32_t pnx_callee_ecx = 0u;
    uint32_t pnx_callee_edx = 0u;
    uint32_t pnx_callee_ebp = 0u;
    uint32_t pnx_callee_ebx = 0u;
    uint32_t pnx_callee_edi = 0u;
    uint32_t pnx_callee_esi = 0u;
    unsigned char *const pnx_sp0 = XI_PTR(unsigned char *, pnx_sp0_src);
    uint32_t pnx_esp = pnx_sp0_src;
unsigned cf;
    uint32_t eax = (*out_eax);
    uint32_t edx = in_edx;
    uint32_t loc_1c;
    uint32_t loc_20;
    uint32_t loc_24;
    unsigned of;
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
    uint32_t t59;
    uint32_t t6;
    uint32_t t60;
    uint32_t t61;
    uint32_t t62;
    uint32_t t63;
    uint32_t t64;
    uint32_t t65;
    uint32_t t66;
    uint32_t t7;
    uint32_t t8;
    uint32_t t9;
    if ((uint32_t)(int16_t)arg1 == 5u) goto L_101a81ba;
    if ((uint32_t)(int16_t)arg1 != 6u)
    {
        eax = (uint32_t)(int16_t)arg1 - 6u;
        edx = in_edx;
        goto L_101a82a5;
    }
    t1 = xi_ld32(self + (8));
    *out_edx = in_edx;
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x0u);
    t2 = CTkMenuMng_DestroyDrawMenu_P15CTkMenuCtrlDatac(XI_CAST(unsigned char *, 0x10621838u), t1, 1u, t1, (*out_edx), (pnx_sp0_src - 0x14u), (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_edx));
    t3 = (*out_edx);
    *out_edx = t3;
    return t2;
L_101a81ba: ;
    if ((uint32_t)(int16_t)arg2 - 1u > 7u)
    {
        eax = (uint32_t)(int16_t)arg2 - 1u;
        edx = in_edx;
        goto L_101a8295;
    }
    switch ((uint32_t)(int16_t)arg2 - 1u)
    {
    case 0: goto L_101a81d0;
    case 1: goto L_101a8209;
    case 2: goto L_101a8216;
    case 3: goto L_101a824f;
    case 4: goto L_101a82aa;
    case 5: goto L_101a82e7;
    case 6: goto L_101a8327;
    case 7: goto L_101a835c;
    default: XI_TRAP(0x1a81c9u, "switch");
    }
    return 0;
L_101a81d0: ;
    t52 = xi_ld8(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x106627ccu))) + (36));
    t53 = (XI_GLOBAL(uint32_t, 0x106627ccu));
    eax = ((uint32_t)(int16_t)arg2 - 1u & 0xffffff00u) | t52;
    edx = (in_edx & 0xffffff00u) | 0x14u;
    cf = (uint32_t)(int16_t)arg2 - 1u < 7u;
    of = (((uint32_t)(int16_t)arg2 - 1u ^ 7u) & ((uint32_t)(int16_t)arg2 - 1u ^ (uint32_t)(int16_t)arg2 - 8u)) >> 0x1fu;
    { /* imul dl */ { int32_t p = (int32_t)(int8_t)eax * (int32_t)(int8_t)(uint8_t)edx; eax = (eax & 0xFFFF0000u) | ((uint32_t)p & 0xFFFFu); cf = of = p != (int32_t)(int8_t)p; } }
    t54 = (eax & 0xffffff00u) | (uint8_t)((uint8_t)eax + xi_ld8(XI_PTR(unsigned char *, t53) + (32)));
    *out_edx = (edx & 0xffffff00u) | xi_ld8(XI_PTR(unsigned char *, t53) + (32));
    t55 = xi_ld32(self + (20));
    t56 = xi_ld8(XI_PTR(unsigned char *, t53) + (32));
    pnx_esp = pnx_sp0_src - 0x8u;
    t57 = EquipSetMenuSubA_OnKeyDown_shared_step(XI_CAST(unsigned char *, t55), t54, edx, (pnx_esp - 0x8u), (uint32_t *)(uintptr_t)(out_edx));
    t58 = (*out_ecx);
    t59 = (*out_edx);
    pnx_esp = pnx_sp0_src - 0x8u;
    *out_eax = EquipSetMenuSubA_OnKeyDown_step_Open(t57, in_df, (*out_eax), in_ebp, in_ebx, in_edi, t59, in_esi, in_zf, (pnx_sp0_src - 0x10u), (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx));
    t60 = (*out_edx);
    t61 = xi_ld32(self + (8));
    *out_edx = t60;
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x0u);
    t62 = CTkMenuMng_DestroyDrawMenu_P15CTkMenuCtrlDatac(XI_CAST(unsigned char *, 0x10621838u), t61, 1u, t61, (*out_edx), (pnx_sp0_src - 0x14u), (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_edx));
    t63 = (*out_edx);
    *out_edx = t63;
    return t62;
L_101a8209: ;
    *out_eax = (uint32_t)(int16_t)arg2 - 1u;
    pnx_esp = pnx_sp0_src - 0x8u;
    t50 = (EquipSetMenuSubA_OnKeyDown_step_get_set_entry(XI_CAST(unsigned char *, (XI_GLOBAL(uint32_t, 0x106627ccu))), in_edx, in_esi, (pnx_esp - 0x4u), (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx)), (*out_eax));
    t51 = (*out_edx);
    eax = t50;
    edx = t51;
L_101a8295: ;
    t64 = xi_ld32(self + (8));
    *out_edx = edx;
    pnx_esp = pnx_sp0_src - 0x8u;
    t65 = CTkMenuMng_DestroyDrawMenu_P15CTkMenuCtrlDatac(XI_CAST(unsigned char *, 0x10621838u), t64, 1u, eax, (*out_edx), (pnx_esp - 0xcu), (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_edx));
    t66 = (*out_edx);
    eax = t65;
    edx = t66;
L_101a82a5: ;
    *out_edx = edx;
    return eax;
L_101a8216: ;
    t38 = xi_ld8(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x106627ccu))) + (36));
    t39 = (XI_GLOBAL(uint32_t, 0x106627ccu));
    eax = ((uint32_t)(int16_t)arg2 - 1u & 0xffffff00u) | t38;
    edx = (in_edx & 0xffffff00u) | 0x14u;
    cf = (uint32_t)(int16_t)arg2 - 1u < 7u;
    of = (((uint32_t)(int16_t)arg2 - 1u ^ 7u) & ((uint32_t)(int16_t)arg2 - 1u ^ (uint32_t)(int16_t)arg2 - 8u)) >> 0x1fu;
    { /* imul dl */ { int32_t p = (int32_t)(int8_t)eax * (int32_t)(int8_t)(uint8_t)edx; eax = (eax & 0xFFFF0000u) | ((uint32_t)p & 0xFFFFu); cf = of = p != (int32_t)(int8_t)p; } }
    t40 = (eax & 0xffffff00u) | (uint8_t)((uint8_t)eax + xi_ld8(XI_PTR(unsigned char *, t39) + (32)));
    *out_edx = (edx & 0xffffff00u) | xi_ld8(XI_PTR(unsigned char *, t39) + (32));
    t41 = xi_ld32(self + (20));
    t42 = xi_ld8(XI_PTR(unsigned char *, t39) + (32));
    pnx_esp = pnx_sp0_src - 0x8u;
    t43 = EquipSetMenuSubA_OnKeyDown_inner_step(XI_CAST(unsigned char *, t41), t40, eax, t41, (pnx_esp - 0x8u));
    t44 = (*out_ecx);
    t45 = (*out_edx);
    pnx_esp = pnx_sp0_src - 0x8u;
    *out_eax = EquipSetMenuSubA_OnKeyDown_step_macro_copy_name_checked(XI_CAST(unsigned char *, t44), t43, (*out_eax), in_edi, t45, in_esi, (pnx_sp0_src - 0x10u), (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx));
    t46 = (*out_edx);
    t47 = xi_ld32(self + (8));
    *out_edx = t46;
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x0u);
    t48 = CTkMenuMng_DestroyDrawMenu_P15CTkMenuCtrlDatac(XI_CAST(unsigned char *, 0x10621838u), t47, 1u, t47, (*out_edx), (pnx_sp0_src - 0x14u), (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_edx));
    t49 = (*out_edx);
    *out_edx = t49;
    return t48;
L_101a824f: ;
    *out_eax = xi_ld32(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x106627ccu))) + (32));
    *out_edx = xi_ld8(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x106627ccu))) + (36)) * 5u;
    t29 = xi_ld32(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x106627ccu))) + (32));
    t30 = xi_ld8(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x106627ccu))) + (36));
    pnx_esp = pnx_sp0_src - 0x8u;
    t31 = StringPageDestroyAll(XI_CAST(unsigned char *, 0u), 0x115u, 0u, pnx_esp, 9u, 0x115u, &pnx_callee_eax, &pnx_callee_ecx, &pnx_callee_edx);
    t32 = (*out_edx);
    t33 = t29 + t30 * 0x14u;
    *out_edx = t32;
    pnx_esp = pnx_sp0_src - 0x18u;
    t34 = EquipSetMenuSubA_OnKeyDown_inner_step(XI_CAST(unsigned char *, xi_ld32(self + (20))), t33, eax, (uint32_t)(uintptr_t)(xi_ld32(self + (20))), (pnx_sp0_src - 0x24u));
    t35 = (*out_edx);
    edx = t35;
    loc_1c = t31;
    loc_20 = t34;
    loc_24 = 0x101a7650u;
L_101a828a: ;
    *out_edx = edx;
    pnx_esp = pnx_sp0_src - 0x1cu;
    t36 = menu_holdtime_fn_10210e30(XI_CAST(struct menu_holdtime *, (XI_GLOBAL(uint32_t, 0x10664520u))), 0u, 0u, 1u, 0u, loc_24, loc_20, loc_1c, in_af, cf, in_df, in_ebp, in_ebx, in_edi, in_esi, of, 0u, in_sf, in_zf, (pnx_sp0_src - 0x28u), (uint32_t *)(uintptr_t)(out_eax), &pnx_callee_ebx, (uint32_t *)(uintptr_t)(out_edx));
    t37 = (*out_edx);
    eax = t36;
    edx = t37;
    goto L_101a8295;
L_101a82aa: ;
    *out_eax = xi_ld32(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x106627ccu))) + (32));
    *out_edx = xi_ld8(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x106627ccu))) + (36)) * 5u;
    t22 = xi_ld32(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x106627ccu))) + (32));
    t23 = xi_ld8(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x106627ccu))) + (36));
    pnx_esp = pnx_sp0_src - 0x8u;
    t24 = StringPageDestroyAll(XI_CAST(unsigned char *, 0u), 0x116u, 0u, pnx_esp, 9u, 0x116u, &pnx_callee_eax, &pnx_callee_ecx, &pnx_callee_edx);
    t25 = (*out_edx);
    t26 = t22 + t23 * 0x14u;
    *out_edx = t25;
    pnx_esp = pnx_sp0_src - 0x18u;
    t27 = EquipSetMenuSubA_OnKeyDown_inner_step(XI_CAST(unsigned char *, xi_ld32(self + (20))), t26, eax, (uint32_t)(uintptr_t)(xi_ld32(self + (20))), (pnx_sp0_src - 0x24u));
    t28 = (*out_edx);
    edx = t28;
    loc_1c = t24;
    loc_20 = t27;
    loc_24 = 0x101a7690u;
    goto L_101a828a;
L_101a82e7: ;
    *out_eax = xi_ld32(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x106627ccu))) + (32));
    *out_edx = xi_ld8(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x106627ccu))) + (36)) * 5u;
    t15 = xi_ld32(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x106627ccu))) + (32));
    t16 = xi_ld8(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x106627ccu))) + (36));
    pnx_esp = pnx_sp0_src - 0x1cu;
    t17 = StringPageDestroyAll(XI_CAST(unsigned char *, 0u), 0x117u, 0u, pnx_esp, 9u, 0x117u, &pnx_callee_eax, &pnx_callee_ecx, &pnx_callee_edx);
    t18 = (*out_edx);
    t19 = t15 + t16 * 0x14u;
    *out_edx = t18;
    pnx_esp = pnx_sp0_src - 0x18u;
    t20 = EquipSetMenuSubA_OnKeyDown_inner_step(XI_CAST(unsigned char *, xi_ld32(self + (20))), t19, eax, (uint32_t)(uintptr_t)(xi_ld32(self + (20))), (pnx_sp0_src - 0x24u));
    t21 = (*out_edx);
    edx = t21;
    loc_1c = t17;
    loc_20 = t20;
    loc_24 = 0x101a7670u;
    goto L_101a828a;
L_101a8327: ;
    t10 = ((((uint32_t)(int16_t)arg2 - 1u & 0xffff0000u) | xi_ld8(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x106627ccu))) + (36))) * 0x14u & 0xffff0000u) | (uint16_t)(xi_ld16(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x106627ccu))) + (32)) + (uint16_t)((((uint32_t)(int16_t)arg2 - 1u & 0xffff0000u) | xi_ld8(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x106627ccu))) + (36))) * 0x14u));
    *out_edx = t10;
    pnx_esp = pnx_sp0_src - 0x1cu;
    *out_eax = EquipSetMenuSubA_do_player_can_use_item_gate_a(0u, t10, 1u, in_df, eax, in_ebp, in_ebx, (*out_ecx), in_edi, edx, in_esi, in_ebp, in_ebx, in_edi, edx, in_esi, (uint32_t *)(uintptr_t)(out_eax), &pnx_callee_ebp, &pnx_callee_ebx, (uint32_t *)(uintptr_t)(out_ecx), &pnx_callee_edi, (uint32_t *)(uintptr_t)(out_edx), &pnx_callee_esi);
    t11 = (*out_edx);
    t12 = xi_ld32(self + (8));
    *out_edx = t11;
    t13 = CTkMenuMng_DestroyDrawMenu_P15CTkMenuCtrlDatac(XI_CAST(unsigned char *, 0x10621838u), t12, 1u, t12, (*out_edx), (pnx_sp0_src - 0x14u), (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_edx));
    t14 = (*out_edx);
    *out_edx = t14;
    return t13;
L_101a835c: ;
    t5 = ((((uint32_t)(int16_t)arg2 - 1u & 0xffff0000u) | xi_ld8(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x106627ccu))) + (36))) * 0x14u & 0xffff0000u) | (uint16_t)(xi_ld16(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x106627ccu))) + (32)) + (uint16_t)((((uint32_t)(int16_t)arg2 - 1u & 0xffff0000u) | xi_ld8(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x106627ccu))) + (36))) * 0x14u));
    *out_edx = t5;
    pnx_esp = pnx_sp0_src - 0x8u;
    *out_eax = EquipSetMenuSubA_do_player_can_use_item_gate(0u, t5, 1u, in_af, cf, in_df, eax, in_ebp, in_ebx, in_edi, edx, in_esi, of, in_pf, in_sf, in_zf, in_ebx, in_edi, in_esi, (pnx_esp - 0xcu), (uint32_t *)(uintptr_t)(out_eax), &pnx_callee_ebp, &pnx_callee_ebx, (uint32_t *)(uintptr_t)(out_ecx), &pnx_callee_edi, (uint32_t *)(uintptr_t)(out_edx), &pnx_callee_esi);
    t6 = (*out_edx);
    t7 = xi_ld32(self + (8));
    *out_edx = t6;
    t8 = CTkMenuMng_DestroyDrawMenu_P15CTkMenuCtrlDatac(XI_CAST(unsigned char *, 0x10621838u), t7, 1u, t7, (*out_edx), (pnx_esp - 0xcu), (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_edx));
    t9 = (*out_edx);
    *out_edx = t9;
    return t8;
}
