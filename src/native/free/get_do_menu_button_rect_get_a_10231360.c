/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_10231360.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "get_do_menu_button_rect_get_a_10231360.h"
#include "MenuPanelsSubD_OnDrawPrimitive_step_GetItemDataMenber_step_menu_button_draw_text_shadow_shared_step_10230a80.h"
#include "MenuPanelsSubD_OnDrawPrimitive_step_GetItemDataMenber_step_menu_button_draw_text_shadow_shared_step_b_102308a0.h"
#include "MenuPanelsSubD_do_GetItemDataMenber_10230930.h"
#include "draw_string_right_101c9b50.h"
#include "fn_10312031_10312031.h"
#include "get_do_menu_button_draw_shape_10231300.h"
#include "menu_button_rect_get_10117020.h"

void get_do_menu_button_rect_get_a(uint32_t arg1, uint32_t arg3, uint32_t in_df, uint32_t in_ebp, uint32_t in_ebx, uint32_t in_ecx, uint32_t in_edi, uint32_t in_edx, uint32_t in_esi, uint32_t in_fswx, uint32_t in_of, uint32_t in_pf, uint32_t in_sf, uint32_t in_zf, uint32_t machine_edx, uint32_t arg_0x8, double *pnx_st, unsigned *pnx_top, uint32_t pnx_fcw, uint32_t *out_eax, uint32_t *out_ebp, uint32_t *out_ebx, uint32_t *out_ecx, uint32_t *out_edi, uint32_t *out_edx, uint32_t *out_esi)
{
    uint32_t pnx_callee_eax = 0u;
    uint32_t pnx_callee_ebp = 0u;
    uint32_t pnx_callee_ebx = 0u;
    uint32_t pnx_callee_ecx = 0u;
    uint32_t pnx_callee_edi = 0u;
    uint32_t pnx_callee_edx = 0u;
    uint32_t pnx_callee_esi = 0u;
    double pnx_callee_st = 0.0;
    unsigned pnx_callee_top = 0u;
    unsigned char pnx_frame[212];
    memset(pnx_frame, 0, sizeof pnx_frame);
    unsigned char *const pnx_sp0 = pnx_frame + 172;
double d4;
    uint32_t eax;
    uint32_t ebp;
    uint32_t ebx;
    uint32_t ecx;
    uint32_t edi;
    uint32_t edx;
    uint32_t loc_4c;
    uint32_t loc_50;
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
    uint32_t t3;
    uint32_t t5;
    uint32_t t6;
    uint32_t t7;
    uint32_t t8;
    uint32_t t9;
;
    xi_st32(pnx_sp0 + (-84), (uint32_t)(in_ebx));
    xi_st32(pnx_sp0 + (-88), (uint32_t)(in_ebp));
    xi_st32(pnx_sp0 + (-92), (uint32_t)(in_esi));
    xi_st32(pnx_sp0 + (-96), (uint32_t)(in_edi));
    xi_st8(XI_PTRP(unsigned char *, pnx_sp0) + (-64), (uint8_t)((XI_GLOBAL(uint8_t, 0x103d3c84u))));
    t1 = arg_0x8;
    edi = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-63));
    eax = 0u;
    ecx = 0xfu;
    while (ecx) { xi_st32(XI_PTR(unsigned char *, edi) + (0), (uint32_t)((uint32_t)eax)); edi += (in_df ? (uint32_t)-4 : 4u); ecx--; }
    xi_st16(XI_PTR(unsigned char *, edi) + (0), (uint16_t)((uint16_t)(uint16_t)eax)); edi += (in_df ? (uint32_t)-2 : 2u);
    xi_st32(pnx_sp0 + (-100), (uint32_t)(t1));
    xi_st8(XI_PTR(unsigned char *, edi) + (0), (uint8_t)((uint8_t)(uint8_t)eax)); edi += (in_df ? (uint32_t)-1 : 1u);
    xi_st16(pnx_sp0 + (-72), (uint16_t)(0u));
    xi_st16(pnx_sp0 + (-70), (uint16_t)(0u));
    xi_st16(pnx_sp0 + (-68), (uint16_t)(0u));
    xi_st16(pnx_sp0 + (-66), (uint16_t)(0u));
    *out_eax = eax;
    *out_edx = in_edx;
    xi_st32(pnx_sp0 + (-144), xi_ld32(pnx_sp0 + (-96)));
    t2 = (MenuPanelsSubD_OnDrawPrimitive_step_GetItemDataMenber_step_menu_button_draw_text_shadow_shared_step(t1, &pnx_callee_eax), 0u);
    t3 = machine_edx;
    xi_st32(pnx_sp0 + (-76), (uint32_t)(t2));
    if (xi_ld32(XI_PTR(unsigned char *, arg1) + (5476)) == 0u)
    {
        eax = xi_ld32(XI_PTR(unsigned char *, arg1) + (5476));
        edx = t3;
        ebx = t2;
        ebp = t1;
        loc_4c = t2;
        edi = 0u;
    }
    else
    {
        eax = xi_ld32(XI_PTR(unsigned char *, arg1) + (5476));
        edx = t3;
        ebx = t2;
        ebp = t1;
        loc_4c = t2;
        edi = xi_ld32(XI_PTR(unsigned char *, eax) + (0));
    }
    xi_st32(pnx_sp0 + (-80), (uint32_t)(edi));
    arg_0x8 = (uint32_t)(0u);
    if ((int32_t)edi > 0)
    {
        loc_50 = edi;
        arg_0x8 = xi_as_u32((float)((float)xi_fr(pnx_fcw, (double)(int32_t)loc_4c / (double)(int32_t)loc_50)));
        d4 = xi_fr(pnx_fcw, (double)(int32_t)loc_4c / (double)(int32_t)loc_50);
        if ((xi_fsw(d4, (double)(XI_GLOBAL(uint32_t, 0x1032961cu)), (*pnx_top), 0u, in_fswx) & 0x4100u) != 0u)
        {
            eax = xi_fsw(d4, (double)(XI_GLOBAL(uint32_t, 0x1032961cu)), (*pnx_top), 0u, in_fswx) & 0x4100u;
        }
        else
        {
            eax = xi_fsw(d4, (double)(XI_GLOBAL(uint32_t, 0x1032961cu)), (*pnx_top), 0u, in_fswx) & 0x4100u;
            arg_0x8 = (uint32_t)(0x3f800000u);
        }
    }
    xi_st32(pnx_sp0 + (-100), (uint32_t)(ebp));
    *out_ecx = arg1;
    *out_edx = edx;
    xi_st32(pnx_sp0 + (96), xi_ld32(pnx_sp0 + (-96)));
    t5 = MenuPanelsSubD_do_GetItemDataMenber(0u, ebp, eax, ebp, ebx, in_ecx, edi, machine_edx, in_esi, eax, edi, &pnx_callee_eax, &pnx_callee_edi, &pnx_callee_esi);
    t6 = in_ecx;
    t7 = machine_edx;
    if ((uint8_t)t5 != 0u)
    {
        ecx = t6;
        edx = t7;
    }
    else
    {
        eax = t5;
        ecx = t6;
        xi_st32(pnx_sp0 + (-100), (uint32_t)(arg1));
        xi_st32(pnx_sp0 + (-104), (uint32_t)(ebp));
        *out_eax = eax;
        *out_ecx = ecx;
        *out_edx = arg1;
        xi_st32(pnx_sp0 + (96), xi_ld32(pnx_sp0 + (-88)));
        t8 = ((uint32_t (*)(uint32_t, uint32_t, uint32_t, uint32_t))(uintptr_t)0x102309d0u)(ebp, arg1, xi_ld32(pnx_sp0 + (-96)), xi_ld32(pnx_sp0 + (-92)));
        t9 = in_ecx;
        t10 = machine_edx;
        if ((uint8_t)t8 != 1u)
        {
            ecx = t9;
            edx = t10;
        }
        else
        {
            eax = t8;
            ecx = t9;
            edx = t10;
            xi_st32(pnx_sp0 + (-100), (uint32_t)(ebp));
            *out_eax = eax;
            *out_ecx = ecx;
            *out_edx = edx;
            xi_st32(pnx_sp0 + (88), xi_ld32(pnx_sp0 + (-96)));
            t11 = MenuPanelsSubD_OnDrawPrimitive_step_GetItemDataMenber_step_menu_button_draw_text_shadow_shared_step_b(ebp, eax);
            t12 = in_ecx;
            t13 = machine_edx;
            if ((uint8_t)t11 != 0u)
            {
                ecx = t12;
                edx = t13;
            }
            else
            {
                ecx = t12;
                edx = t13;
                arg_0x8 = (uint32_t)(0x3f800000u);
                ebx = edi;
            }
        }
    }
    xi_st32(pnx_sp0 + (-100), (uint32_t)(arg3));
    t14 = arg_0x8;
    xi_st32(pnx_sp0 + (-104), (uint32_t)(t14));
    xi_st32(pnx_sp0 + (-108), (uint32_t)(0x12u));
    xi_st32(pnx_sp0 + (-112), (uint32_t)(0xf5u));
    *out_eax = t14;
    *out_edx = edx;
    xi_st32(pnx_sp0 + (96), xi_ld32(pnx_sp0 + (-100)));
    t15 = (get_do_menu_button_draw_shape(0xf5u, 0x12u, t14, t14, &pnx_callee_eax), 0u);
    t16 = machine_edx;
    xi_st32(pnx_sp0 + (-100), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-72))));
    xi_st32(pnx_sp0 + (100), xi_ld32(pnx_sp0 + (-96)));
    t17 = (menu_button_rect_get(XI_CAST(unsigned char *, arg3), (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-72)), &pnx_callee_edx), 0u);
    t18 = in_ecx;
    xi_st32(pnx_sp0 + (-100), (uint32_t)(edi));
    xi_st32(pnx_sp0 + (-104), (uint32_t)(ebx));
    xi_st32(pnx_sp0 + (-108), (uint32_t)(0x10357fbcu));
    xi_st32(pnx_sp0 + (-112), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-64))));
    xi_st32(pnx_sp0 + (96), xi_ld32(pnx_sp0 + (-92)));
    fn_10312031(0u, XI_CAST(unsigned char *, (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-64))), 0x10357fbcu, ebx, eax, ebp, ecx, edx, in_esi, edx, in_esi, &pnx_callee_eax, &pnx_callee_ebp, &pnx_callee_ecx, &pnx_callee_edx, &pnx_callee_esi);
    xi_st32(pnx_sp0 + (-116), (uint32_t)(0x3f800000u));
    xi_st32(pnx_sp0 + (-120), (uint32_t)(0x3f800000u));
    xi_st32(pnx_sp0 + (-124), (uint32_t)(1u));
    xi_st32(pnx_sp0 + (-128), (uint32_t)(0x80808080u));
    xi_st32(pnx_sp0 + (-132), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-64))));
    t19 = xi_ld32(pnx_sp0 + (-70)) + 0xfu;
    xi_st32(pnx_sp0 + (-136), (uint32_t)(t19));
    t20 = xi_ld32(pnx_sp0 + (-72)) + 0x138u;
    xi_st32(pnx_sp0 + (-140), (uint32_t)(t20));
    xi_st32(pnx_sp0 + (92), xi_ld32(pnx_sp0 + (-112)));
    draw_string_right(0u, XI_CAST(unsigned char *, t19), t20, t19, (uint32_t)(uintptr_t)(pnx_sp0 + (-64)), 0x80808080u, 1u, 0x3f800000u, 0x3f800000u, ebx, t19, edi, edx, in_esi, in_fswx, in_of, in_pf, in_sf, in_zf, eax, ebp, ebx, edi, in_esi, t20, t19, 0x80808080u, 0x3f800000u, 0x3f800000u, &pnx_callee_st, &pnx_callee_top, 0u, &pnx_callee_eax, &pnx_callee_ebp, &pnx_callee_ebx, &pnx_callee_ecx, &pnx_callee_edi, &pnx_callee_edx, &pnx_callee_esi);
    *out_ebx = xi_ld32(pnx_sp0 + (-84));
    *out_esi = xi_ld32(pnx_sp0 + (-92));
    *out_edi = xi_ld32(pnx_sp0 + (-96));
    *out_ebp = xi_ld32(pnx_sp0 + (-88));
    return;
}
