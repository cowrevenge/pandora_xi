/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10233280 */
#define XI_TYPED
#include "KaBuffEntry_do_GetTableEntry_10233280.h"
#include "DmsgText_do_char_is_double_byte_lead_1025c190.h"
#include "Menu_GetTableEntry_10220cf0.h"
#include "XiString_c_str_1018d470.h"
#include "get_font_by_index_101c8c30.h"
#include "menu_button_draw_shape_101170f0.h"
#include "menu_do_menu_button_rect_get_10117240.h"
#include "menu_do_menu_button_rect_get_a_10117150.h"

void KaBuffEntry_do_GetTableEntry(struct o_10233280_0 *self, uintptr_t arg4, uintptr_t arg1, uintptr_t arg2, uintptr_t arg3, uintptr_t in_ebx, uintptr_t in_edi, uintptr_t in_edx, uintptr_t *out_eax, uintptr_t *out_ebx, uintptr_t *out_ecx, uintptr_t *out_edi, uintptr_t *out_edx)
{
    XI_ENTER
    uintptr_t pnx_callee_eax = 0u;
    uintptr_t reg_ebp = 0u;
    uintptr_t reg_esi = 0u;
    uintptr_t eax;
    uintptr_t ecx;
    uintptr_t edx;
    uintptr_t loc_10;
    uint32_t loc_14;
    uint32_t loc_18;
    uint32_t t1;
    uintptr_t *t10;
    uintptr_t t11;
    uintptr_t t12;
    uint32_t t13;
    uintptr_t t14;
    uintptr_t t15;
    uint32_t t16;
    struct o_1022a8b0_v221 *t17;
    uintptr_t t18;
    uintptr_t t19;
    uintptr_t *t2;
    uintptr_t t20;
    uint32_t t21;
    uintptr_t t22;
    uintptr_t t23;
    uint32_t t24;
    uintptr_t *t3;
    uintptr_t t4;
    uint32_t t5;
    struct o_1022a8b0_v221 *t6;
    uintptr_t t7;
    uintptr_t t8;
    uintptr_t t9;
    if ((uint32_t)arg3 > 4u)
    {
        ecx = (uintptr_t)self;
        edx = in_edx;
        goto L_1023332a;
    }
    switch ((uint32_t)arg3)
    {
        case 0:
            goto L_102332a6;
        case 1:
            goto L_102332bc;
        case 2:
            goto L_102332cd;
        case 3:
            goto L_102332de;
        case 4:
            goto L_1023330a;
        default:
            XI_TRAP(0u, "switch");
    }
    return;
L_102332a6:;
    *out_eax = arg3;
    *out_edx = in_edx;
    t14 = (uintptr_t)Menu_GetTableEntry(0u, 0x23u);
    t15 = (*out_edx);
    t16 = ((uint32_t)arg1 + ((uint32_t)arg2 * 6u)) + 4u;
    eax = t16;
    edx = t15;
    loc_10 = t14;
    loc_14 = 5u;
    loc_18 = t16;
L_10233323:;
    *out_ebx = arg1;
    *out_edi = (uint32_t)arg2 * 6u;
    *out_edx = edx;
    t17 = self->f_0;
    (XI_AT(-28) menu_button_draw_shape((struct o_101170f0_0 *)t17, loc_18, loc_14, loc_10, reg_ebp, (*out_ebx), (*out_edi), (*out_edx), reg_esi, 0u, &pnx_callee_eax));
    t18 = (*out_ecx);
    t19 = (*out_edx);
    ecx = t18;
    edx = t19;
L_1023332a:;
    if (arg4 != 0)
    {
        (XI_AT(-28) DmsgText_do_char_is_double_byte_lead((struct o_10003710_t3 *)(&self->a_8[0]), arg4, (*out_edx), out_ecx, out_edx));
        t20 = self->f_4;
        t21 = 0x13fu - (((uint32_t)arg1 + ((uint32_t)arg2 * 6u)) + 0x12u);
        *out_eax = t21;
        *out_edx = t20;
        {
            pnx_callee_eax = (uint32_t)(*out_eax);
            t22 = (XiString_c_str((struct o_1018d470_0 *)(&self->a_8[0]), &pnx_callee_eax), pnx_callee_eax);
        }
        t23 = (*out_edx);
        t24 = ((uint32_t)arg1 + ((uint32_t)arg2 * 6u)) + 0x12u;
        *out_ebx = arg1;
        *out_edi = t24;
        (XI_AT(-44) menu_do_menu_button_rect_get((struct o_101170f0_0 *)self->f_0, t21, 0u, t20, t24, 0u, t22));
    }
    *out_ebx = in_ebx;
    *out_edi = in_edi;
    return;
L_102332bc:;
    *out_eax = arg3;
    *out_edx = in_edx;
    t11 = (uintptr_t)Menu_GetTableEntry(4u, 0xaau);
    t12 = (*out_edx);
    eax = t11;
    edx = t12;
L_1023331c:;
    t13 = (uint32_t)arg1 + ((uint32_t)arg2 * 6u);
    loc_10 = eax;
    loc_14 = 1u;
    loc_18 = t13;
    goto L_10233323;
L_102332cd:;
    *out_eax = arg3;
    t10 = (get_font_by_index(2u, &pnx_callee_eax), ((uintptr_t *)pnx_callee_eax));
    eax = ((struct o_n23274 *)(*t10))->f_6c4;
    edx = *t10;
L_10233319:;
    goto L_1023331c;
L_102332de:;
    *out_eax = arg3;
    t3 = (get_font_by_index(2u, &pnx_callee_eax), ((uintptr_t *)pnx_callee_eax));
    t4 = ((struct o_100369d0_v0 *)(*t3))->f_194;
    t5 = (uint32_t)arg1 + ((uint32_t)arg2 * 6u);
    *out_ebx = arg1;
    *out_edi = (uint32_t)arg2 * 6u;
    *out_edx = *t3;
    t6 = self->f_0;
    t7 = *t3;
    (XI_AT(-36) menu_do_menu_button_rect_get_a((struct o_101170f0_0 *)t6, 0x3f4ccccdu, t4, t5, 1u, 0x3f4ccccdu, reg_ebp, (*out_ebx), (*out_edi), (*out_edx), reg_esi, 0u));
    t8 = (*out_ecx);
    t9 = (*out_edx);
    ecx = t8;
    edx = t9;
    goto L_1023332a;
L_1023330a:;
    *out_eax = arg3;
    t2 = (get_font_by_index(2u, &pnx_callee_eax), ((uintptr_t *)pnx_callee_eax));
    eax = ((struct o_n23275 *)(*t2))->f_5fc;
    edx = *t2;
    goto L_10233319;
    return;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define KaBuffEntry_do_GetTableEntry(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a11, a12, a13) (XI_SP(a8) KaBuffEntry_do_GetTableEntry((struct o_10233280_0 *)(uintptr_t)(a0), (uintptr_t)(uintptr_t)(a1), (uintptr_t)(uintptr_t)(a2), (uintptr_t)(uintptr_t)(a3), (uintptr_t)(uintptr_t)(a4), (uintptr_t)(uintptr_t)(a5), (uintptr_t)(uintptr_t)(a6), (uintptr_t)(uintptr_t)(a7), (uintptr_t *)(uintptr_t)(a9), (uintptr_t *)(uintptr_t)(a10), (uintptr_t *)(uintptr_t)(a11), (uintptr_t *)(uintptr_t)(a12), (uintptr_t *)(uintptr_t)(a13)))
