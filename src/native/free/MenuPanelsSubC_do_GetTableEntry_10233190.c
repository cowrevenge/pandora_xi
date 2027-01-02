/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10233190 */
#define XI_TYPED
#include "MenuPanelsSubC_do_GetTableEntry_10233190.h"
#include "DmsgText_do_char_is_double_byte_lead_1025c190.h"
#include "Menu_GetTableEntry_10220cf0.h"
#include "XiString_c_str_1018d470.h"
#include "menu_button_draw_shape_101170f0.h"
#include "menu_button_draw_text_shadow_101171b0.h"
#include "menu_do_menu_button_rect_get_10117240.h"

void MenuPanelsSubC_do_GetTableEntry(uint32_t pnx_entry, struct o_10233190_1 *self, struct o_10154550_r *arg1, uintptr_t arg2, uintptr_t arg3, uintptr_t in_ebp, uintptr_t in_ebx, uintptr_t in_edi, uintptr_t in_edx, uintptr_t in_esi, uintptr_t machine_ebx, uintptr_t machine_edi, struct o_10233190_1 *machine_esi, uintptr_t *out_eax, uintptr_t *out_ebp, uintptr_t *out_ebx, uintptr_t *out_ecx, uintptr_t *out_edi, uintptr_t *out_edx, uintptr_t *out_esi)
{
    XI_ENTER
#ifdef XI_STACK
#define l_10 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-16)))
#define l_c (*(struct o_10005a40_v6146 *)(uintptr_t)(xi_my + (-12)))
#define l_8 (*(struct o_10005a40_v6146 *)(uintptr_t)(xi_my + (-8)))
#define l_4 (*(struct o_10005a40_v6146 *)(uintptr_t)(xi_my + (-4)))
#else
    struct o_100013c0_t3 l_10;
    struct o_10005a40_v6146 l_c;
    struct o_10005a40_v6146 l_8;
    struct o_10005a40_v6146 l_4;
#endif
    uintptr_t pnx_callee_eax = 0u;
    uintptr_t eax;
    uintptr_t ebx;
    uintptr_t ecx;
    uintptr_t edi;
    uintptr_t edx;
    uintptr_t t1;
    uint32_t t10;
    uint32_t t11;
    uint32_t t12;
    uintptr_t t2;
    uintptr_t t3;
    uintptr_t t4;
    uint32_t t5;
    uint32_t t6;
    uintptr_t t7;
    uintptr_t t8;
    uint32_t t9;
    switch (pnx_entry)
    {
        case 1:
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            self = machine_esi;
            edi = machine_edi;
            in_edi = l_10.f_0;
            in_esi = l_c.f_0;
            in_ebp = l_8.f_0;
            in_ebx = l_4.f_0;
            *out_ebp = l_8.f_0;
            *out_ebx = l_4.f_0;
            *out_edi = l_10.f_0;
            *out_esi = l_c.f_0;
            goto E_102331b6;
        case 2:
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            self = machine_esi;
            edi = machine_edi;
            in_edi = l_10.f_0;
            in_esi = l_c.f_0;
            in_ebp = l_8.f_0;
            in_ebx = l_4.f_0;
            *out_ebp = l_8.f_0;
            *out_ebx = l_4.f_0;
            *out_edi = l_10.f_0;
            *out_esi = l_c.f_0;
            goto E_102331b9;
        case 3:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            self = machine_esi;
            edi = machine_edi;
            in_edi = l_10.f_0;
            in_esi = l_c.f_0;
            in_ebp = l_8.f_0;
            in_ebx = l_4.f_0;
            *out_ebp = l_8.f_0;
            *out_ebx = l_4.f_0;
            *out_edi = l_10.f_0;
            *out_esi = l_c.f_0;
            goto E_102331d1;
        case 4:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            self = machine_esi;
            edi = machine_edi;
            in_edi = l_10.f_0;
            in_esi = l_c.f_0;
            in_ebp = l_8.f_0;
            in_ebx = l_4.f_0;
            *out_ebp = l_8.f_0;
            *out_ebx = l_4.f_0;
            *out_edi = l_10.f_0;
            *out_esi = l_c.f_0;
            goto E_102331e7;
        default:
            break;
    }
    *out_ecx = (uintptr_t)self;
    *out_edx = in_edx;
    (XI_AT(-28) DmsgText_do_char_is_double_byte_lead((struct o_10003710_t3 *)(&self->a_1c[0]), (uintptr_t)arg1, (*out_edx), out_ecx, out_edx));
    t1 = (*out_ecx);
    t2 = (*out_edx);
    if (arg3 == 0)
    {
        eax = arg3;
        ecx = t1;
        edx = t2;
        ebx = self->f_8;
        edi = self->f_4;
        goto L_102331d1;
    }
    ecx = t1;
    edx = t2;
    ebx = self->f_8;
    edi = self->f_4;
E_102331b6:;
    if (arg3 != 1u)
    {
        eax = (uint32_t)arg3 - 1u;
        goto L_102331d1;
    }
E_102331b9:;
    *out_eax = (uint32_t)arg3 - 1u;
    t3 = (uintptr_t)Menu_GetTableEntry(4u, 0xaau);
    eax = t3;
    ecx = 0u;
    edx = 1u;
L_102331e7:;
E_102331e7:;
    *out_ebx = ebx;
    *out_edi = edi;
    *out_eax = eax;
    *out_edx = (uint32_t)ebx + (uint32_t)edx;
    t5 = (XI_AT(-32) menu_button_draw_shape(self->f_0, (uint32_t)ecx + (uint32_t)edi, (uint32_t)ebx + (uint32_t)edx, eax, (*out_ebp), (*out_ebx), (*out_edi), (*out_edx), (*out_esi), 0u, &pnx_callee_eax));
    t6 = (uint32_t)(*out_edx);
    t7 = self->f_14;
    *out_edx = t6;
    {
        pnx_callee_eax = (*out_eax);
        t8 = (XiString_c_str((struct o_1018d470_0 *)(&self->a_1c[0]), &pnx_callee_eax), pnx_callee_eax);
    }
    t9 = (uint32_t)(*out_edx);
    *out_ebx = ebx;
    *out_edi = (uint32_t)edi + 0x12u;
    (XI_AT(-36) menu_button_draw_text_shadow(self->f_0, t7, (uint32_t)edi + 0x12u, ebx, t8, (*out_esi)));
    t10 = self->f_18 - 0x10u;
    t11 = self->f_10;
    t12 = self->f_c;
    *out_ebx = ebx;
    *out_edi = (uint32_t)edi + 0x12u;
    (XI_AT(-44) menu_do_menu_button_rect_get(self->f_0, 0x147u, t10, 0x80808080u, t12, t11, arg2));
    *out_ebx = in_ebx;
    *out_esi = in_esi;
    *out_edi = in_edi;
    *out_ebp = in_ebp;
    return;
L_102331d1:;
E_102331d1:;
    *out_eax = eax;
    t4 = (uintptr_t)Menu_GetTableEntry(0u, 0x23u);
    eax = t4;
    ecx = 4u;
    edx = 5u;
    goto L_102331e7;
    return;
}

