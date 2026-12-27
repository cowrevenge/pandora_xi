/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10233190 */
#define XI_TYPED
#include "MenuPanelsSubC_do_GetTableEntry_10233190.h"
#include "DmsgText_do_char_is_double_byte_lead_1025c190.h"
#include "Menu_GetTableEntry_10220cf0.h"

/* not converted yet: menu_button_draw_shape */
#ifdef XI_JUDGE32
#include "menu_button_draw_shape_101170f0.h"
#ifdef XI_STACK
#define menu_button_draw_shape(sp, a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a11) ((uintptr_t)(uint32_t)(menu_button_draw_shape)((unsigned char *)(uintptr_t)(a0), (uint32_t)(uintptr_t)(a1), (uint32_t)(uintptr_t)(a2), (uint32_t)(uintptr_t)(a3), (uint32_t)(uintptr_t)(a4), (uint32_t)(uintptr_t)(a5), (uint32_t)(uintptr_t)(a6), (uint32_t)(uintptr_t)(a7), (uint32_t)(uintptr_t)(a8), (uint32_t)(uintptr_t)(a9), (uint32_t)(uintptr_t)(xi_my + (sp)), (uint32_t *)(uintptr_t)(a11)))
#else
#define menu_button_draw_shape(sp, a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a11) ((uintptr_t)(uint32_t)(menu_button_draw_shape)((unsigned char *)(uintptr_t)(a0), (uint32_t)(uintptr_t)(a1), (uint32_t)(uintptr_t)(a2), (uint32_t)(uintptr_t)(a3), (uint32_t)(uintptr_t)(a4), (uint32_t)(uintptr_t)(a5), (uint32_t)(uintptr_t)(a6), (uint32_t)(uintptr_t)(a7), (uint32_t)(uintptr_t)(a8), (uint32_t)(uintptr_t)(a9), (uint32_t)(uintptr_t)((unsigned char[0x8000]){0} + 0x7c00), (uint32_t *)(uintptr_t)(a11)))
#endif
#else
extern uintptr_t menu_button_draw_shape(uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t *);
#define menu_button_draw_shape(sp, ...) (menu_button_draw_shape)(__VA_ARGS__)
#endif
/* not converted yet: menu_button_draw_text_shadow */
#ifdef XI_JUDGE32
#include "menu_button_draw_text_shadow_101171b0.h"
#ifdef XI_STACK
#define menu_button_draw_text_shadow(sp, a0, a1, a2, a3, a4, a5) ((uintptr_t)(uint32_t)(menu_button_draw_text_shadow)((unsigned char *)(uintptr_t)(a0), (uint32_t)(uintptr_t)(a1), (uint32_t)(uintptr_t)(a2), (uint32_t)(uintptr_t)(a3), (uint32_t)(uintptr_t)(a4), (uint32_t)(uintptr_t)(a5), (uint32_t)(uintptr_t)(xi_my + (sp))))
#else
#define menu_button_draw_text_shadow(sp, a0, a1, a2, a3, a4, a5) ((uintptr_t)(uint32_t)(menu_button_draw_text_shadow)((unsigned char *)(uintptr_t)(a0), (uint32_t)(uintptr_t)(a1), (uint32_t)(uintptr_t)(a2), (uint32_t)(uintptr_t)(a3), (uint32_t)(uintptr_t)(a4), (uint32_t)(uintptr_t)(a5), (uint32_t)(uintptr_t)((unsigned char[0x8000]){0} + 0x7c00)))
#endif
#else
extern uintptr_t menu_button_draw_text_shadow(uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t);
#define menu_button_draw_text_shadow(sp, ...) (menu_button_draw_text_shadow)(__VA_ARGS__)
#endif
/* not converted yet: menu_do_menu_button_rect_get */
#ifdef XI_JUDGE32
#include "menu_do_menu_button_rect_get_10117240.h"
#ifdef XI_STACK
#define menu_do_menu_button_rect_get(sp, a0, a1, a2, a3, a4, a5, a6) (menu_do_menu_button_rect_get)((unsigned char *)(uintptr_t)(a0), (uint32_t)(uintptr_t)(a1), (uint32_t)(uintptr_t)(a2), (uint32_t)(uintptr_t)(a3), (uint32_t)(uintptr_t)(a4), (uint32_t)(uintptr_t)(a5), (uint32_t)(uintptr_t)(a6), (uint32_t)(uintptr_t)(xi_my + (sp)))
#else
#define menu_do_menu_button_rect_get(sp, a0, a1, a2, a3, a4, a5, a6) (menu_do_menu_button_rect_get)((unsigned char *)(uintptr_t)(a0), (uint32_t)(uintptr_t)(a1), (uint32_t)(uintptr_t)(a2), (uint32_t)(uintptr_t)(a3), (uint32_t)(uintptr_t)(a4), (uint32_t)(uintptr_t)(a5), (uint32_t)(uintptr_t)(a6), (uint32_t)(uintptr_t)((unsigned char[0x8000]){0} + 0x7c00))
#endif
#else
extern void menu_do_menu_button_rect_get(uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t);
#define menu_do_menu_button_rect_get(sp, ...) (menu_do_menu_button_rect_get)(__VA_ARGS__)
#endif
/* not converted yet: XiString_c_str */
#ifdef XI_JUDGE32
#include "XiString_c_str_1018d470.h"
#define XiString_c_str(a0, a1) (XiString_c_str)((uint32_t *)(uintptr_t)(a0), (uint32_t *)(uintptr_t)(a1))
#else
extern void XiString_c_str(uintptr_t, uintptr_t *);
#endif
void MenuPanelsSubC_do_GetTableEntry(uint32_t pnx_entry, struct o_10233190_1 *self, uintptr_t arg1, uint32_t arg2, uint32_t arg3, uintptr_t in_ebp, uintptr_t in_ebx, uint32_t in_edi, uint32_t in_edx, uintptr_t in_esi, uintptr_t machine_ebx, uint32_t machine_edi, struct o_10233190_1 *machine_esi, uintptr_t *out_eax, uintptr_t *out_ebp, uintptr_t *out_ebx, uintptr_t *out_ecx, uintptr_t *out_edi, uintptr_t *out_edx, uintptr_t *out_esi)
{
    XI_ENTER
#ifdef XI_STACK
#define l_10 (*(uint32_t *)(uintptr_t)(xi_my + (-16)))
#define l_c (*(uint32_t *)(uintptr_t)(xi_my + (-12)))
#define l_8 (*(uint32_t *)(uintptr_t)(xi_my + (-8)))
#define l_4 (*(uint32_t *)(uintptr_t)(xi_my + (-4)))
#else
    uint32_t l_10;
    uint32_t l_c;
    uint32_t l_8;
    uint32_t l_4;
#endif
    uintptr_t eax;
    uintptr_t ebx;
    uintptr_t ecx;
    uintptr_t edi;
    uintptr_t edx;
    uintptr_t t1;
    uint32_t t10;
    uint32_t t11;
    uint32_t t12;
    uint32_t t2;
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
            ecx = (uint32_t)(*out_ecx);
            edx = (uint32_t)(*out_edx);
            ebx = machine_ebx;
            self = machine_esi;
            edi = machine_edi;
            in_edi = l_10;
            in_esi = l_c;
            in_ebp = l_8;
            in_ebx = l_4;
            *out_ebp = l_8;
            *out_ebx = l_4;
            *out_edi = l_10;
            *out_esi = l_c;
            goto E_102331b6;
        case 2:
            ecx = (uint32_t)(*out_ecx);
            edx = (uint32_t)(*out_edx);
            ebx = machine_ebx;
            self = machine_esi;
            edi = machine_edi;
            in_edi = l_10;
            in_esi = l_c;
            in_ebp = l_8;
            in_ebx = l_4;
            *out_ebp = l_8;
            *out_ebx = l_4;
            *out_edi = l_10;
            *out_esi = l_c;
            goto E_102331b9;
        case 3:
            eax = (uint32_t)(*out_eax);
            ecx = (uint32_t)(*out_ecx);
            edx = (uint32_t)(*out_edx);
            ebx = machine_ebx;
            self = machine_esi;
            edi = machine_edi;
            in_edi = l_10;
            in_esi = l_c;
            in_ebp = l_8;
            in_ebx = l_4;
            *out_ebp = l_8;
            *out_ebx = l_4;
            *out_edi = l_10;
            *out_esi = l_c;
            goto E_102331d1;
        case 4:
            eax = (uint32_t)(*out_eax);
            ecx = (uint32_t)(*out_ecx);
            edx = (uint32_t)(*out_edx);
            ebx = machine_ebx;
            self = machine_esi;
            edi = machine_edi;
            in_edi = l_10;
            in_esi = l_c;
            in_ebp = l_8;
            in_ebx = l_4;
            *out_ebp = l_8;
            *out_ebx = l_4;
            *out_edi = l_10;
            *out_esi = l_c;
            goto E_102331e7;
        default:
            break;
    }
