/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_10231840.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "get_do_OnDrawPrimitive_inner_step_shared_step_a_10231840.h"
#include "MenuPanelsSubD_OnDrawPrimitive_inner_step_shared_step_a_10231e90.h"
#include "Menu_GetTableEntry_10220cf0.h"
#include "XiAtelMess_format_braced_shared_step_100a36f0.h"
#include "fn_10312031_10312031.h"
#include "get_do_OnDrawPrimitive_inner_step_shared_step_a_shared_step_100fdf80.h"
#include "get_do_module_do_qsort_shared_step_100fdf20.h"
#include "menu_button_draw_shape_101170f0.h"
#include "menu_button_draw_text_shadow_101171b0.h"
#include "menu_do_menu_button_draw_text_shadow_shared_step_100a37a0.h"

void get_do_OnDrawPrimitive_inner_step_shared_step_a(unsigned char *self, uint32_t arg1, uint32_t arg3, uint32_t in_ebp, uint32_t in_ebx, uint32_t in_edi, uint32_t in_esi, uint32_t pnx_sp0_src, uint32_t arg_0x8, uint32_t *out_eax, uint32_t *out_ebx, uint32_t *out_ecx, uint32_t *out_edi, uint32_t *out_edx)
{
    uint32_t pnx_callee_eax = 0u;
    uint32_t pnx_callee_ebp = 0u;
    uint32_t pnx_callee_esi = 0u;
    unsigned char *const pnx_sp0 = XI_PTR(unsigned char *, pnx_sp0_src);
    uint32_t pnx_esp = pnx_sp0_src - 0x2cu;
uint32_t eax;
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
    uint32_t t3;
    uint32_t t4;
    uint32_t t5;
    uint32_t t6;
    uint32_t t7;
    uint32_t t8;
    uint32_t t9;
;
    t1 = (XI_GLOBAL(uint8_t, 0x103d3c84u));
    xi_st32(pnx_sp0 + (-15), (uint32_t)(0u));
    xi_st32(pnx_sp0 + (-20), (uint32_t)(in_ebx));
    xi_st32(pnx_sp0 + (-11), (uint32_t)(0u));
    xi_st8(pnx_sp0 + (-16), (uint8_t)((uint8_t)t1));
    t2 = arg_0x8;
    xi_st32(pnx_sp0 + (-7), (uint32_t)(0u));
    xi_st32(pnx_sp0 + (-24), (uint32_t)(in_esi));
    xi_st32(pnx_sp0 + (-28), (uint32_t)(in_edi));
    xi_st16(pnx_sp0 + (-3), (uint16_t)(0u));
    xi_st32(pnx_sp0 + (-32), (uint32_t)(t2));
    xi_st8(pnx_sp0 + (-1), (uint8_t)(0u));
    *out_eax = t2;
    *out_edx = 0u;
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src + 0x30u);
    t3 = (uint32_t)(uintptr_t)((MenuPanelsSubD_OnDrawPrimitive_inner_step_shared_step_a((uint32_t *)(uintptr_t)(uintptr_t)((uint32_t)(uintptr_t)(self)), t2, &pnx_callee_eax), 0u));
    t4 = (*out_ecx);
    t5 = (*out_edx);
    xi_st32(pnx_sp0 + (-32), (uint32_t)(t3));
    xi_st32(pnx_sp0 + (-36), (uint32_t)(0x106689e0u));
    *out_ecx = t4;
    *out_edx = t5;
    pnx_esp = pnx_sp0_src - 0x1cu;
    t6 = get_do_module_do_qsort_shared_step(0x106689e0u, t3, t3, (pnx_esp - 0x14u), (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx));
    t7 = (*out_ecx);
    t8 = (*out_edx);
    xi_st32(pnx_sp0 + (-40), (uint32_t)(0x23u));
    xi_st32(pnx_sp0 + (-44), (uint32_t)(0u));
    arg_0x8 = (uint32_t)((uint8_t)t6);
    *out_edx = t8;
    pnx_esp = pnx_sp0_src - 0x14u;
    t9 = Menu_GetTableEntry(0u, 0x23u);
    t10 = (*out_edx);
    xi_st32(pnx_sp0 + (-32), (uint32_t)(t9));
    xi_st32(pnx_sp0 + (-36), (uint32_t)(5u));
    xi_st32(pnx_sp0 + (-40), (uint32_t)(4u));
    *out_edi = arg1;
    pnx_esp = pnx_sp0_src - 0x24u;
    t11 = menu_button_draw_shape(XI_CAST(unsigned char *, arg1), 4u, 5u, t9, in_ebp, 0u, 0u, edx, in_esi, 0u, (pnx_esp - 0x10u), &pnx_callee_eax);
    t12 = arg_0x8;
    xi_st32(pnx_sp0 + (-32), (uint32_t)(t12));
    xi_st32(pnx_sp0 + (-36), (uint32_t)((uint32_t)(pnx_sp0_src + (uint32_t)(-16))));
    *out_edx = (uint32_t)(pnx_sp0_src + (uint32_t)(-16));
    menu_do_menu_button_draw_text_shadow_shared_step(0u, XI_CAST(unsigned char *, (*out_ecx)), (uint32_t)(pnx_sp0_src + (uint32_t)(-16)), t12, in_ebp, edx, in_esi, (pnx_esp - 0xcu), &pnx_callee_eax, (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx));
    t13 = (*out_edx);
    xi_st32(pnx_sp0 + (-32), (uint32_t)(arg3));
    xi_st32(pnx_sp0 + (-36), (uint32_t)((uint32_t)(pnx_sp0_src + (uint32_t)(-16))));
    xi_st32(pnx_sp0 + (-40), (uint32_t)(0u));
    xi_st32(pnx_sp0 + (-44), (uint32_t)(0x10u));
    *out_ebx = arg3;
    *out_edi = arg1;
    *out_eax = (uint32_t)(pnx_sp0_src + (uint32_t)(-16));
    *out_edx = t13;
    t14 = menu_button_draw_text_shadow(XI_CAST(unsigned char *, arg1), 0x10u, 0u, (uint32_t)(pnx_sp0_src + (uint32_t)(-16)), arg3, in_esi, (pnx_esp - 0x14u));
    t15 = (*out_ecx);
    t16 = (*out_edx);
    xi_st32(pnx_sp0 + (-32), (uint32_t)(arg3));
    xi_st32(pnx_sp0 + (-36), (uint32_t)(0u));
    xi_st32(pnx_sp0 + (-40), (uint32_t)(0u));
    xi_st32(pnx_sp0 + (-44), (uint32_t)(t3));
    *out_edx = t16;
    pnx_esp = pnx_sp0_src - 0x1cu;
    t17 = (XiAtelMess_format_braced_shared_step(t3, 0u, 0u, (pnx_esp - 0x10u)), 0u);
    t18 = (*out_edx);
    xi_st32(pnx_sp0 + (-36), (uint32_t)(t17));
    xi_st32(pnx_sp0 + (-40), (uint32_t)(0u));
    xi_st32(pnx_sp0 + (-44), (uint32_t)(0x3au));
    *out_ebx = arg3;
    *out_edi = arg1;
    *out_edx = t18;
    pnx_esp = pnx_sp0_src - 0x20u;
    t19 = menu_button_draw_text_shadow(XI_CAST(unsigned char *, arg1), 0x3au, 0u, t17, arg3, in_esi, (pnx_esp - 0x14u));
    t20 = (*out_ecx);
    t21 = (*out_edx);
    xi_st32(pnx_sp0 + (-32), (uint32_t)(t3));
    xi_st32(pnx_sp0 + (-36), (uint32_t)(0x106689e0u));
    *out_edx = t21;
    t22 = get_do_OnDrawPrimitive_inner_step_shared_step_a_shared_step(0x106689e0u, t3);
    t23 = (*out_edx);
    if (t22 <= 0xf423fu)
    {
        eax = t22;
        edx = t23;
    }
    else
    {
        edx = t23;
        eax = 0xf423fu;
    }
    xi_st32(pnx_sp0 + (-32), (uint32_t)(eax));
    xi_st32(pnx_sp0 + (-36), (uint32_t)(0x103869c8u));
    xi_st32(pnx_sp0 + (-40), (uint32_t)((uint32_t)(pnx_sp0_src + (uint32_t)(-16))));
    *out_ebx = arg3;
    *out_eax = eax;
    pnx_esp = pnx_sp0_src - 0x1cu;
    t24 = fn_10312031(0u, XI_CAST(unsigned char *, (*out_ecx)), (uint32_t)(pnx_sp0_src + (uint32_t)(-16)), 0x103869c8u, in_ebp, edx, in_esi, in_esi, (pnx_esp - 0x18u), &pnx_callee_eax, &pnx_callee_ebp, (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx), &pnx_callee_esi);
    xi_st32(pnx_sp0 + (-32), (uint32_t)(arg3));
    xi_st32(pnx_sp0 + (-36), (uint32_t)((uint32_t)(pnx_sp0_src + (uint32_t)(-16))));
    xi_st32(pnx_sp0 + (-40), (uint32_t)(0u));
    xi_st32(pnx_sp0 + (-44), (uint32_t)(0xfau));
    *out_ebx = arg3;
    *out_edi = arg1;
    pnx_esp = pnx_sp0_src - 0x14u;
    menu_button_draw_text_shadow(XI_CAST(unsigned char *, arg1), 0xfau, 0u, (uint32_t)(pnx_sp0_src + (uint32_t)(-16)), arg3, in_esi, (pnx_esp - 0x14u));
    *out_ebx = in_ebx;
    *out_edi = in_edi;
    return;
}
