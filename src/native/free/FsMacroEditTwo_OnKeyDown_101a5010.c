/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_101a5010.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "FsMacroEditTwo_OnKeyDown_101a5010.h"
#include "CTkMenuMng_fn_1015db80_1015db80.h"
#include "CTkTitle_SetMessageNoUpper_10150cd0.h"
#include "FsMacroContainer_getName_101a1c30.h"
#include "FsMacroContainer_setPage_relative_101a2a50.h"
#include "FsMacroEditOne_OnKeyDown_reset_member_helper_101a47d0.h"
#include "FsMacroEditOne_OnKeyDown_reset_member_helper_a_101a4e80.h"
#include "FsMacroEditOne_set_active_modifier_key_101a4480.h"
#include "FsMacroEditTwo_refresh_lines_101a4e90.h"
#include "FsMacroEdit_OpenSubMenu_101a4540.h"
#include "FsMacroEdit_close_edit_menus_101a4590.h"
#include "FsMacroEdit_switch_menu_101a45c0.h"
#include "TargetMenu_SetText_10150ce0.h"
#include "YmSePlayWindowSelect_10037e90.h"

uint32_t FsMacroEditTwo_OnKeyDown(uint32_t pnx_entry, unsigned char *self, uint32_t in_ebx, uint32_t in_edx, uint32_t in_esi, uint32_t machine_ebx, uint32_t machine_esi, uint32_t pnx_sp0_src, uint32_t arg_0x4, uint32_t arg_0x8, uint32_t *out_eax, uint32_t *out_ebx, uint32_t *out_ecx, uint32_t *out_edx, uint32_t *out_esi)
{
    uint32_t pnx_callee_ebx = 0u;
    uint32_t pnx_callee_edi = 0u;
    double pnx_callee_st[8] = {0.0};
    unsigned pnx_callee_top = 0u;
    unsigned char *const pnx_sp0 = XI_PTR(unsigned char *, pnx_sp0_src);
    uint32_t pnx_esp = pnx_sp0_src - 0xcu;
uint32_t eax;
    uint32_t ebx;
    uint32_t loc_4;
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
    uint32_t t4;
    uint32_t t5;
    uint32_t t6;
    uint32_t t7;
    uint32_t t8;
    uint32_t t9;
    ;
    switch (pnx_entry)
    {
    case 0x101a5030u: eax = (*out_eax); in_edx = (*out_edx); ebx = machine_ebx; self = XI_CAST(unsigned char *, machine_esi); in_esi = xi_ld32(pnx_sp0 + (-12)); in_ebx = xi_ld32(pnx_sp0 + (-8)); loc_4 = xi_ld32(pnx_sp0 + (-4)); *out_ebx = xi_ld32(pnx_sp0 + (-8)); *out_esi = xi_ld32(pnx_sp0 + (-12)); goto E_101a5030;
    case 0x101a5037u: eax = (*out_eax); in_edx = (*out_edx); ebx = machine_ebx; self = XI_CAST(unsigned char *, machine_esi); in_esi = xi_ld32(pnx_sp0 + (-12)); in_ebx = xi_ld32(pnx_sp0 + (-8)); loc_4 = xi_ld32(pnx_sp0 + (-4)); *out_ebx = xi_ld32(pnx_sp0 + (-8)); *out_esi = xi_ld32(pnx_sp0 + (-12)); goto E_101a5037;
    case 0x101a5067u: eax = (*out_eax); in_edx = (*out_edx); ebx = machine_ebx; self = XI_CAST(unsigned char *, machine_esi); in_esi = xi_ld32(pnx_sp0 + (-12)); in_ebx = xi_ld32(pnx_sp0 + (-8)); loc_4 = xi_ld32(pnx_sp0 + (-4)); *out_ebx = xi_ld32(pnx_sp0 + (-8)); *out_esi = xi_ld32(pnx_sp0 + (-12)); goto E_101a5067;
    case 0x101a508fu: eax = (*out_eax); in_edx = (*out_edx); ebx = machine_ebx; self = XI_CAST(unsigned char *, machine_esi); in_esi = xi_ld32(pnx_sp0 + (-12)); in_ebx = xi_ld32(pnx_sp0 + (-8)); loc_4 = xi_ld32(pnx_sp0 + (-4)); *out_ebx = xi_ld32(pnx_sp0 + (-8)); *out_esi = xi_ld32(pnx_sp0 + (-12)); goto E_101a508f;
    case 0x101a50a2u: eax = (*out_eax); in_edx = (*out_edx); ebx = machine_ebx; self = XI_CAST(unsigned char *, machine_esi); in_esi = xi_ld32(pnx_sp0 + (-12)); in_ebx = xi_ld32(pnx_sp0 + (-8)); loc_4 = xi_ld32(pnx_sp0 + (-4)); *out_ebx = xi_ld32(pnx_sp0 + (-8)); *out_esi = xi_ld32(pnx_sp0 + (-12)); goto E_101a50a2;
    case 0x101a50dcu: eax = (*out_eax); ebx = machine_ebx; in_esi = xi_ld32(pnx_sp0 + (-12)); in_ebx = xi_ld32(pnx_sp0 + (-8)); loc_4 = xi_ld32(pnx_sp0 + (-4)); *out_ebx = xi_ld32(pnx_sp0 + (-8)); *out_esi = xi_ld32(pnx_sp0 + (-12)); goto E_101a50dc;
    case 0x101a510eu: eax = (*out_eax); ebx = machine_ebx; self = XI_CAST(unsigned char *, machine_esi); in_esi = xi_ld32(pnx_sp0 + (-12)); in_ebx = xi_ld32(pnx_sp0 + (-8)); loc_4 = xi_ld32(pnx_sp0 + (-4)); *out_ebx = xi_ld32(pnx_sp0 + (-8)); *out_esi = xi_ld32(pnx_sp0 + (-12)); goto E_101a510e;
    default: break;
    }
E_101a5010:
    if ((uint32_t)(int16_t)arg_0x4 - 1u > 7u)
    {
        eax = (uint32_t)(int16_t)arg_0x4 - 1u;
    loc_4 = (uint32_t)(uintptr_t)(((uint32_t)(uintptr_t)(self) & 0xffffff00u) | (uint8_t)(xi_ld8(XI_PTR(unsigned char *, xi_ld32(self + (8))) + (76)) - 1u));
        goto L_101a510e;
    }
    eax = (uint32_t)(int16_t)arg_0x4 - 1u;
    ebx = (in_ebx & 0xffffff00u) | (uint8_t)(xi_ld8(XI_PTR(unsigned char *, xi_ld32(self + (8))) + (76)) - 1u);
    loc_4 = (uint32_t)(uintptr_t)(((uint32_t)(uintptr_t)(self) & 0xffffff00u) | (uint8_t)(xi_ld8(XI_PTR(unsigned char *, xi_ld32(self + (8))) + (76)) - 1u));
E_101a5030:
    t1 = xi_ld32(XI_PTR(unsigned char *, 0x101a5124u + eax * 4u));
    switch (t1 - XI_RD)
    {
    case 0x101a5037u: goto L_101a5037;
    case 0x101a5067u: goto L_101a5067;
    case 0x101a508fu: goto L_101a508f;
    case 0x101a50a2u: goto L_101a50a2;
    case 0x101a50dcu: goto L_101a50dc;
    case 0x101a510eu: goto L_101a510e;
    default: XI_TRAP(0x101a5030u, "switch");
    }
    return 0;
L_101a5037: ;
E_101a5037:
    *out_ebx = ebx;
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0xcu);
    t26 = (FsMacroEdit_switch_menu(XI_CAST(unsigned char *, xi_ld32(self + (36))), loc_4, eax, ebx, 0u, in_edx, 0u, 0u, (pnx_esp - 0x8u), (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_edx)), (*out_eax));
    t27 = (uint32_t)(int8_t)ebx + 0xau;
    *out_edx = t27;
    pnx_esp = pnx_sp0_src - 0x10u;
    t28 = FsMacroContainer_getName(XI_CAST(unsigned char *, xi_ld32(self + (32))), t27, (*out_edx), (pnx_esp - 0x8u), (uint32_t *)(uintptr_t)(out_edx));
    t29 = (*out_edx);
    *out_edx = t29;
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0xcu);
    t30 = (CTkTitle_SetMessageNoUpper(XI_CAST(unsigned char *, (XI_GLOBAL(uint32_t, 0x1057847cu))), t28, 2u, t28, 2u), 0u);
    t31 = (*out_edx);
    *out_ebx = in_ebx;
    *out_esi = in_esi;
    *out_edx = t31;
    return t30;
