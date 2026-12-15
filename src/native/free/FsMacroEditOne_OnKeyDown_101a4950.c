/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_101a4950.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "FsMacroEditOne_OnKeyDown_101a4950.h"
#include "CTkMenuMng_fn_1015db80_1015db80.h"
#include "CTkTitle_SetMessageNoUpper_10150cd0.h"
#include "FsMacroContainer_getName_101a1c30.h"
#include "FsMacroEditOne_OnKeyDown_reset_member_helper_101a47d0.h"
#include "FsMacroEditOne_OnKeyDown_reset_member_helper_a_101a4e80.h"
#include "FsMacroEditOne_refresh_lines_101a47e0.h"
#include "FsMacroEditOne_set_active_modifier_key_101a4480.h"
#include "FsMacroEditTwo_SetAnime_101a2a70.h"
#include "FsMacroEdit_OpenSubMenu_101a4540.h"
#include "FsMacroEdit_close_edit_menus_101a4590.h"
#include "FsMacroEdit_switch_menu_101a45c0.h"
#include "TargetMenu_SetText_10150ce0.h"
#include "YmSePlayWindowSelect_10037e90.h"

void FsMacroEditOne_OnKeyDown(uint32_t pnx_entry, unsigned char *self, uint32_t in_eax, uint32_t in_ebx, uint32_t in_ecx, uint32_t in_edx, uint32_t in_esi, uint32_t machine_ebx, uint32_t machine_edx, uint32_t machine_esi, uint32_t arg_0x4, uint32_t arg_0x8, uint32_t *out_eax, uint32_t *out_ebx, uint32_t *out_edx, uint32_t *out_esi)
{
    uint32_t pnx_callee_eax = 0u;
    uint32_t pnx_callee_ebx = 0u;
    uint32_t pnx_callee_edi = 0u;
    uint32_t pnx_callee_edx = 0u;
    double pnx_callee_st = 0.0;
    unsigned pnx_callee_top = 0u;
    unsigned char pnx_frame[88];
    memset(pnx_frame, 0, sizeof pnx_frame);
    unsigned char *const pnx_sp0 = pnx_frame + 44;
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
    uint32_t t4;
    uint32_t t5;
    uint32_t t6;
    uint32_t t7;
    uint32_t t8;
    uint32_t t9;
    ;
    switch (pnx_entry)
    {
    case 0x101a4970u: eax = in_eax; in_edx = machine_edx; ebx = machine_ebx; self = XI_CAST(unsigned char *, machine_esi); in_esi = xi_ld32(pnx_sp0 + (-12)); in_ebx = xi_ld32(pnx_sp0 + (-8)); loc_4 = xi_ld32(pnx_sp0 + (-4)); *out_ebx = xi_ld32(pnx_sp0 + (-8)); *out_esi = xi_ld32(pnx_sp0 + (-12)); goto E_101a4970;
    case 0x101a4977u: eax = in_eax; in_edx = machine_edx; ebx = machine_ebx; self = XI_CAST(unsigned char *, machine_esi); in_esi = xi_ld32(pnx_sp0 + (-12)); in_ebx = xi_ld32(pnx_sp0 + (-8)); loc_4 = xi_ld32(pnx_sp0 + (-4)); *out_ebx = xi_ld32(pnx_sp0 + (-8)); *out_esi = xi_ld32(pnx_sp0 + (-12)); goto E_101a4977;
    case 0x101a49a4u: eax = in_eax; in_edx = machine_edx; ebx = machine_ebx; self = XI_CAST(unsigned char *, machine_esi); in_esi = xi_ld32(pnx_sp0 + (-12)); in_ebx = xi_ld32(pnx_sp0 + (-8)); loc_4 = xi_ld32(pnx_sp0 + (-4)); *out_ebx = xi_ld32(pnx_sp0 + (-8)); *out_esi = xi_ld32(pnx_sp0 + (-12)); goto E_101a49a4;
    case 0x101a49ccu: eax = in_eax; in_edx = machine_edx; ebx = machine_ebx; self = XI_CAST(unsigned char *, machine_esi); in_esi = xi_ld32(pnx_sp0 + (-12)); in_ebx = xi_ld32(pnx_sp0 + (-8)); loc_4 = xi_ld32(pnx_sp0 + (-4)); *out_ebx = xi_ld32(pnx_sp0 + (-8)); *out_esi = xi_ld32(pnx_sp0 + (-12)); goto E_101a49cc;
    case 0x101a4a06u: eax = in_eax; in_edx = machine_edx; ebx = machine_ebx; self = XI_CAST(unsigned char *, machine_esi); in_esi = xi_ld32(pnx_sp0 + (-12)); in_ebx = xi_ld32(pnx_sp0 + (-8)); loc_4 = xi_ld32(pnx_sp0 + (-4)); *out_ebx = xi_ld32(pnx_sp0 + (-8)); *out_esi = xi_ld32(pnx_sp0 + (-12)); goto E_101a4a06;
    case 0x101a4a19u: eax = in_eax; ebx = machine_ebx; in_esi = xi_ld32(pnx_sp0 + (-12)); in_ebx = xi_ld32(pnx_sp0 + (-8)); loc_4 = xi_ld32(pnx_sp0 + (-4)); *out_ebx = xi_ld32(pnx_sp0 + (-8)); *out_esi = xi_ld32(pnx_sp0 + (-12)); goto E_101a4a19;
    case 0x101a4a48u: eax = in_eax; ebx = machine_ebx; self = XI_CAST(unsigned char *, machine_esi); in_esi = xi_ld32(pnx_sp0 + (-12)); in_ebx = xi_ld32(pnx_sp0 + (-8)); loc_4 = xi_ld32(pnx_sp0 + (-4)); *out_ebx = xi_ld32(pnx_sp0 + (-8)); *out_esi = xi_ld32(pnx_sp0 + (-12)); goto E_101a4a48;
    default: break;
    }
E_101a4950:
    if ((uint32_t)(int16_t)arg_0x4 - 1u > 7u)
    {
        eax = (uint32_t)(int16_t)arg_0x4 - 1u;
    loc_4 = (uint32_t)(uintptr_t)(((uint32_t)(uintptr_t)(self) & 0xffffff00u) | (uint8_t)(xi_ld8(XI_PTR(unsigned char *, xi_ld32(self + (8))) + (76)) - 1u));
        goto L_101a4a48;
    }
    eax = (uint32_t)(int16_t)arg_0x4 - 1u;
    ebx = (in_ebx & 0xffffff00u) | (uint8_t)(xi_ld8(XI_PTR(unsigned char *, xi_ld32(self + (8))) + (76)) - 1u);
    loc_4 = (uint32_t)(uintptr_t)(((uint32_t)(uintptr_t)(self) & 0xffffff00u) | (uint8_t)(xi_ld8(XI_PTR(unsigned char *, xi_ld32(self + (8))) + (76)) - 1u));
E_101a4970:
    t1 = xi_ld32(XI_PTR(unsigned char *, 0x101a4a5cu + eax * 4u));
    switch (t1 - XI_RD)
    {
    case 0x101a4977u: goto L_101a4977;
    case 0x101a49a4u: goto L_101a49a4;
    case 0x101a49ccu: goto L_101a49cc;
    case 0x101a4a06u: goto L_101a4a06;
    case 0x101a4a19u: goto L_101a4a19;
    case 0x101a4a48u: goto L_101a4a48;
    default: XI_TRAP(0x101a4970u, "switch");
    }
    return;
L_101a4977: ;
E_101a4977:
    *out_ebx = ebx;
    xi_st32(pnx_sp0 + (0), xi_ld32(pnx_sp0 + (-12)));
    t24 = (FsMacroEdit_switch_menu(XI_CAST(unsigned char *, xi_ld32(self + (36))), loc_4, eax, ebx, 0u, in_edx, 0u, 0u, in_edx, &pnx_callee_eax, &pnx_callee_edx), 0u);
    *out_edx = (uint32_t)(int8_t)ebx;
    xi_st32(pnx_sp0 + (12), xi_ld32(pnx_sp0 + (-16)));
    t25 = FsMacroContainer_getName(XI_CAST(unsigned char *, xi_ld32(self + (32))), (uint32_t)(int8_t)ebx, 0u, 0u, &pnx_callee_edx);
    t26 = machine_edx;
    *out_edx = t26;
    xi_st32(pnx_sp0 + (16), xi_ld32(pnx_sp0 + (-12)));
    t27 = (CTkTitle_SetMessageNoUpper(XI_CAST(unsigned char *, (XI_GLOBAL(uint32_t, 0x1057847cu))), t25, 2u, 2u), 0u);
    t28 = machine_edx;
    *out_ebx = in_ebx;
    *out_esi = in_esi;
    *out_edx = t28;
    return;
L_101a49a4: ;
E_101a49a4:
    *out_eax = eax;
    *out_edx = in_edx;
    xi_st32(pnx_sp0 + (12), xi_ld32(pnx_sp0 + (-12)));
    t21 = (FsMacroEdit_close_edit_menus(eax, 0u), 0u);
    t22 = machine_edx;
    t23 = (XI_GLOBAL(uint32_t, 0x1057847cu));
    arg_0x8 = (uint32_t)(2u);
    arg_0x4 = (uint32_t)(0u);
    xi_st32(pnx_sp0 + (12), xi_ld32(pnx_sp0 + (0)));
    *out_ebx = in_ebx;
    *out_esi = in_esi;
    *out_edx = t22;
    TargetMenu_SetText(XI_CAST(unsigned char *, t23), (uint32_t)(uintptr_t)(xi_ld32(pnx_sp0 + (4))), (uint32_t)(uintptr_t)(xi_ld32(pnx_sp0 + (8))), t21, t22, 0u, t22, (uint32_t *)(uintptr_t)(out_edx)); return;
L_101a49cc: ;
E_101a49cc:
    *out_eax = eax;
    *out_edx = in_edx;
    xi_st32(pnx_sp0 + (0), xi_ld32(pnx_sp0 + (-12)));
    t12 = (FsMacroEditTwo_SetAnime(XI_CAST(unsigned char *, xi_ld32(self + (32))), 2u, &pnx_callee_edx), 0u);
    t13 = machine_edx;
    *out_edx = t13;
    t14 = (FsMacroEditOne_OnKeyDown_reset_member_helper(XI_CAST(uint32_t *, (XI_GLOBAL(uint32_t, 0x106627acu)))), 0u);
    t15 = machine_edx;
    *out_edx = t15;
    t16 = (FsMacroEditOne_OnKeyDown_reset_member_helper_a(XI_CAST(uint32_t *, (XI_GLOBAL(uint32_t, 0x106627b0u)))), 0u);
    t17 = machine_edx;
    *out_edx = t17;
    (FsMacroEditOne_refresh_lines((unsigned char *)(uintptr_t)(uintptr_t)(self), ebx, (uint32_t)(uintptr_t)(self), 0u, 0u, 0u, &pnx_callee_eax, &pnx_callee_ebx, &pnx_callee_edi, &pnx_callee_edx), 0u);
    t18 = machine_edx;
    *out_ebx = ebx;
    *out_edx = t18;
    t19 = (FsMacroEdit_OpenSubMenu(XI_CAST(unsigned char *, xi_ld32(self + (36))), loc_4, ebx, (uint32_t)(uintptr_t)(xi_ld32(self + (36))), 0u, machine_edx, 0u, 0u, &pnx_callee_edx), 0u);
    t20 = machine_edx;
    *out_ebx = in_ebx;
    *out_esi = in_esi;
    *out_edx = t20;
    return;
L_101a4a06: ;
E_101a4a06:
    *out_ebx = ebx;
    *out_edx = in_edx;
    xi_st32(pnx_sp0 + (12), xi_ld32(pnx_sp0 + (-12)));
    t10 = (FsMacroEdit_OpenSubMenu(XI_CAST(unsigned char *, xi_ld32(self + (36))), loc_4, ebx, (uint32_t)(uintptr_t)(xi_ld32(self + (36))), 0u, machine_edx, 0u, 0u, &pnx_callee_edx), 0u);
    t11 = machine_edx;
    *out_ebx = in_ebx;
    *out_esi = in_esi;
    *out_edx = t11;
    return;
L_101a4a19: ;
E_101a4a19:
    t2 = (XI_GLOBAL(uint32_t, 0x106627b8u));
    xi_st8(XI_PTR(unsigned char *, t2) + (28), (uint8_t)(1u));
    xi_st32(XI_PTR(unsigned char *, t2) + (24), (uint32_t)((uint32_t)(int8_t)ebx));
    t3 = xi_ld32(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x106627b8u))) + (8));
    *out_eax = (XI_GLOBAL(uint32_t, 0x106627b8u));
    t4 = (XI_GLOBAL(uint32_t, 0x106627b8u));
    xi_st32(pnx_sp0 + (12), xi_ld32(pnx_sp0 + (-12)));
    t5 = (CTkMenuMng_fn_1015db80(XI_CAST(struct CTkMenuMng *, 0x10621838u), t3, 0u, (uint32_t)(int8_t)ebx, &pnx_callee_edx), 0u);
    t6 = in_ecx;
    t7 = machine_edx;
    *out_edx = t7;
    t8 = (YmSePlayWindowSelect(XI_CAST(unsigned char *, t6), t6, 0u, 0u, 0u, &pnx_callee_st, &pnx_callee_top, 0u, &pnx_callee_edx), 0u);
    t9 = machine_edx;
    *out_ebx = in_ebx;
    *out_esi = in_esi;
    *out_edx = t9;
    return;
L_101a4a48: ;
E_101a4a48:
    xi_st32(pnx_sp0 + (12), xi_ld32(pnx_sp0 + (-12)));
    t29 = FsMacroEditOne_set_active_modifier_key(XI_CAST(unsigned char *, xi_ld32(self + (36))), loc_4, eax);
    t30 = machine_edx;
    *out_ebx = in_ebx;
    *out_esi = in_esi;
    *out_edx = t30;
    return;
}
