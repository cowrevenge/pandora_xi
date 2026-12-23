/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_10233190.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "MenuPanelsSubC_do_GetTableEntry_10233190.h"
#include "DmsgText_do_char_is_double_byte_lead_1025c190.h"
#include "Menu_GetTableEntry_10220cf0.h"
#include "XiString_c_str_1018d470.h"
#include "menu_button_draw_shape_101170f0.h"
#include "menu_button_draw_text_shadow_101171b0.h"
#include "menu_do_menu_button_rect_get_10117240.h"

void MenuPanelsSubC_do_GetTableEntry(uint32_t pnx_entry, unsigned char *self, uint32_t arg1, uint32_t arg2, uint32_t arg3, uint32_t in_ebp, uint32_t in_ebx, uint32_t in_edi, uint32_t in_edx, uint32_t in_esi, uint32_t machine_ebx, uint32_t machine_edi, uint32_t machine_esi, uint32_t pnx_sp0_src, uint32_t *out_eax, uint32_t *out_ebp, uint32_t *out_ebx, uint32_t *out_ecx, uint32_t *out_edi, uint32_t *out_edx, uint32_t *out_esi)
{
    unsigned char *const pnx_sp0 = XI_PTR(unsigned char *, pnx_sp0_src);
    uint32_t pnx_esp = pnx_sp0_src - 0x10u;
uint32_t eax;
    uint32_t ebx;
    uint32_t ecx;
    uint32_t edi;
    uint32_t edx;
    uint32_t t1;
    uint32_t t10;
    uint32_t t11;
    uint32_t t12;
    uint32_t t2;
    uint32_t t3;
    uint32_t t4;
    uint32_t t5;
    uint32_t t6;
    uint32_t t7;
    uint32_t t8;
    uint32_t t9;
    ;
    switch (pnx_entry)
    {
    case 0x102331b6u: ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; in_edi = xi_ld32(pnx_sp0 + (-16)); in_esi = xi_ld32(pnx_sp0 + (-12)); in_ebp = xi_ld32(pnx_sp0 + (-8)); in_ebx = xi_ld32(pnx_sp0 + (-4)); *out_ebp = xi_ld32(pnx_sp0 + (-8)); *out_ebx = xi_ld32(pnx_sp0 + (-4)); *out_edi = xi_ld32(pnx_sp0 + (-16)); *out_esi = xi_ld32(pnx_sp0 + (-12)); goto E_102331b6;
    case 0x102331b9u: ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; in_edi = xi_ld32(pnx_sp0 + (-16)); in_esi = xi_ld32(pnx_sp0 + (-12)); in_ebp = xi_ld32(pnx_sp0 + (-8)); in_ebx = xi_ld32(pnx_sp0 + (-4)); *out_ebp = xi_ld32(pnx_sp0 + (-8)); *out_ebx = xi_ld32(pnx_sp0 + (-4)); *out_edi = xi_ld32(pnx_sp0 + (-16)); *out_esi = xi_ld32(pnx_sp0 + (-12)); goto E_102331b9;
    case 0x102331d1u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; in_edi = xi_ld32(pnx_sp0 + (-16)); in_esi = xi_ld32(pnx_sp0 + (-12)); in_ebp = xi_ld32(pnx_sp0 + (-8)); in_ebx = xi_ld32(pnx_sp0 + (-4)); *out_ebp = xi_ld32(pnx_sp0 + (-8)); *out_ebx = xi_ld32(pnx_sp0 + (-4)); *out_edi = xi_ld32(pnx_sp0 + (-16)); *out_esi = xi_ld32(pnx_sp0 + (-12)); goto E_102331d1;
    case 0x102331e7u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; in_edi = xi_ld32(pnx_sp0 + (-16)); in_esi = xi_ld32(pnx_sp0 + (-12)); in_ebp = xi_ld32(pnx_sp0 + (-8)); in_ebx = xi_ld32(pnx_sp0 + (-4)); *out_ebp = xi_ld32(pnx_sp0 + (-8)); *out_ebx = xi_ld32(pnx_sp0 + (-4)); *out_edi = xi_ld32(pnx_sp0 + (-16)); *out_esi = xi_ld32(pnx_sp0 + (-12)); goto E_102331e7;
    default: break;
    }
E_10233190:
    *out_ecx = (uint32_t)(uintptr_t)(self);
    *out_edx = in_edx;
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x10u);
    (DmsgText_do_char_is_double_byte_lead((uint32_t)(uintptr_t)(self + 0x1cu), arg1, edx, (pnx_esp - 0xcu), (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx)), 0u);
    t1 = (*out_ecx);
    t2 = (*out_edx);
    if (arg3 == 0u)
    {
        eax = arg3;
        ecx = t1;
        edx = t2;
        ebx = xi_ld32(self + (8));
        edi = xi_ld32(self + (4));
        goto L_102331d1;
    }
    ecx = t1;
    edx = t2;
    ebx = xi_ld32(self + (8));
    edi = xi_ld32(self + (4));
E_102331b6:
    if (arg3 != 1u)
    {
        eax = arg3 - 1u;
        goto L_102331d1;
    }
E_102331b9:
    *out_eax = arg3 - 1u;
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x10u);
    t3 = Menu_GetTableEntry(4u, 0xaau);
    eax = t3;
    ecx = 0u;
    edx = 1u;
L_102331e7: ;
E_102331e7:
    *out_ebx = ebx;
    *out_edi = edi;
    *out_eax = eax;
    *out_edx = ebx + edx;
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x10u);
    t5 = menu_button_draw_shape(XI_CAST(unsigned char *, xi_ld32(self + (0))), ecx + edi, ebx + edx, eax, 0u, ebx, edi, edx, 0u, 0u, (pnx_esp - 0x10u), (uint32_t *)(uintptr_t)(out_eax));
    t6 = (*out_edx);
    t7 = xi_ld32(self + (20));
    *out_edx = t6;
    t8 = (uint32_t)(uintptr_t)((XiString_c_str((uint32_t *)(uintptr_t)(uintptr_t)((uint32_t)(uintptr_t)(self) + 0x1cu), out_eax), 0u));
    t9 = (*out_edx);
    *out_ebx = ebx;
    *out_edi = edi + 0x12u;
    menu_button_draw_text_shadow(XI_CAST(unsigned char *, xi_ld32(self + (0))), edi + 0x12u, ebx, t8, t7, 0u, (pnx_esp - 0x14u));
    t10 = xi_ld32(self + (24)) - 0x10u;
    t11 = xi_ld32(self + (16));
    t12 = xi_ld32(self + (12));
    *out_ebx = ebx;
    *out_edi = edi + 0x12u;
    (menu_do_menu_button_rect_get(XI_CAST(unsigned char *, xi_ld32(self + (0))), t12, t11, arg2, 0x147u, t10, 0x80808080u, (pnx_esp - 0x1cu)), 0u);
    *out_ebx = in_ebx;
    *out_esi = in_esi;
    *out_edi = in_edi;
    *out_ebp = in_ebp;
    return;
L_102331d1: ;
E_102331d1:
    *out_eax = eax;
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x10u);
    t4 = Menu_GetTableEntry(0u, 0x23u);
    eax = t4;
    ecx = 4u;
    edx = 5u;
    goto L_102331e7;
}
