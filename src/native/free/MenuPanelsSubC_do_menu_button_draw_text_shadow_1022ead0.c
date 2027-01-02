/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_1022ead0.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "MenuPanelsSubC_do_menu_button_draw_text_shadow_1022ead0.h"
#include "StringPageDestroyAll_10152f20.h"
#include "KaBuffEntry_ctor_10233250.h"
#include "KaBuffEntry_do_GetTableEntry_10233280.h"
#include "KaBuffEntry_dtor_10233240.h"
#include "MenuPanelsSubC_OnDrawPrimitive_forward_helper_1022f140.h"
#include "MenuPanelsSubC_OnDrawPrimitive_shared_step_1022df70.h"
#include "menu_button_draw_text_shadow_101171b0.h"

void MenuPanelsSubC_do_menu_button_draw_text_shadow(uint32_t pnx_entry, unsigned char *self, uint32_t arg1, uint32_t arg2, uint32_t arg3, uint32_t in_ebx, uint32_t in_edi, uint32_t in_edx, uint32_t in_esi, uint32_t machine_edi, uint32_t machine_esi, uint32_t pnx_sp0_src, uint32_t *out_eax, uint32_t *out_ebx, uint32_t *out_ecx, uint32_t *out_edi, uint32_t *out_edx, uint32_t *out_esi)
{
    unsigned char *const pnx_sp0 = XI_PTR(unsigned char *, pnx_sp0_src);
    uint32_t pnx_callee_eax = 0u;
    uint32_t pnx_callee_ebx = 0u;
    uint32_t pnx_callee_edi = 0u;
    uint32_t pnx_callee_esi = 0u;
    uint32_t eax;
    uint32_t ecx;
    uint32_t edi;
    uint32_t edx;
    uint32_t esi;
    uint32_t loc_1c;
    uint32_t loc_20;
    uint32_t loc_28;
    uint32_t loc_30;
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
    uint32_t t3;
    uint32_t t4;
    uint32_t t5;
    uint32_t t6;
    uint32_t t7;
    uint32_t t8;
    uint32_t t9;
    switch (pnx_entry)
    {
    case 0x1022eb38u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(unsigned char *, machine_esi); in_edi = machine_edi; loc_30 = xi_ld32(pnx_sp0 + (-48)); loc_28 = xi_ld32(pnx_sp0 + (-40)); in_esi = xi_ld32(pnx_sp0 + (-32)); in_ebx = xi_ld32(pnx_sp0 + (-28)); *out_ebx = xi_ld32(pnx_sp0 + (-28)); *out_esi = xi_ld32(pnx_sp0 + (-32)); goto E_1022eb38;
    case 0x1022eb43u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(unsigned char *, machine_esi); in_edi = machine_edi; loc_30 = xi_ld32(pnx_sp0 + (-48)); loc_28 = xi_ld32(pnx_sp0 + (-40)); in_esi = xi_ld32(pnx_sp0 + (-32)); in_ebx = xi_ld32(pnx_sp0 + (-28)); *out_ebx = xi_ld32(pnx_sp0 + (-28)); *out_esi = xi_ld32(pnx_sp0 + (-32)); goto E_1022eb43;
    case 0x1022eb4bu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); esi = machine_esi; in_edi = machine_edi; loc_30 = xi_ld32(pnx_sp0 + (-48)); loc_28 = xi_ld32(pnx_sp0 + (-40)); in_esi = xi_ld32(pnx_sp0 + (-32)); in_ebx = xi_ld32(pnx_sp0 + (-28)); *out_ebx = xi_ld32(pnx_sp0 + (-28)); *out_esi = xi_ld32(pnx_sp0 + (-32)); goto E_1022eb4b;
    case 0x1022eb52u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); esi = machine_esi; in_edi = machine_edi; loc_30 = xi_ld32(pnx_sp0 + (-48)); loc_28 = xi_ld32(pnx_sp0 + (-40)); in_esi = xi_ld32(pnx_sp0 + (-32)); in_ebx = xi_ld32(pnx_sp0 + (-28)); *out_ebx = xi_ld32(pnx_sp0 + (-28)); *out_esi = xi_ld32(pnx_sp0 + (-32)); goto E_1022eb52;
    case 0x1022eb59u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); esi = machine_esi; in_edi = machine_edi; loc_30 = xi_ld32(pnx_sp0 + (-48)); loc_28 = xi_ld32(pnx_sp0 + (-40)); in_esi = xi_ld32(pnx_sp0 + (-32)); in_ebx = xi_ld32(pnx_sp0 + (-28)); *out_ebx = xi_ld32(pnx_sp0 + (-28)); *out_esi = xi_ld32(pnx_sp0 + (-32)); goto E_1022eb59;
    case 0x1022eb5eu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); esi = machine_esi; in_edi = machine_edi; loc_30 = xi_ld32(pnx_sp0 + (-48)); loc_28 = xi_ld32(pnx_sp0 + (-40)); in_esi = xi_ld32(pnx_sp0 + (-32)); in_ebx = xi_ld32(pnx_sp0 + (-28)); *out_ebx = xi_ld32(pnx_sp0 + (-28)); *out_esi = xi_ld32(pnx_sp0 + (-32)); goto E_1022eb5e;
    case 0x1022eb83u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(unsigned char *, machine_esi); in_edi = machine_edi; loc_30 = xi_ld32(pnx_sp0 + (-48)); loc_28 = xi_ld32(pnx_sp0 + (-40)); in_esi = xi_ld32(pnx_sp0 + (-32)); in_ebx = xi_ld32(pnx_sp0 + (-28)); *out_ebx = xi_ld32(pnx_sp0 + (-28)); *out_esi = xi_ld32(pnx_sp0 + (-32)); goto E_1022eb83;
    case 0x1022eb9fu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); esi = machine_esi; in_edi = machine_edi; goto E_1022eb9f;
    case 0x1022eba8u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); esi = machine_esi; edi = machine_edi; in_edi = xi_ld32(pnx_sp0 + (-36)); *out_edi = xi_ld32(pnx_sp0 + (-36)); goto E_1022eba8;
    case 0x1022ebb1u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); esi = machine_esi; edi = machine_edi; in_edi = xi_ld32(pnx_sp0 + (-36)); *out_edi = xi_ld32(pnx_sp0 + (-36)); goto E_1022ebb1;
    case 0x1022ebcdu: eax = (*out_eax); edx = (*out_edx); esi = machine_esi; edi = machine_edi; loc_28 = xi_ld32(pnx_sp0 + (-40)); goto E_1022ebcd;
    case 0x1022ebd6u: eax = (*out_eax); edx = (*out_edx); esi = machine_esi; edi = machine_edi; loc_28 = xi_ld32(pnx_sp0 + (-40)); goto E_1022ebd6;
    case 0x1022ebddu: eax = (*out_eax); edx = (*out_edx); esi = machine_esi; edi = machine_edi; loc_30 = xi_ld32(pnx_sp0 + (-48)); loc_28 = xi_ld32(pnx_sp0 + (-40)); goto E_1022ebdd;
    case 0x1022ebeeu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); esi = machine_esi; edi = machine_edi; loc_30 = xi_ld32(pnx_sp0 + (-48)); loc_28 = xi_ld32(pnx_sp0 + (-40)); loc_20 = xi_ld32(pnx_sp0 + (-32)); loc_1c = xi_ld32(pnx_sp0 + (-28)); goto E_1022ebee;
    default: break;
    }

    xi_st32(pnx_sp0 + (-28), (uint32_t)(in_ebx));
    xi_st32(pnx_sp0 + (-32), (uint32_t)(in_esi));
    xi_st32(pnx_sp0 + (-36), (uint32_t)(0x36u));
    xi_st32(pnx_sp0 + (-40), (uint32_t)(0xcu));
    xi_st32(pnx_sp0 + (-24), (uint32_t)(0u));
    *out_ecx = (uint32_t)(uintptr_t)(self);
    *out_edx = in_edx;
    t1 = StringPageDestroyAll(XI_CAST(unsigned char *, (*out_ecx)), 0x36u, (*out_edx), (pnx_sp0_src - 0x2cu), 0xcu, 0x36u, &pnx_callee_eax, out_ecx, out_edx);
    t2 = (*out_ecx);
    t3 = (*out_edx);
    xi_st32(pnx_sp0 + (-44), (uint32_t)(0x37u));
    xi_st32(pnx_sp0 + (-48), (uint32_t)(0xcu));
    xi_st32(pnx_sp0 + (-20), (uint32_t)(t1));
    *out_ecx = t2;
    *out_edx = t3;
    t4 = StringPageDestroyAll(XI_CAST(unsigned char *, (*out_ecx)), 0x37u, (*out_edx), (pnx_sp0_src - 0x34u), 0xcu, 0x37u, &pnx_callee_eax, out_ecx, out_edx);
    t5 = (*out_ecx);
    t6 = (*out_edx);
    xi_st32(pnx_sp0 + (-52), (uint32_t)(0x38u));
    xi_st32(pnx_sp0 + (-56), (uint32_t)(0xcu));
    xi_st32(pnx_sp0 + (-16), (uint32_t)(t4));
    *out_ecx = t5;
    *out_edx = t6;
    t7 = StringPageDestroyAll(XI_CAST(unsigned char *, (*out_ecx)), 0x38u, (*out_edx), (pnx_sp0_src - 0x3cu), 0xcu, 0x38u, &pnx_callee_eax, out_ecx, out_edx);
    t8 = (*out_ecx);
    t9 = (*out_edx);
    xi_st32(pnx_sp0 + (-60), (uint32_t)(0x39u));
    xi_st32(pnx_sp0 + (-64), (uint32_t)(0xcu));
    xi_st32(pnx_sp0 + (-12), (uint32_t)(t7));
    *out_ecx = t8;
    *out_edx = t9;
    t10 = StringPageDestroyAll(XI_CAST(unsigned char *, (*out_ecx)), 0x39u, (*out_edx), (pnx_sp0_src - 0x44u), 0xcu, 0x39u, &pnx_callee_eax, out_ecx, out_edx);
    t11 = (*out_ecx);
    t12 = (*out_edx);
    xi_st32(pnx_sp0 + (-68), (uint32_t)(0x3au));
    xi_st32(pnx_sp0 + (-72), (uint32_t)(0xcu));
    xi_st32(pnx_sp0 + (-8), (uint32_t)(t10));
    *out_edx = t12;
    t13 = StringPageDestroyAll(XI_CAST(unsigned char *, (*out_ecx)), 0x3au, (*out_edx), (pnx_sp0_src - 0x4cu), 0xcu, 0x3au, &pnx_callee_eax, out_ecx, out_edx);
    t14 = (*out_edx);
    xi_st32(pnx_sp0 + (-4), (uint32_t)(t13));
    xi_st32(pnx_sp0 + (-36), (uint32_t)(arg2));
    { pnx_callee_eax = (*out_eax); t15 = (MenuPanelsSubC_OnDrawPrimitive_shared_step(XI_CAST(uint32_t *, (uint32_t)(uintptr_t)(self)), arg2, &pnx_callee_eax), pnx_callee_eax); }
    if (t15 == 0xfffffffau)
    {
        edi = in_edi;
        loc_1c = in_ebx;
        loc_20 = in_esi;
        goto L_1022ebee;
    }
    eax = t15;
    E_1022eb38: ;
    if (xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 8u)) == 0u)
    {
        edi = in_edi;
        loc_1c = in_ebx;
        loc_20 = in_esi;
        goto L_1022ebee;
    }
    E_1022eb43: ;
    if (eax + 5u > 4u) goto L_1022eb83;
    ecx = eax + 5u;
    E_1022eb4b: ;
    switch (ecx)
    {
    case 3: case 4: goto L_1022eb52;
    case 0: case 1: case 2: goto L_1022eb59;
    default: XI_TRAP(0u, "switch");
    }
    return;