E_10233190:;
    *out_ecx = (uintptr_t)self;
    *out_edx = in_edx;
    ((XI_AT(-28) DmsgText_do_char_is_double_byte_lead((struct o_1018d410_1 *)(&self->a_1c[0]), arg1, edx, out_ecx, out_edx)), 0u);
    t1 = (*out_ecx);
    t2 = (uint32_t)(*out_edx);
    if (arg3 == 0u)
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
        eax = arg3 - 1u;
        goto L_102331d1;
    }
E_102331b9:;
    *out_eax = arg3 - 1u;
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
    t5 = ((uint32_t)menu_button_draw_shape(-32, (uintptr_t)self->f_0, ((uint32_t)ecx) + (uint32_t)edi, (uint32_t)ebx + (uint32_t)edx, eax, 0u, ebx, edi, edx, 0u, 0u, out_eax));
    t6 = (uint32_t)(*out_edx);
    t7 = self->f_14;
    *out_edx = t6;
    t8 = (uint32_t)((uint32_t)(XiString_c_str((uintptr_t)(&self->a_1c[0]), out_eax), 0u));
    t9 = (uint32_t)(*out_edx);
    *out_ebx = ebx;
    *out_edi = (uint32_t)edi + 0x12u;
    ((uint32_t)menu_button_draw_text_shadow(-36, (uintptr_t)self->f_0, (uint32_t)edi + 0x12u, ebx, t8, t7, 0u));
    t10 = self->f_18 - 0x10u;
    t11 = self->f_10;
    t12 = self->f_c;
    *out_ebx = ebx;
    *out_edi = (uint32_t)edi + 0x12u;
    (menu_do_menu_button_rect_get(-44, (uintptr_t)self->f_0, t12, t11, arg2, 0x147u, t10, 0x80808080u), 0u);
    *out_ebx = in_ebx;
    *out_esi = in_esi;
    *out_edi = in_edi;
    *out_ebp = in_ebp;
    return;
