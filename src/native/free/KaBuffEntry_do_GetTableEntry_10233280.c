/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_10233280.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "KaBuffEntry_do_GetTableEntry_10233280.h"
#include "DmsgText_do_char_is_double_byte_lead_1025c190.h"
#include "Menu_GetTableEntry_10220cf0.h"
#include "XiString_c_str_1018d470.h"
#include "get_font_by_index_101c8c30.h"
#include "menu_button_draw_shape_101170f0.h"
#include "menu_do_menu_button_rect_get_10117240.h"
#include "menu_do_menu_button_rect_get_a_10117150.h"

void KaBuffEntry_do_GetTableEntry(unsigned char *self, uint32_t arg4, uint32_t arg1, uint32_t arg2, uint32_t arg3, uint32_t in_ebx, uint32_t in_edi, uint32_t in_edx, uint32_t *out_eax, uint32_t *out_ebx, uint32_t *out_ecx, uint32_t *out_edi, uint32_t *out_edx)
{
    uint32_t pnx_callee_eax = 0u;
    unsigned char pnx_frame[72];
    memset(pnx_frame, 0, sizeof pnx_frame);
    unsigned char *const pnx_sp0 = pnx_frame + 32;
uint32_t eax;
    uint32_t ecx;
    uint32_t edx;
    uint32_t loc_10;
    uint32_t loc_14;
    uint32_t loc_18;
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
    if (arg3 > 4u)
    {
    ecx = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(self));
        edx = in_edx;
        goto L_1023332a;
    }
    t1 = xi_ld32(XI_PTR(unsigned char *, 0x1023336cu + arg3 * 4u));
    switch (t1 - XI_RD)
    {
    case 0x102332a6u: goto L_102332a6;
    case 0x102332bcu: goto L_102332bc;
    case 0x102332cdu: goto L_102332cd;
    case 0x102332deu: goto L_102332de;
    case 0x1023330au: goto L_1023330a;
    default: XI_TRAP(0x1023329fu, "switch");
    }
    return;
L_102332a6: ;
    *out_eax = arg3;
    *out_edx = in_edx;
    xi_st32(pnx_sp0 + (0), xi_ld32(pnx_sp0 + (-12)));
    t14 = Menu_GetTableEntry(0u, 0x23u);
    t15 = (*out_edx);
    t16 = arg1 + arg2 * 6u + 4u;
    eax = t16;
    edx = t15;
    loc_10 = t14;
    loc_14 = 5u;
    loc_18 = t16;
L_10233323: ;
    *out_ebx = arg1;
    *out_edi = arg2 * 6u;
    *out_edx = edx;
    t17 = xi_ld32(self + (0));
    xi_st32(pnx_sp0 + (12), xi_ld32(pnx_sp0 + (-12)));
    menu_button_draw_shape(XI_CAST(unsigned char *, t17), loc_18, loc_14, loc_10, 0u, 0u, 0u, edx, 0u, 0u, &pnx_callee_eax);
    t18 = (*out_ecx);
    t19 = (*out_edx);
    ecx = t18;
    edx = t19;
L_1023332a: ;
    if (arg4 != 0u)
    {
        xi_st32(pnx_sp0 + (12), xi_ld32(pnx_sp0 + (-16)));
        (DmsgText_do_char_is_double_byte_lead((uint32_t)(uintptr_t)(self + 8u), arg4, edx, (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx)), 0u);
        t20 = xi_ld32(self + (4));
        t21 = 0x13fu - (arg1 + arg2 * 6u + 0x12u);
        *out_eax = t21;
        *out_edx = t20;
    t22 = (uint32_t)(uintptr_t)((XiString_c_str((uint32_t *)(uintptr_t)(uintptr_t)((uint32_t)(uintptr_t)(self) + 8u), &pnx_callee_eax), 0u));
        t23 = (*out_edx);
        t24 = arg1 + arg2 * 6u + 0x12u;
        *out_ebx = arg1;
        *out_edi = t24;
        (menu_do_menu_button_rect_get(XI_CAST(unsigned char *, xi_ld32(self + (0))), t24, 0u, t22, t21, 0u, t20), 0u);
    }
    *out_ebx = in_ebx;
    *out_edi = in_edi;
    return;
L_102332bc: ;
    *out_eax = arg3;
    *out_edx = in_edx;
    xi_st32(pnx_sp0 + (16), xi_ld32(pnx_sp0 + (-12)));
    t11 = Menu_GetTableEntry(4u, 0xaau);
    t12 = (*out_edx);
    eax = t11;
    edx = t12;
L_1023331c: ;
    t13 = arg1 + arg2 * 6u;
    loc_10 = eax;
    loc_14 = 1u;
    loc_18 = t13;
    goto L_10233323;
L_102332cd: ;
    *out_eax = arg3;
    xi_st32(pnx_sp0 + (12), xi_ld32(pnx_sp0 + (-12)));
    t10 = (get_font_by_index(2u, &pnx_callee_eax), 0u);
    eax = xi_ld32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, t10) + (0))) + (1732));
    edx = xi_ld32(XI_PTR(unsigned char *, t10) + (0));
L_10233319: ;
    goto L_1023331c;
L_102332de: ;
    *out_eax = arg3;
    xi_st32(pnx_sp0 + (12), xi_ld32(pnx_sp0 + (-12)));
    t3 = (get_font_by_index(2u, &pnx_callee_eax), 0u);
    t4 = xi_ld32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, t3) + (0))) + (404));
    t5 = arg1 + arg2 * 6u;
    *out_ebx = arg1;
    *out_edi = arg2 * 6u;
    *out_edx = xi_ld32(XI_PTR(unsigned char *, t3) + (0));
    t6 = xi_ld32(self + (0));
    t7 = xi_ld32(XI_PTR(unsigned char *, t3) + (0));
    menu_do_menu_button_rect_get_a(XI_CAST(unsigned char *, t6), t5, 1u, 0x3f4ccccdu, 0x3f4ccccdu, t4, 0u, 0u, 0u, edx, 0u, 0u);
    t8 = (*out_ecx);
    t9 = (*out_edx);
    ecx = t8;
    edx = t9;
    goto L_1023332a;
L_1023330a: ;
    *out_eax = arg3;
    xi_st32(pnx_sp0 + (12), xi_ld32(pnx_sp0 + (-12)));
    t2 = (get_font_by_index(2u, &pnx_callee_eax), 0u);
    eax = xi_ld32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, t2) + (0))) + (1532));
    edx = xi_ld32(XI_PTR(unsigned char *, t2) + (0));
    goto L_10233319;
}