L_101a5067: ;
E_101a5067:
    *out_eax = eax;
    *out_edx = in_edx;
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0xcu);
    t23 = (FsMacroEdit_close_edit_menus((pnx_esp - 0x4u), (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_edx)), (*out_eax));
    t24 = (*out_edx);
    t25 = (XI_GLOBAL(uint32_t, 0x1057847cu));
    arg_0x8 = (uint32_t)(2u);
    arg_0x4 = (uint32_t)(0u);
    pnx_esp = pnx_sp0_src - 0x0u;
    *out_ebx = in_ebx;
    *out_esi = in_esi;
    *out_edx = t24;
    return TargetMenu_SetText(XI_CAST(unsigned char *, t25), arg_0x4, arg_0x8, t23, t24, 0u, pnx_esp, (uint32_t *)(uintptr_t)(out_edx));        
L_101a508f: ;
E_101a508f:
    *out_ebx = ebx;
    *out_edx = in_edx;
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0xcu);
    t21 = FsMacroEdit_OpenSubMenu(XI_CAST(unsigned char *, xi_ld32(self + (36))), loc_4, ebx, 0u, 0u, 0u, (pnx_esp - 0x8u), (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx));
    t22 = (*out_edx);
    *out_ebx = in_ebx;
    *out_esi = in_esi;
    *out_edx = t22;
    return t21;
