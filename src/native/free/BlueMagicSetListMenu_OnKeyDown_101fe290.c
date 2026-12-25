/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_101fe290.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "BlueMagicSetListMenu_OnKeyDown_101fe290.h"
#include "BlueMagicSetListMenu_cycle_sort_mode_101fdbf0.h"
#include "BlueMagicSetListMenu_do_C_101fdb40.h"
#include "CTkMenuMng_fn_1015db80_1015db80.h"
#include "CTkMoneyCtrl_fn_10037b90_10037b90.h"
#include "SetMusicTrackVolume_B_10037bf0.h"
#include "YmSePlayBeep_10037c50.h"
#include "menu_bluinven_fn_101fda30_101fda30.h"

void BlueMagicSetListMenu_OnKeyDown(uint32_t pnx_entry, unsigned char *self, uint32_t arg1, uint32_t arg2, uint32_t in_edx, uint32_t in_esi, uint32_t machine_esi, uint32_t pnx_sp0_src, uint32_t *out_eax, uint32_t *out_ecx, uint32_t *out_edx, uint32_t *out_esi)
{
    uint32_t pnx_callee_esi = 0u;
    double pnx_callee_st = 0.0;
    unsigned pnx_callee_top = 0u;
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
    uint32_t t38;
    uint32_t t39;
    uint32_t t4;
    uint32_t t40;
    uint32_t t41;
    uint32_t t5;
    uint32_t t6;
    uint32_t t7;
    uint32_t t8;
    uint32_t t9;
    ;
    switch (pnx_entry)
    {
    case 0x101fe2a2u: ecx = (*out_ecx); in_edx = (*out_edx); self = XI_CAST(unsigned char *, machine_esi); in_esi = xi_ld32(pnx_sp0 + (-4)); *out_esi = xi_ld32(pnx_sp0 + (-4)); goto E_101fe2a2;
    case 0x101fe2a9u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(unsigned char *, machine_esi); in_esi = xi_ld32(pnx_sp0 + (-4)); *out_esi = xi_ld32(pnx_sp0 + (-4)); goto E_101fe2a9;
    case 0x101fe2ccu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(unsigned char *, machine_esi); in_esi = xi_ld32(pnx_sp0 + (-4)); *out_esi = xi_ld32(pnx_sp0 + (-4)); goto E_101fe2cc;
    case 0x101fe2f1u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); in_esi = xi_ld32(pnx_sp0 + (-4)); *out_esi = xi_ld32(pnx_sp0 + (-4)); goto E_101fe2f1;
    case 0x101fe2fau: ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(unsigned char *, machine_esi); in_esi = xi_ld32(pnx_sp0 + (-4)); *out_esi = xi_ld32(pnx_sp0 + (-4)); goto E_101fe2fa;
    case 0x101fe31fu: ecx = (*out_ecx); in_edx = (*out_edx); self = XI_CAST(unsigned char *, machine_esi); in_esi = xi_ld32(pnx_sp0 + (-4)); *out_esi = xi_ld32(pnx_sp0 + (-4)); goto E_101fe31f;
    case 0x101fe32au: ecx = (*out_ecx); in_edx = (*out_edx); self = XI_CAST(unsigned char *, machine_esi); in_esi = xi_ld32(pnx_sp0 + (-4)); *out_esi = xi_ld32(pnx_sp0 + (-4)); goto E_101fe32a;
    case 0x101fe339u: ecx = (*out_ecx); in_edx = (*out_edx); self = XI_CAST(unsigned char *, machine_esi); in_esi = xi_ld32(pnx_sp0 + (-4)); *out_esi = xi_ld32(pnx_sp0 + (-4)); goto E_101fe339;
    case 0x101fe348u: ecx = (*out_ecx); in_edx = (*out_edx); self = XI_CAST(unsigned char *, machine_esi); in_esi = xi_ld32(pnx_sp0 + (-4)); *out_esi = xi_ld32(pnx_sp0 + (-4)); goto E_101fe348;
    case 0x101fe357u: ecx = (*out_ecx); in_edx = (*out_edx); self = XI_CAST(unsigned char *, machine_esi); in_esi = xi_ld32(pnx_sp0 + (-4)); *out_esi = xi_ld32(pnx_sp0 + (-4)); goto E_101fe357;
    case 0x101fe366u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(unsigned char *, machine_esi); in_esi = xi_ld32(pnx_sp0 + (-4)); *out_esi = xi_ld32(pnx_sp0 + (-4)); goto E_101fe366;
    case 0x101fe389u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); in_esi = xi_ld32(pnx_sp0 + (-4)); *out_esi = xi_ld32(pnx_sp0 + (-4)); goto E_101fe389;
    default: break;
    }
