/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_1022a8b0.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "KaMenuYN_fn_1022a8b0_1022a8b0.h"
#include "StringPageDestroyAll_10152f20.h"
#include "CTkMenuCtrlData_GetButtonScale_10118980.h"
#include "CTkSocial_fn_10153ff0_10153ff0.h"
#include "KaListBox_do_GetInstance_1022a710.h"
#include "KaListBox_get_entry_wrapper_1022a6f0.h"
#include "MenuPanelsSubC_wraps_menu_button_draw_text_shadow_1022f5c0.h"
#include "OnKeyDown_OnCreate_return_constant_helper_102295c0.h"
#include "TargetMenu_IndexOf_101544f0.h"
#include "currency_window_OnDrawPrimitive_step_OnDrawPrimitive_1022a860.h"
#include "currency_window_OnDrawPrimitive_step_OnDrawPrimitive_a_1022a810.h"
#include "currency_window_get_page_10221db0.h"
#include "menu_abisortw_fn_10221f50_10221f50.h"
#include "menu_button_draw_text_shadow_101171b0.h"

uint32_t KaMenuYN_fn_1022a8b0(uint32_t pnx_entry, struct KaMenuYN *self, uint32_t in_eax, uint32_t in_ebp, uint32_t in_ebx, uint32_t in_edi, uint32_t in_edx, uint32_t in_esi, uint32_t machine_ebp, uint32_t machine_ebx, uint32_t machine_edi, uint32_t machine_esi, uint32_t pnx_sp0_src, uint32_t *out_eax, uint32_t *out_ebp, uint32_t *out_ebx, uint32_t *out_ecx, uint32_t *out_edi, uint32_t *out_edx, uint32_t *out_esi)
{
    unsigned char *const pnx_sp0 = XI_PTR(unsigned char *, pnx_sp0_src);
    uint32_t pnx_callee_eax = 0u;
    uint32_t pnx_callee_ebp = 0u;
    uint32_t pnx_callee_ebx = 0u;
    uint32_t pnx_callee_edi = 0u;
    uint32_t pnx_callee_esi = 0u;
    uint32_t eax;
    uint32_t ebp;
    uint32_t ebx;
    uint32_t ecx;
    uint32_t edi;
    uint32_t edx;
    uint32_t loc_18;
    uint32_t loc_20;
    uint32_t loc_24;
    uint32_t loc_28;
    uint32_t loc_c;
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
    switch (pnx_entry)
    {
    case 0x1022a8c0u: eax = (*out_eax); self = XI_CAST(struct KaMenuYN *, (*out_ecx)); in_edx = (*out_edx); in_ebx = machine_ebx; in_ebp = machine_ebp; in_edi = machine_edi; in_esi = xi_ld32(pnx_sp0 + (-28)); *out_esi = xi_ld32(pnx_sp0 + (-28)); goto E_1022a8c0;
    case 0x1022a8cau: eax = (*out_eax); self = XI_CAST(struct KaMenuYN *, (*out_ecx)); in_edx = (*out_edx); in_ebx = machine_ebx; in_ebp = machine_ebp; in_edi = machine_edi; in_esi = xi_ld32(pnx_sp0 + (-28)); *out_esi = xi_ld32(pnx_sp0 + (-28)); goto E_1022a8ca;
    case 0x1022a8ceu: eax = (*out_eax); ecx = (*out_ecx); in_edx = (*out_edx); in_ebx = machine_ebx; in_ebp = machine_ebp; self = XI_CAST(struct KaMenuYN *, machine_esi); in_edi = machine_edi; in_esi = xi_ld32(pnx_sp0 + (-28)); *out_esi = xi_ld32(pnx_sp0 + (-28)); goto E_1022a8ce;
    case 0x1022a8dau: eax = (*out_eax); self = XI_CAST(struct KaMenuYN *, (*out_ecx)); in_edx = (*out_edx); in_ebx = machine_ebx; in_ebp = machine_ebp; in_edi = machine_edi; in_esi = xi_ld32(pnx_sp0 + (-28)); *out_esi = xi_ld32(pnx_sp0 + (-28)); goto E_1022a8da;
    case 0x1022a8fbu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); in_ebx = machine_ebx; in_ebp = machine_ebp; self = XI_CAST(struct KaMenuYN *, machine_esi); in_edi = machine_edi; loc_24 = xi_ld32(pnx_sp0 + (-36)); loc_20 = xi_ld32(pnx_sp0 + (-32)); loc_c = xi_ld32(pnx_sp0 + (-12)); goto E_1022a8fb;
    case 0x1022a902u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); in_ebx = machine_ebx; in_ebp = machine_ebp; self = XI_CAST(struct KaMenuYN *, machine_esi); in_edi = machine_edi; loc_24 = xi_ld32(pnx_sp0 + (-36)); loc_20 = xi_ld32(pnx_sp0 + (-32)); loc_c = xi_ld32(pnx_sp0 + (-12)); goto E_1022a902;
    case 0x1022a918u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); in_ebx = machine_ebx; in_ebp = machine_ebp; self = XI_CAST(struct KaMenuYN *, machine_esi); in_edi = machine_edi; loc_24 = xi_ld32(pnx_sp0 + (-36)); loc_20 = xi_ld32(pnx_sp0 + (-32)); loc_c = xi_ld32(pnx_sp0 + (-12)); goto E_1022a918;
    case 0x1022a93du: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; self = XI_CAST(struct KaMenuYN *, machine_esi); edi = machine_edi; loc_28 = xi_ld32(pnx_sp0 + (-40)); loc_24 = xi_ld32(pnx_sp0 + (-36)); loc_20 = xi_ld32(pnx_sp0 + (-32)); loc_18 = xi_ld32(pnx_sp0 + (-24)); loc_c = xi_ld32(pnx_sp0 + (-12)); goto E_1022a93d;
    case 0x1022a948u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; self = XI_CAST(struct KaMenuYN *, machine_esi); edi = machine_edi; goto E_1022a948;
    case 0x1022a94du: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; self = XI_CAST(struct KaMenuYN *, machine_esi); edi = machine_edi; goto E_1022a94d;
    case 0x1022a955u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; self = XI_CAST(struct KaMenuYN *, machine_esi); edi = machine_edi; goto E_1022a955;
    case 0x1022a957u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; self = XI_CAST(struct KaMenuYN *, machine_esi); edi = machine_edi; goto E_1022a957;
    case 0x1022a95du: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; self = XI_CAST(struct KaMenuYN *, machine_esi); edi = machine_edi; goto E_1022a95d;
    case 0x1022a990u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; self = XI_CAST(struct KaMenuYN *, machine_esi); edi = machine_edi; goto E_1022a990;
    case 0x1022a9b7u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; self = XI_CAST(struct KaMenuYN *, machine_esi); edi = machine_edi; goto E_1022a9b7;
    case 0x1022a9c1u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; self = XI_CAST(struct KaMenuYN *, machine_esi); edi = machine_edi; goto E_1022a9c1;
    case 0x1022a9c5u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; self = XI_CAST(struct KaMenuYN *, machine_esi); edi = machine_edi; loc_24 = xi_ld32(pnx_sp0 + (-36)); loc_20 = xi_ld32(pnx_sp0 + (-32)); loc_c = xi_ld32(pnx_sp0 + (-12)); goto E_1022a9c5;
    case 0x1022a9ddu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; self = XI_CAST(struct KaMenuYN *, machine_esi); edi = machine_edi; loc_28 = xi_ld32(pnx_sp0 + (-40)); loc_24 = xi_ld32(pnx_sp0 + (-36)); loc_20 = xi_ld32(pnx_sp0 + (-32)); loc_c = xi_ld32(pnx_sp0 + (-12)); goto E_1022a9dd;
    case 0x1022a9e9u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); in_ebx = machine_ebx; in_ebp = machine_ebp; self = XI_CAST(struct KaMenuYN *, machine_esi); in_edi = machine_edi; loc_24 = xi_ld32(pnx_sp0 + (-36)); loc_20 = xi_ld32(pnx_sp0 + (-32)); loc_c = xi_ld32(pnx_sp0 + (-12)); goto E_1022a9e9;
    case 0x1022a9f0u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); in_ebx = machine_ebx; in_ebp = machine_ebp; self = XI_CAST(struct KaMenuYN *, machine_esi); in_edi = machine_edi; loc_24 = xi_ld32(pnx_sp0 + (-36)); loc_20 = xi_ld32(pnx_sp0 + (-32)); loc_c = xi_ld32(pnx_sp0 + (-12)); goto E_1022a9f0;
    case 0x1022a9f2u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); in_ebx = machine_ebx; in_ebp = machine_ebp; self = XI_CAST(struct KaMenuYN *, machine_esi); in_edi = machine_edi; loc_24 = xi_ld32(pnx_sp0 + (-36)); loc_20 = xi_ld32(pnx_sp0 + (-32)); loc_c = xi_ld32(pnx_sp0 + (-12)); goto E_1022a9f2;
    case 0x1022a9feu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); in_ebx = machine_ebx; in_ebp = machine_ebp; self = XI_CAST(struct KaMenuYN *, machine_esi); in_edi = machine_edi; loc_24 = xi_ld32(pnx_sp0 + (-36)); loc_20 = xi_ld32(pnx_sp0 + (-32)); loc_c = xi_ld32(pnx_sp0 + (-12)); goto E_1022a9fe;
    case 0x1022aa18u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); in_ebx = machine_ebx; in_ebp = machine_ebp; self = XI_CAST(struct KaMenuYN *, machine_esi); in_edi = machine_edi; loc_24 = xi_ld32(pnx_sp0 + (-36)); loc_20 = xi_ld32(pnx_sp0 + (-32)); loc_c = xi_ld32(pnx_sp0 + (-12)); goto E_1022aa18;
    case 0x1022aa1fu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); in_ebx = machine_ebx; in_ebp = machine_ebp; in_edi = machine_edi; loc_24 = xi_ld32(pnx_sp0 + (-36)); loc_20 = xi_ld32(pnx_sp0 + (-32)); loc_c = xi_ld32(pnx_sp0 + (-12)); goto E_1022aa1f;
    default: break;
    }

    xi_st32(pnx_sp0 + (-28), (uint32_t)(in_esi));
    if (xi_ld8(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x88u)) != 1u)
    {
        eax = (in_eax & 0xffffff00u) | xi_ld8(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x88u));
        goto L_1022a8ca;
    }
    eax = (in_eax & 0xffffff00u) | xi_ld8(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x88u));
    E_1022a8c0: ;
    *out_eax = eax;
    { pnx_callee_eax = (*out_eax); t1 = (currency_window_OnDrawPrimitive_step_OnDrawPrimitive_a(0u, XI_CAST(unsigned char *, (uint32_t)(uintptr_t)(self)), (*out_ebp), (*out_ebx), (*out_edi), in_edx, (*out_esi), (*out_esi), (pnx_sp0_src - 0x20u), &pnx_callee_eax, out_ecx, out_edx, &pnx_callee_esi), pnx_callee_eax); }
    t2 = (*out_edx);
    *out_ebx = in_ebx;
    *out_esi = in_esi;
    *out_edi = in_edi;
    *out_ebp = in_ebp;
    *out_edx = t2;
    return t1;