L_101a50a2: ;
E_101a50a2:
    *out_eax = eax;
    *out_edx = in_edx;
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0xcu);
    t11 = FsMacroContainer_setPage_relative(XI_CAST(unsigned char *, xi_ld32(self + (32))), 2u, 2u, (uint32_t *)(uintptr_t)(out_edx));
    t12 = (*out_edx);
    *out_edx = t12;
    t13 = (FsMacroEditOne_OnKeyDown_reset_member_helper(XI_CAST(uint32_t *, (XI_GLOBAL(uint32_t, 0x106627acu)))), 0u);
    t14 = (*out_edx);
    *out_edx = t14;
    t15 = (FsMacroEditOne_OnKeyDown_reset_member_helper_a(XI_CAST(uint32_t *, (XI_GLOBAL(uint32_t, 0x106627b0u)))), 0u);
    t16 = (*out_edx);
    *out_edx = t16;
    t17 = (uint32_t)(uintptr_t)((FsMacroEditTwo_refresh_lines((unsigned char *)(uintptr_t)(uintptr_t)((uint32_t)(uintptr_t)(self)), ebx, 0u, 0u, (pnx_esp - 0x4u), (uint32_t *)(uintptr_t)(out_eax), &pnx_callee_ebx, (uint32_t *)(uintptr_t)(out_ecx), &pnx_callee_edi, (uint32_t *)(uintptr_t)(out_edx)), (*out_eax)));
    t18 = (*out_edx);
    *out_ebx = ebx;
    *out_edx = t18;
    t19 = FsMacroEdit_OpenSubMenu(XI_CAST(unsigned char *, xi_ld32(self + (36))), loc_4, ebx, 0u, 0u, 0u, (pnx_esp - 0x8u), (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx));
    t20 = (*out_edx);
    *out_ebx = in_ebx;
    *out_esi = in_esi;
    *out_edx = t20;
    return t19;
L_101a50dc: ;
E_101a50dc:
    t2 = (XI_GLOBAL(uint32_t, 0x106627b8u));
    xi_st8(XI_PTR(unsigned char *, t2) + (28), (uint8_t)(2u));
    t3 = (uint32_t)(int8_t)ebx + 0xau;
    xi_st32(XI_PTR(unsigned char *, t2) + (24), (uint32_t)(t3));
    t4 = xi_ld32(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x106627b8u))) + (8));
    *out_eax = (XI_GLOBAL(uint32_t, 0x106627b8u));
    t5 = (XI_GLOBAL(uint32_t, 0x106627b8u));
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0xcu);
    t6 = CTkMenuMng_fn_1015db80(XI_CAST(struct CTkMenuMng *, 0x10621838u), t4, 0u, t3, (uint32_t *)(uintptr_t)(out_edx));
    t7 = (*out_ecx);
    t8 = (*out_edx);
    *out_edx = t8;
    t9 = YmSePlayWindowSelect(XI_CAST(unsigned char *, t7), (*out_edx), 0u, (pnx_esp - 0x4u), pnx_callee_st, &pnx_callee_top, 0u, (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx));
    t10 = (*out_edx);
    *out_ebx = in_ebx;
    *out_esi = in_esi;
    *out_edx = t10;
    return t9;
L_101a510e: ;
E_101a510e:
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0xcu);
    t32 = FsMacroEditOne_set_active_modifier_key(XI_CAST(unsigned char *, xi_ld32(self + (36))), loc_4, eax);
    t33 = (*out_edx);
    *out_ebx = in_ebx;
    *out_esi = in_esi;
    *out_edx = t33;
    return t32;
}