E_101fe290:
    if ((uint32_t)(int16_t)arg1 - 1u > 8u)
    {
        eax = (uint32_t)(int16_t)arg1 - 1u;
        edx = in_edx;
        goto L_101fe389;
    }
E_101fe2a2:
    t1 = xi_ld32(XI_PTR(unsigned char *, 0x101fe390u + (uint32_t)(int16_t)arg1 * 4u - 4u));
    switch (t1 - XI_RD)
    {
    case 0x101fe2a9u: goto L_101fe2a9;
    case 0x101fe2fau: goto L_101fe2fa;
    case 0x101fe31fu: goto L_101fe31f;
    case 0x101fe32au: goto L_101fe32a;
    case 0x101fe339u: goto L_101fe339;
    case 0x101fe348u: goto L_101fe348;
    case 0x101fe357u: goto L_101fe357;
    case 0x101fe366u: goto L_101fe366;
    case 0x101fe389u: eax = (uint32_t)(int16_t)arg1 - 1u; edx = in_edx; goto L_101fe389;
    default: XI_TRAP(0x101fe2a2u, "switch");
    }
    return;
L_101fe2a9: ;
E_101fe2a9:
    t25 = (uint32_t)(int8_t)xi_ld8(self + (54));
    t26 = xi_ld32(self + (56));
    t27 = (uint32_t)(int8_t)xi_ld8(self + (53));
    t28 = (uint32_t)(int8_t)xi_ld8(self + (52));
    t29 = (t26 & 0xffff0000u) | xi_ld16(self + (50));
    *out_eax = t28;
    *out_edx = t27;
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x4u);
    t30 = (uint32_t)(uintptr_t)(menu_bluinven_fn_101fda30((struct menu_bluinven *)(uintptr_t)(uintptr_t)((uint32_t)(uintptr_t)(self)), t29, t28, t27, t26, t25, (pnx_esp - 0x18u), (uint32_t *)(uintptr_t)(out_ecx)));
    t31 = (*out_ecx);
    t32 = (*out_edx);
    if ((uint8_t)t30 == 0u)
    {
        eax = t30;
        ecx = t31;
        edx = t32;
        goto L_101fe2f1;
    }
E_101fe2cc:
    t33 = xi_ld32(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x1066369cu))) + (8));
    *out_eax = t33;
    t34 = (XI_GLOBAL(uint32_t, 0x1066369cu));
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x4u);
    t35 = (CTkMenuMng_fn_1015db80(XI_CAST(struct CTkMenuMng *, 0x10621838u), t33, 0u, t34, (uint32_t *)(uintptr_t)(out_edx)), 0u);
    t36 = (*out_ecx);
    t37 = (*out_edx);
    xi_st16(self + (50), (uint16_t)(0u));
    *out_edx = t37;
    t38 = (CTkMoneyCtrl_fn_10037b90(XI_CAST(struct CTkMoneyCtrl *, t36), edx, 0u, (pnx_esp - 0x4u), &pnx_callee_st, &pnx_callee_top, 0u, (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx)), 0u);
    t39 = (*out_edx);
    *out_esi = in_esi;
    *out_edx = t39;
    return;
L_101fe2f1: ;
E_101fe2f1:
    *out_eax = eax;
    *out_edx = edx;
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x4u);
    t40 = (YmSePlayBeep(XI_CAST(unsigned char *, ecx), edx, 0u, (pnx_esp - 0x4u), &pnx_callee_st, &pnx_callee_top, 0u, (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx)), 0u);
    t41 = (*out_edx);
    *out_esi = in_esi;
    *out_edx = t41;
    return;