L_1022a8ca: ;
    E_1022a8ca: ;
    if ((uint8_t)eax != 2u) goto L_1022a8da;
    E_1022a8ce: ;
    *out_eax = eax;
    { pnx_callee_eax = (*out_eax); t3 = (currency_window_OnDrawPrimitive_step_OnDrawPrimitive(0u, XI_CAST(unsigned char *, (uint32_t)(uintptr_t)(self)), (*out_ebp), (*out_ebx), (*out_edi), in_edx, (*out_esi), (*out_esi), (pnx_sp0_src - 0x20u), &pnx_callee_eax, out_ecx, out_edx, &pnx_callee_esi), pnx_callee_eax); }
    t4 = (*out_edx);
    *out_ebx = in_ebx;
    *out_esi = in_esi;
    *out_edi = in_edi;
    *out_ebp = in_ebp;
    *out_edx = t4;
    return t3;
L_1022a8da: ;
    E_1022a8da: ;
    xi_st32(pnx_sp0 + (-32), (uint32_t)(0x60u));
    xi_st32(pnx_sp0 + (-36), (uint32_t)(9u));
    *out_eax = eax;
    *out_edx = in_edx;
    t5 = StringPageDestroyAll(XI_CAST(unsigned char *, (*out_ecx)), 0x60u, (*out_edx), (pnx_sp0_src - 0x28u), 9u, 0x60u, &pnx_callee_eax, out_ecx, out_edx);
    t6 = (*out_edx);
    xi_st32(pnx_sp0 + (-12), (uint32_t)(t5));
    if (xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x90u)) > 3u)
    {
        eax = xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x90u));
        edx = t6;
        goto L_1022aa1f;
    }
    eax = xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x90u));
    ecx = t5;
    edx = t6;
    loc_c = t5;
    E_1022a8fb: ;
    switch (eax)
    {
    case 0: goto L_1022a902;
    case 2: goto L_1022a918;
    case 1: goto L_1022a9e9;
    case 3: goto L_1022a9f2;
    default: XI_TRAP(0u, "switch");
    }
    return 0;