#undef l_10
#undef l_4
#undef l_8
#undef l_c

/* the judge's shim includes this file and calls it with 32-bit words */
#define MenuPanelsSubC_do_GetTableEntry(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a11, a12, a13, a14, a15, a16, a17, a18, a19, a20) (XI_SP(a13) MenuPanelsSubC_do_GetTableEntry(((a0) == 0x102331b6u ? 1u : (a0) == 0x102331b9u ? 2u : (a0) == 0x102331d1u ? 3u : (a0) == 0x102331e7u ? 4u : 0u), (struct o_10233190_1 *)(uintptr_t)(a1), (struct o_10154550_r *)(uintptr_t)(a2), (uintptr_t)(uintptr_t)(a3), (uintptr_t)(uintptr_t)(a4), (uintptr_t)(uintptr_t)(a5), (uintptr_t)(uintptr_t)(a6), (uintptr_t)(uintptr_t)(a7), (uintptr_t)(uintptr_t)(a8), (uintptr_t)(uintptr_t)(a9), (uintptr_t)(uintptr_t)(a10), (uintptr_t)(uintptr_t)(a11), (struct o_10233190_1 *)(uintptr_t)(a12), (uintptr_t *)(uintptr_t)(a14), (uintptr_t *)(uintptr_t)(a15), (uintptr_t *)(uintptr_t)(a16), (uintptr_t *)(uintptr_t)(a17), (uintptr_t *)(uintptr_t)(a18), (uintptr_t *)(uintptr_t)(a19), (uintptr_t *)(uintptr_t)(a20)))