L_101fe2fa: ;
E_101fe2fa:
    t19 = xi_ld32(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x1066369cu))) + (8));
    *out_eax = (uint32_t)(int16_t)arg1 - 1u;
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x4u);
    t20 = (CTkMenuMng_fn_1015db80(XI_CAST(struct CTkMenuMng *, 0x10621838u), t19, 0u, t19, (uint32_t *)(uintptr_t)(out_edx)), 0u);
    t21 = (*out_ecx);
    t22 = (*out_edx);
    xi_st16(self + (50), (uint16_t)(0u));
    *out_edx = t22;
    t23 = (SetMusicTrackVolume_B(XI_CAST(unsigned char *, t21), edx, 0u, (pnx_esp - 0x4u), &pnx_callee_st, &pnx_callee_top, 0u, (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx)), 0u);
    t24 = (*out_edx);
    *out_esi = in_esi;
    *out_edx = t24;
    return;
L_101fe31f: ;
E_101fe31f:
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x4u);
    t17 = (uint32_t)(uintptr_t)((BlueMagicSetListMenu_cycle_sort_mode((uint32_t *)(uintptr_t)(uintptr_t)((uint32_t)(uintptr_t)(self)), (pnx_esp - 0x4u), (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx), &pnx_callee_esi), 0u));
    t18 = (*out_edx);
    *out_esi = in_esi;
    *out_edx = t18;
    return;
L_101fe32a: ;
E_101fe32a:
    *out_eax = (uint32_t)(int16_t)arg1 - 1u;
    *out_edx = in_edx;
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x4u);
    t15 = (uint32_t)(uintptr_t)((BlueMagicSetListMenu_do_C((unsigned char *)(uintptr_t)(uintptr_t)((uint32_t)(uintptr_t)(self)), 0xffffffffu, 0u, 0u), 0u));
    t16 = (*out_edx);
    *out_esi = in_esi;
    *out_edx = t16;
    return;
L_101fe339: ;
E_101fe339:
    *out_eax = (uint32_t)(int16_t)arg1 - 1u;
    *out_edx = in_edx;
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x4u);
    t13 = (uint32_t)(uintptr_t)((BlueMagicSetListMenu_do_C((unsigned char *)(uintptr_t)(uintptr_t)((uint32_t)(uintptr_t)(self)), 1u, 0u, 0u), 0u));
    t14 = (*out_edx);
    *out_esi = in_esi;
    *out_edx = t14;
    return;
L_101fe348: ;
E_101fe348:
    *out_eax = (uint32_t)(int16_t)arg1 - 1u;
    *out_edx = in_edx;
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x4u);
    t11 = (uint32_t)(uintptr_t)((BlueMagicSetListMenu_do_C((unsigned char *)(uintptr_t)(uintptr_t)((uint32_t)(uintptr_t)(self)), 0u, 0xffffffffu, 0xffffffffu), 0u));
    t12 = (*out_edx);
    *out_esi = in_esi;
    *out_edx = t12;
    return;
L_101fe357: ;
E_101fe357:
    *out_eax = (uint32_t)(int16_t)arg1 - 1u;
    *out_edx = in_edx;
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x4u);
    t9 = (uint32_t)(uintptr_t)((BlueMagicSetListMenu_do_C((unsigned char *)(uintptr_t)(uintptr_t)((uint32_t)(uintptr_t)(self)), 0u, 1u, 1u), 0u));
    t10 = (*out_edx);
    *out_esi = in_esi;
    *out_edx = t10;
    return;
L_101fe366: ;
E_101fe366:
    t2 = xi_divs((uint32_t)(int16_t)arg2 - 1u, 5u);
    t3 = xi_mods((uint32_t)(int16_t)arg2 - 1u, 5u);
    t4 = t2 - (uint32_t)(int8_t)xi_ld8(self + (53));
    t5 = t3 - (uint32_t)(int8_t)xi_ld8(self + (52));
    *out_eax = (uint32_t)(int8_t)xi_ld8(self + (52));
    *out_edx = t5;
    t6 = xi_ld8(self + (52));
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x4u);
    t7 = (uint32_t)(uintptr_t)((BlueMagicSetListMenu_do_C((unsigned char *)(uintptr_t)(uintptr_t)((uint32_t)(uintptr_t)(self)), t5, t4, t4), 0u));
    t8 = (*out_edx);
    eax = t7;
    edx = t8;
L_101fe389: ;
E_101fe389:
    *out_esi = in_esi;
    *out_edx = edx;
    return;
}