L_1022a902: ;
    E_1022a902: ;
    t31 = xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 8u)) + 0xc4u;
    xi_st32(pnx_sp0 + (-32), (uint32_t)(t31));
    *out_eax = t31;
    *out_edx = edx;
    t32 = MenuPanelsSubC_wraps_menu_button_draw_text_shadow(XI_CAST(unsigned char *, (*out_ecx)), t31, (*out_edi), (*out_edx), (pnx_sp0_src - 0x24u), out_ecx, &pnx_callee_edi, out_edx);
    t33 = (*out_edx);
    *out_ebx = in_ebx;
    *out_esi = xi_ld32(pnx_sp0 + (-28));
    *out_edi = in_edi;
    *out_ebp = in_ebp;
    *out_edx = t33;
    return t32;
L_1022a918: ;
    E_1022a918: ;
    xi_st32(pnx_sp0 + (-32), (uint32_t)(in_ebx));
    xi_st32(pnx_sp0 + (-36), (uint32_t)(in_ebp));
    xi_st32(pnx_sp0 + (-40), (uint32_t)(in_edi));
    t16 = xi_ld16(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x7cu));
    t17 = xi_ld16(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x7eu));
    xi_st16(pnx_sp0 + (-20), (uint16_t)(0u));
    xi_st16(pnx_sp0 + (-18), (uint16_t)(0u));
    xi_st16(pnx_sp0 + (-16), (uint16_t)(0u));
    xi_st16(pnx_sp0 + (-14), (uint16_t)(0u));
    xi_st32(pnx_sp0 + (-24), (uint32_t)((uint32_t)(int16_t)t16));
    ebx = (uint32_t)(int16_t)t17;
    ebp = 0u;
    loc_20 = in_ebx;
    loc_24 = in_ebp;
    loc_28 = in_edi;
    loc_18 = (uint32_t)(int16_t)t16;
