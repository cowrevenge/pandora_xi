/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10231140 */
#define XI_TYPED
#include "MenuPanelsSubD_do_roe_get_timed_record_id_10231140.h"
#include "MenuPanelsSubD_OnDrawPrimitive_step_GetItemDataMenber_step_menu_button_draw_text_shadow_shared_step_10230a80.h"
#include "MenuPanelsSubD_OnDrawPrimitive_step_GetItemDataMenber_step_menu_button_draw_text_shadow_shared_step_a_102309d0.h"
#include "MenuPanelsSubD_OnDrawPrimitive_step_GetItemDataMenber_step_menu_button_draw_text_shadow_shared_step_b_102308a0.h"
#include "MenuPanelsSubD_do_GetItemDataMenber_10230930.h"
#include "MenuPanelsSubD_do_roe_get_timed_record_id_inner_step_102309b0.h"
#include "roe_get_timed_record_id_100990c0.h"
#include "roe_touch_globals_indirect_100990d0.h"

void MenuPanelsSubD_do_roe_get_timed_record_id(uintptr_t param_1, struct o_10231140_1 *param_2, uintptr_t param_3, uintptr_t in_ebp, uintptr_t in_ebx, uintptr_t in_edi, uintptr_t in_esi, uint32_t in_of, uint32_t in_pf, uint32_t in_sf, uint32_t in_zf, uintptr_t *out_eax, uintptr_t *out_ebp, uintptr_t *out_ecx, uintptr_t *out_edx)
{
    XI_ENTER
    uintptr_t pnx_callee_eax = 0u;
    uintptr_t pnx_callee_edi = 0u;
    uintptr_t pnx_callee_esi = 0u;
    uintptr_t reg_ebx = in_ebx;
    uintptr_t reg_edi = in_edi;
    uintptr_t reg_esi = in_esi;
    uintptr_t in0_ecx = (*out_ecx);
    uintptr_t self = in0_ecx;
    uintptr_t in0_edx = (*out_edx);
    uintptr_t in_edx = in0_edx;
    uintptr_t eax;
    uintptr_t ecx;
    uintptr_t edx;
    uintptr_t esi;
    uintptr_t t1;
    uint32_t t10;
    uintptr_t t11;
    uintptr_t t12;
    uint32_t t13;
    uintptr_t t14;
    uintptr_t t15;
    uint32_t t16;
    uintptr_t t17;
    uintptr_t t18;
    uintptr_t t19;
    uintptr_t t2;
    uintptr_t t20;
    uintptr_t t21;
    uint32_t t22;
    uintptr_t t3;
    uintptr_t t4;
    uint32_t t5;
    uint32_t t6;
    uint32_t t7;
    uintptr_t t8;
    uintptr_t t9;
    if ((*((uintptr_t *)&g_10668c78.a_0[0].p_258)) == 0)
    {
        eax = *((uintptr_t *)&g_10668c78.a_0[0].p_258);
        ecx = self;
        edx = in_edx;
        goto L_102311a0;
    }
    eax = *((uintptr_t *)&g_10668c78.a_0[0].p_258);
    t1 = ((struct o_1022f370_v1 *)eax)->a_68[0];
    if (t1 != 4u)
    {
        ecx = self;
        edx = in_edx;
        goto L_102311a0;
    }
    *out_eax = eax;
    *out_ecx = self;
    *out_edx = in_edx;
    t2 = MenuPanelsSubD_OnDrawPrimitive_step_GetItemDataMenber_step_menu_button_draw_text_shadow_shared_step_a(0u, param_1, (struct o_102309d0_2 *)param_2, (*out_eax), (*out_ecx), in_of, in_pf, in_sf, in_zf, (*out_eax), &pnx_callee_esi);
    t3 = (*out_ecx);
    t4 = (*out_edx);
    eax = t2;
    ecx = t3;
    edx = t4;
    if (((uint8_t)eax) == 0u)
    {
        goto L_102311a0;
    }
    if (param_2->f_1564 == 0)
    {
        eax = (uintptr_t)param_2->f_1564;
        esi = 0u;
    }
    else
    {
        eax = (uintptr_t)param_2->f_1564;
        esi = ((struct o_10004ed0_0 *)eax)->f_0;
    }
    *out_eax = eax;
    {
        pnx_callee_eax = (*out_eax);
        t5 = (MenuPanelsSubD_OnDrawPrimitive_step_GetItemDataMenber_step_menu_button_draw_text_shadow_shared_step(param_1, &pnx_callee_eax), (uint32_t)pnx_callee_eax);
    }
    eax = t5;
    t6 = ((-(esi != (uint32_t)eax)) & 0x400000u) - 0x7fbfbfc0u;
    reg_ebx = in_ebx;
    reg_esi = in_esi;
    reg_edi = in_edi;
    *out_ebp = in_ebp;
    {
        *out_eax = t6;
        return;
    }
L_102311a0:;
    *out_ecx = ecx;
    *out_edx = edx;
    t7 = (uint32_t)(XI_AT(-24) MenuPanelsSubD_do_GetItemDataMenber(0u, param_1, eax, (*out_ebp), reg_ebx, reg_edi, (*out_edx), reg_esi, (struct o_10001520_v178 *)reg_edi, &pnx_callee_eax, out_ecx, &pnx_callee_edi, &pnx_callee_esi));
    t8 = (*out_ecx);
    t9 = (*out_edx);
    eax = t7;
    ecx = t8;
    edx = t9;
    if (((uint8_t)((uint32_t)eax)) == 0u)
    {
        goto L_102311b7;
    }
    reg_ebx = in_ebx;
    reg_esi = in_esi;
    reg_edi = in_edi;
    *out_ebp = in_ebp;
    {
        *out_eax = 0x80909040u;
        return;
    }
L_102311b7:;
    *out_eax = (uint32_t)eax;
    *out_ecx = ecx;
    *out_edx = edx;
    {
        pnx_callee_eax = (uint32_t)(*out_eax);
        t10 = (roe_get_timed_record_id(&pnx_callee_eax), (uint32_t)pnx_callee_eax);
    }
    t11 = (*out_ecx);
    t12 = (*out_edx);
    eax = t10;
    ecx = t11;
    edx = t12;
    if ((((uint16_t)((uint32_t)eax)) + 0xe000u) != ((uint16_t)param_1))
    {
        eax = ((uint16_t)((uint32_t)eax)) + 0xe000u;
        goto L_102311dc;
    }
    reg_ebx = in_ebx;
    reg_esi = in_esi;
    reg_edi = in_edi;
    *out_ebp = in_ebp;
    {
        *out_eax = 0x805050a0u;
        return;
    }
L_102311dc:;
    *out_eax = (uint32_t)eax;
    *out_ecx = ecx;
    *out_edx = edx;
    {
        pnx_callee_eax = (uint32_t)(*out_eax);
        t13 = (roe_touch_globals_indirect(&pnx_callee_eax), (uint32_t)pnx_callee_eax);
    }
    t14 = (*out_ecx);
    t15 = (*out_edx);
    eax = t13;
    ecx = t14;
    edx = t15;
    if ((((uint16_t)((uint32_t)eax)) + 0xe000u) != ((uint16_t)param_1))
    {
        eax = ((uint16_t)((uint32_t)eax)) + 0xe000u;
        goto L_102311f9;
    }
    reg_ebx = in_ebx;
    reg_esi = in_esi;
    reg_edi = in_edi;
    *out_ebp = in_ebp;
    {
        *out_eax = 0x805050a0u;
        return;
    }
L_102311f9:;
    *out_eax = eax;
    *out_ecx = ecx;
    *out_edx = edx;
    t16 = (uint32_t)MenuPanelsSubD_OnDrawPrimitive_step_GetItemDataMenber_step_menu_button_draw_text_shadow_shared_step_b(param_1, (*out_eax));
    t17 = (*out_ecx);
    t18 = (*out_edx);
    eax = t16;
    ecx = t17;
    edx = t18;
    if (((uint8_t)((uint32_t)eax)) == 0u)
    {
        goto L_10231210;
    }
    reg_ebx = in_ebx;
    reg_esi = in_esi;
    reg_edi = in_edi;
    *out_ebp = in_ebp;
    {
        *out_eax = 0x80509050u;
        return;
    }
L_10231210:;
    *out_eax = (uint32_t)eax;
    *out_ecx = ecx;
    *out_edx = edx;
    t19 = MenuPanelsSubD_do_roe_get_timed_record_id_inner_step();
    t20 = (*out_ecx);
    t21 = (*out_edx);
    eax = t19;
    ecx = t20;
    edx = t21;
    if (((uint8_t)eax) == 0u)
    {
        goto L_1023122a;
    }
    if (((uint8_t)param_3) != 1u)
    {
        goto L_1023122a;
    }
    reg_ebx = in_ebx;
    reg_esi = in_esi;
    reg_edi = in_edi;
    *out_ebp = in_ebp;
    {
        *out_eax = 0x80404040u;
        return;
    }
L_1023122a:;
    *out_eax = eax;
    t22 = (uint32_t)MenuPanelsSubD_OnDrawPrimitive_step_GetItemDataMenber_step_menu_button_draw_text_shadow_shared_step_a(0u, param_1, (struct o_102309d0_2 *)param_2, (*out_eax), (*out_ecx), in_of, in_pf, in_sf, in_zf, (*out_eax), &pnx_callee_esi);
    eax = t22;
    if (((uint8_t)((uint32_t)eax)) != 0u)
    {
        eax = 0x80404040u;
    }
    else
    {
        eax = 0x80808080u;
    }
    reg_ebx = in_ebx;
    reg_esi = in_esi;
    reg_edi = in_edi;
    *out_ebp = in_ebp;
    {
        *out_eax = (uint32_t)eax;
        return;
    }
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define MenuPanelsSubD_do_roe_get_timed_record_id(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a11, a12, a13, a14, a15) (XI_SP(a11) MenuPanelsSubD_do_roe_get_timed_record_id((uintptr_t)(uintptr_t)(a0), (struct o_10231140_1 *)(uintptr_t)(a1), (uintptr_t)(uintptr_t)(a2), (uintptr_t)(uintptr_t)(a3), (uintptr_t)(uintptr_t)(a4), (uintptr_t)(uintptr_t)(a5), (uintptr_t)(uintptr_t)(a6), (a7), (a8), (a9), (a10), (uintptr_t *)(uintptr_t)(a12), (uintptr_t *)(uintptr_t)(a13), (uintptr_t *)(uintptr_t)(a14), (uintptr_t *)(uintptr_t)(a15)))