L_102331d1:;
E_102331d1:;
    *out_eax = (uint32_t)eax;
    t4 = (uintptr_t)Menu_GetTableEntry(0u, 0x23u);
    eax = t4;
    ecx = 4u;
    edx = 5u;
    goto L_102331e7;
}

#undef menu_button_draw_shape
#undef menu_button_draw_text_shadow
#undef menu_do_menu_button_rect_get
#undef XiString_c_str
#undef l_10
#undef l_4
#undef l_8
#undef l_c

/* the judge's shim includes this file and calls it with 32-bit words */
#define MenuPanelsSubC_do_GetTableEntry(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a11, a12, a13, a14, a15, a16, a17, a18, a19, a20) (XI_SP(a13) MenuPanelsSubC_do_GetTableEntry(((a0) == 0x102331b6u ? 1u : (a0) == 0x102331b9u ? 2u : (a0) == 0x102331d1u ? 3u : (a0) == 0x102331e7u ? 4u : 0u), (struct o_10233190_1 *)(uintptr_t)(a1), (uintptr_t)(uintptr_t)(a2), (a3), (a4), (uintptr_t)(uintptr_t)(a5), (uintptr_t)(uintptr_t)(a6), (a7), (a8), (uintptr_t)(uintptr_t)(a9), (uintptr_t)(uintptr_t)(a10), (a11), (struct o_10233190_1 *)(uintptr_t)(a12), (uintptr_t *)(uintptr_t)(a14), (uintptr_t *)(uintptr_t)(a15), (uintptr_t *)(uintptr_t)(a16), (uintptr_t *)(uintptr_t)(a17), (uintptr_t *)(uintptr_t)(a18), (uintptr_t *)(uintptr_t)(a19), (uintptr_t *)(uintptr_t)(a20)))