L_1022a93d: ;
    E_1022a93d: ;
    *out_eax = eax;
    *out_edx = edx;
    { pnx_callee_eax = (*out_eax); t18 = (currency_window_get_page(XI_CAST(uint32_t *, (uint32_t)(uintptr_t)(self)), &pnx_callee_eax), pnx_callee_eax); }
    t19 = (*out_edx);
    if ((int32_t)(ebp + t18) < 0)
    {
        edx = t19;
        goto L_1022a955;
    }
    eax = ebp + t18;
    edx = t19;
    E_1022a948: ;
    if ((int32_t)eax >= (int32_t)xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x44u))) goto L_1022a955;
    E_1022a94d: ;
    eax = eax * 8u + xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x20u));
    edx = xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x20u));
L_1022a957: ;
    E_1022a957: ;
    if (xi_ld32(XI_PTR(unsigned char *, eax)) == 0u) goto L_1022a9b7;
    ecx = xi_ld32(XI_PTR(unsigned char *, eax));
    E_1022a95d: ;
    *out_eax = eax;
    { pnx_callee_eax = (*out_eax); t20 = (OnKeyDown_OnCreate_return_constant_helper(ecx, &pnx_callee_eax), pnx_callee_eax); }
    t21 = (*out_ecx);
    t22 = xi_ld16(XI_PTR(unsigned char *, t20 + 2u));
    t23 = xi_ld32(pnx_sp0 + (-24));
    t24 = xi_ld16(XI_PTR(unsigned char *, t20));
    t25 = xi_ld16(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x82u));
    xi_st16(pnx_sp0 + (-20), (uint16_t)((uint16_t)t23));
    xi_st16(pnx_sp0 + (-18), (uint16_t)((uint16_t)ebx));
    xi_st16(pnx_sp0 + (-16), (uint16_t)((uint16_t)(t23 + ((t21 & 0xffff0000u) | t24))));
    xi_st16(pnx_sp0 + (-14), (uint16_t)((uint16_t)(ebx + ((t20 & 0xffff0000u) | t22))));
    if ((int16_t)(ebx + ((t20 & 0xffff0000u) | t22)) > (int16_t)t25)
    {
        edx = t23;
        goto L_1022a9b7;
    }
    edx = t23;
    edi = t20;
    E_1022a990: ;
    t26 = ebp + xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x54u));
    xi_st32(pnx_sp0 + (-44), (uint32_t)(t26));
    xi_st32(pnx_sp0 + (-48), (uint32_t)((uint32_t)(pnx_sp0_src + (uint32_t)(-20))));
    CTkMenuCtrlData_GetButtonScale(XI_CAST(unsigned char *, xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 8u))), (uint32_t)(pnx_sp0_src + (uint32_t)(-20)), t26, (*out_edi), (*out_edx), (*out_esi), (pnx_sp0_src - 0x34u), &pnx_callee_edi, out_edx);
    if ((int32_t)(ebp + 1u) <= 8)
    {
        eax = xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x84u)) + (uint32_t)(int16_t)xi_ld16(XI_PTR(unsigned char *, edi + 2u));
        edx = (uint32_t)(int16_t)xi_ld16(XI_PTR(unsigned char *, edi + 2u));
        ebx = ebx + xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x84u)) + (uint32_t)(int16_t)xi_ld16(XI_PTR(unsigned char *, edi + 2u));
        ebp = ebp + 1u;
        loc_20 = xi_ld32(pnx_sp0 + (-32));
        loc_24 = xi_ld32(pnx_sp0 + (-36));
        loc_c = xi_ld32(pnx_sp0 + (-12));
        loc_28 = xi_ld32(pnx_sp0 + (-40));
        loc_18 = xi_ld32(pnx_sp0 + (-24));
        goto L_1022a93d;
    }
    edx = (uint32_t)(int16_t)xi_ld16(XI_PTR(unsigned char *, edi + 2u));