L_1022eb52: ;
    E_1022eb52: ;
    ecx = 0xfffffff1u;
L_1022eb5e: ;
    E_1022eb5e: ;
    xi_st32(pnx_sp0 + (-36), (uint32_t)(arg3));
    t17 = xi_ld32(XI_PTR(unsigned char *, pnx_sp0_src - 0x18u - (eax << 2u)));
    xi_st32(pnx_sp0 + (-40), (uint32_t)(t17));
    xi_st32(pnx_sp0 + (-44), (uint32_t)(0u));
    xi_st32(pnx_sp0 + (-48), (uint32_t)(ecx));
    *out_ebx = arg2;
    menu_button_draw_text_shadow(XI_CAST(unsigned char *, arg1), arg3, ecx, 0u, t17, (*out_esi), (pnx_sp0_src - 0x34u));
    *out_ebx = in_ebx;
    *out_esi = in_esi;
    *out_edi = in_edi;
    return;
L_1022eb59: ;
    E_1022eb59: ;
    ecx = 3u;
    goto L_1022eb5e;
L_1022eb83: ;
    E_1022eb83: ;
    xi_st32(pnx_sp0 + (-36), (uint32_t)(eax));
    *out_eax = xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x6cu));
    *out_edx = xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x6cu)) * 0x25u;
    t18 = xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x6cu));
    { *out_ecx = 0x10667a90u + t18 * 0x94u; t19 = MenuPanelsSubC_OnDrawPrimitive_forward_helper((*out_eax), out_ecx, out_edx, eax); }
    t20 = (*out_edx);
    if (t19 == 0u)
    {
        edi = in_edi;
        loc_1c = in_ebx;
        loc_20 = in_esi;
    }
    else
    {
        eax = t19;
        edx = t20;
        esi = t19;
    E_1022eb9f: ;
        xi_st32(pnx_sp0 + (-36), (uint32_t)(in_edi));
        if (xi_ld8(XI_PTR(unsigned char *, esi)) != 0x5fu)
        {
            edi = 0u;
            goto L_1022ebb1;
        }
        eax = (eax & 0xffffff00u) | xi_ld8(XI_PTR(unsigned char *, esi));
        edi = 0u;
L_1022eba8: ;
    E_1022eba8: ;
        if (xi_ld8(XI_PTR(unsigned char *, edi + esi + 1u)) == 0x5fu)
        {
            eax = (eax & 0xffffff00u) | xi_ld8(XI_PTR(unsigned char *, edi + esi + 1u));
            edi = edi + 1u;
            goto L_1022eba8;
        }
        edi = edi + 1u;
L_1022ebb1: ;
    E_1022ebb1: ;
        xi_st32(pnx_sp0 + (-40), (uint32_t)(arg3));
        xi_st32(pnx_sp0 + (-44), (uint32_t)(arg1));
        *out_eax = arg3;
        *out_edx = edx;
        { pnx_callee_eax = (*out_eax); pnx_callee_esi = (*out_esi); t21 = (KaBuffEntry_ctor((uint32_t)(pnx_sp0_src + (uint32_t)(-24)), arg1, arg3, (pnx_sp0_src - 0x30u), &pnx_callee_eax, out_ecx, out_edx, &pnx_callee_esi), pnx_callee_eax); }
        t22 = (*out_edx);
        if (arg2 != 1u)
        {
            eax = t21;
    E_1022ebd6: ;
            xi_st32(pnx_sp0 + (-40), (uint32_t)(edi + esi));
            xi_st32(pnx_sp0 + (-44), (uint32_t)(0u));
            xi_st32(pnx_sp0 + (-48), (uint32_t)(edi));
            edx = edi + esi;
            loc_28 = edi + esi;
            loc_30 = edi;
        }
        else
        {
            eax = t21;
            edx = t22;
    E_1022ebcd: ;
            xi_st32(pnx_sp0 + (-40), (uint32_t)(edi + esi));
            xi_st32(pnx_sp0 + (-44), (uint32_t)(0u));
            xi_st32(pnx_sp0 + (-48), (uint32_t)(0u));
            loc_28 = edi + esi;
            loc_30 = 0u;
        }
    E_1022ebdd: ;
        xi_st32(pnx_sp0 + (-52), (uint32_t)(0u));
        *out_eax = eax;
        *out_edx = edx;
        t23 = (KaBuffEntry_do_GetTableEntry(XI_CAST(unsigned char *, (uint32_t)(pnx_sp0_src + (uint32_t)(-24))), loc_28, 0u, loc_30, 0u, (*out_ebx), (*out_edi), (*out_edx), (pnx_sp0_src - 0x38u), &pnx_callee_eax, &pnx_callee_ebx, out_ecx, &pnx_callee_edi, out_edx), pnx_callee_eax);
        t24 = (*out_edx);
        { *out_ecx = (uint32_t)(pnx_sp0_src + (uint32_t)(-24)); KaBuffEntry_dtor((*out_eax), (pnx_sp0_src - 0x28u), out_ecx, out_edx); }
        edi = xi_ld32(pnx_sp0 + (-36));
        loc_1c = xi_ld32(pnx_sp0 + (-28));
        loc_20 = xi_ld32(pnx_sp0 + (-32));
    }
L_1022ebee: ;
    E_1022ebee: ;
    *out_ebx = loc_1c;
    *out_esi = loc_20;
    *out_edi = edi;
    return;
}