L_1022a9b7: ;
    E_1022a9b7: ;
    if (xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x40u)) != 0u)
    {
        eax = xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x40u));
        ebx = xi_ld32(pnx_sp0 + (-32));
        ebp = xi_ld32(pnx_sp0 + (-36));
        edi = xi_ld32(pnx_sp0 + (-40));
        goto L_1022a9dd;
    }
    eax = xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x40u));
    ebx = xi_ld32(pnx_sp0 + (-32));
    ebp = xi_ld32(pnx_sp0 + (-36));
    edi = xi_ld32(pnx_sp0 + (-40));
    E_1022a9c1: ;
    ecx = xi_ld32(pnx_sp0 + (-12));
L_1022a9c5: ;
    E_1022a9c5: ;
    xi_st32(pnx_sp0 + (-32), (uint32_t)(0x80808080u));
    xi_st32(pnx_sp0 + (-36), (uint32_t)(ecx));
    xi_st32(pnx_sp0 + (-40), (uint32_t)(0x14u));
    xi_st32(pnx_sp0 + (-44), (uint32_t)(0x14u));
    *out_ebx = ebx;
    *out_edi = edi;
    *out_eax = eax;
    *out_edx = edx;
    t27 = menu_button_draw_text_shadow(XI_CAST(unsigned char *, xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 8u)) + 0xc4u), 0x80808080u, 0x14u, 0x14u, ecx, (*out_esi), (pnx_sp0_src - 0x30u));
    t28 = (*out_edx);
    eax = t27;
    edx = t28;
L_1022a9dd: ;
    E_1022a9dd: ;
    *out_eax = eax;
    { pnx_callee_eax = (*out_eax); *out_edx = edx; t29 = (menu_abisortw_fn_10221f50(0u, XI_CAST(struct menu_abisortw *, (uint32_t)(uintptr_t)(self)), (*out_ebp), (*out_ebx), (*out_edi), (*out_esi), (*out_ebp), (*out_ebx), (*out_edi), (*out_esi), (pnx_sp0_src - 0x20u), &pnx_callee_eax, &pnx_callee_ebp, &pnx_callee_ebx, out_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi), pnx_callee_eax); }
    t30 = (*out_edx);
    *out_ebx = ebx;
    *out_esi = xi_ld32(pnx_sp0 + (-28));
    *out_edi = edi;
    *out_ebp = ebp;
    *out_edx = t30;
    return t29;
L_1022a955: ;
    E_1022a955: ;
    eax = 0u;
    goto L_1022a957;
L_1022a9e9: ;
    E_1022a9e9: ;
    if (xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x40u)) != 0u)
    {
        eax = xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x40u));
        ebx = in_ebx;
        ebp = in_ebp;
        edi = in_edi;
        goto L_1022a9dd;
    }
    eax = xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x40u));
    E_1022a9f0: ;
    ebx = in_ebx;
    ebp = in_ebp;
    edi = in_edi;
    goto L_1022a9c5;
L_1022a9f2: ;
    E_1022a9f2: ;
    if (xi_ld16(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x8eu)) == 0u)
    {
        eax = (eax & 0xffff0000u) | xi_ld16(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x8eu));
        goto L_1022aa18;
    }
    eax = (eax & 0xffff0000u) | xi_ld16(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x8eu));
    E_1022a9fe: ;
    xi_st32(pnx_sp0 + (-32), (uint32_t)(eax));
    { xi_st32(pnx_sp0 + (-32), (uint32_t)(eax)); pnx_callee_eax = eax; *out_ecx = ecx; *out_edx = edx; t8 = (CTkSocial_fn_10153ff0((pnx_sp0_src - 0x24u), &pnx_callee_eax, out_ecx, out_edx), pnx_callee_eax); }
    t9 = (*out_edx);
    *out_esi = (uint32_t)(uintptr_t)(self);
    *out_edx = t9;
    t10 = TargetMenu_IndexOf(XI_CAST(unsigned char *, t8), xi_ld32(pnx_sp0 + (-32)), out_edx);
    t11 = (*out_edx);
    xi_st32(pnx_sp0 + (-32), (uint32_t)(t10));
    t12 = KaListBox_do_GetInstance(XI_CAST(unsigned char *, (uint32_t)(uintptr_t)(self)), t10, (*out_ebp), (*out_ebx), (*out_edi), t11, (*out_esi), (pnx_sp0_src - 0x24u), t10, &pnx_callee_ebx, out_ecx, out_edx);
    t13 = (*out_edx);
    *out_ebx = in_ebx;
    *out_esi = xi_ld32(pnx_sp0 + (-28));
    *out_edi = in_edi;
    *out_ebp = in_ebp;
    *out_edx = t13;
    return t12;
L_1022aa18: ;
    E_1022aa18: ;
    *out_eax = eax;
    *out_edx = edx;
    t14 = KaListBox_get_entry_wrapper((uint32_t)(uintptr_t)(self), (*out_eax), (*out_esi), (pnx_sp0_src - 0x20u), out_ecx, out_edx, &pnx_callee_esi);
    t15 = (*out_edx);
    eax = t14;
    edx = t15;
L_1022aa1f: ;
    E_1022aa1f: ;
    *out_ebx = in_ebx;
    *out_esi = xi_ld32(pnx_sp0 + (-28));
    *out_edi = in_edi;
    *out_ebp = in_ebp;
    *out_edx = edx;
    return eax;
}
