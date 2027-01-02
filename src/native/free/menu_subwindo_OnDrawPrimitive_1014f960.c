/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_1014f960 */
#define XI_TYPED
#include "menu_subwindo_OnDrawPrimitive_1014f960.h"
#include "CTkSubWindow_DrawMP_1014fa80.h"
#include "CTkSubWindow_DrawPetStd_1014fd40.h"
#include "CTkSubWindow_DrawPet_1014fc90.h"
#include "CTkSubWindow_DrawTP_1014fb10.h"
#include "CTkSubWindow_DrawTime_1014feb0.h"
#include "CTkSubWindow_do_draw_string_right_1014fe20.h"
#include "YmMenuShape_Draw_1011fb60.h"
#include "menu_subwindo_OnDrawPrimitive_step_draw_string_right_1014fb90.h"
#include "menu_subwindo_OnDrawPrimitive_step_format_hours_minutes_seconds_1014fc20.h"

uintptr_t menu_subwindo_OnDrawPrimitive(struct o_1014f960_0 *self, uintptr_t in_ebp, uintptr_t in_ebx, uintptr_t in_edi, uintptr_t in_edx, uint32_t in_esi, uintptr_t in_fswx, uintptr_t *out_eax, uintptr_t *out_ecx, uintptr_t *out_edx)
{
    XI_ENTER
    uintptr_t pnx_callee_eax = 0u;
    uintptr_t pnx_callee_ebp = 0u;
    uintptr_t pnx_callee_ebx = 0u;
    uintptr_t pnx_callee_edi = 0u;
    uintptr_t pnx_callee_esi = 0u;
    uintptr_t reg_ebp = in_ebp;
    uintptr_t reg_ebx = in_ebx;
    uintptr_t reg_edi = in_edi;
    uintptr_t reg_esi = in_esi;
    uintptr_t eax;
    uintptr_t ecx;
    uintptr_t edx;
    uint32_t t1;
    uint32_t t10;
    uintptr_t t11;
    uintptr_t t12;
    uintptr_t t13;
    uintptr_t t14;
    uint32_t t15;
    uintptr_t t16;
    uintptr_t t17;
    uintptr_t t18;
    uintptr_t t19;
    uintptr_t t2;
    uintptr_t t20;
    uintptr_t t21;
    uintptr_t t3;
    uintptr_t t4;
    uintptr_t t5;
    uintptr_t t6;
    uintptr_t t7;
    uint32_t t8;
    uintptr_t t9;
    if (self->f_28 > 0xau)
    {
        eax = self->f_28;
        goto L_1014f9e1;
    }
    eax = self->f_28;
    switch ((uint32_t)eax)
    {
        case 0:
            goto L_1014f972;
        case 1:
            goto L_1014f97a;
        case 3:
            goto L_1014f98b;
        case 2:
            ;
        case 10:
            edx = in_edx;
            goto L_1014f992;
        case 4:
            goto L_1014f99a;
        case 5:
            goto L_1014f9a2;
        case 6:
            goto L_1014f9b1;
        case 7:
            goto L_1014f9c2;
        case 8:
            goto L_1014f9ca;
        case 9:
            goto L_1014f9d9;
        default:
            XI_TRAP(0u, "switch");
    }
    return 0;
L_1014f972:;
    t12 = (uint32_t)((int16_t)(self->f_16 + 8u));
    t13 = (uint32_t)((int16_t)(self->f_14 + 5u));
    *out_edx = ((uint32_t)in_edx & 0xffff0000u) | ((uint16_t)(self->f_14 + 5u));
    t14 = self->a_38[0];
    t15 = self->f_14;
    {
        pnx_callee_eax = (uint32_t)(*out_eax);
        (XI_AT(-28) YmMenuShape_Draw(0u, t14, 0u, t13, t12, 0x80808080u, reg_ebp, reg_ebx, reg_edi, (*out_edx), reg_esi, in_fswx, reg_ebp, reg_ebx, reg_edi, reg_esi, 0u, &pnx_callee_eax, &pnx_callee_ebp, &pnx_callee_ebx, out_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi));
    }
    t16 = (*out_ecx);
    t17 = (*out_edx);
    if (((int32_t)self->f_1c) < 1)
    {
        eax = self->f_1c;
        edx = t17;
    }
    else
    {
        eax = self->f_1c;
        ecx = t16;
        edx = t17;
        if (((int32_t)eax) < 9)
        {
            t18 = (uint32_t)((int16_t)(self->f_16 + 0x1au));
            t19 = (uint32_t)((int16_t)(self->f_14 + 0xfu));
            *out_eax = eax;
            *out_edx = t19;
            {
                pnx_callee_eax = (uint32_t)(*out_eax);
                t20 = (XI_AT(-28) YmMenuShape_Draw(0u, self->a_38[(int32_t)((uint32_t)eax)], 0u, t19, t18, 0x80808080u, reg_ebp, reg_ebx, reg_edi, (*out_edx), reg_esi, in_fswx, reg_ebp, reg_ebx, reg_edi, reg_esi, 0u, &pnx_callee_eax, &pnx_callee_ebp, &pnx_callee_ebx, out_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi));
            }
            t21 = (*out_edx);
            eax = t20;
            edx = t21;
        }
    }
    *out_edx = edx;
    return eax;
L_1014f97a:;
    *out_eax = (uint32_t)eax;
    *out_edx = in_edx;
    t10 = (uint32_t)((XI_AT(-12) CTkSubWindow_DrawMP((uintptr_t)self, 0u, reg_ebp, reg_ebx, reg_edi, reg_esi, in_fswx, 0u, 0u, 0u, 0u, &pnx_callee_eax, &pnx_callee_ebx, out_ecx, out_edx)), pnx_callee_eax);
    t11 = (*out_edx);
    *out_edx = t11;
    return ((XI_AT(0) menu_subwindo_OnDrawPrimitive_step_format_hours_minutes_seconds((uintptr_t)self, reg_ebp, reg_ebx, reg_edi, t11, reg_esi, in_fswx, 0u, 0u, 0u, 0u, &pnx_callee_eax, &pnx_callee_ebx, out_ecx, out_edx)), pnx_callee_eax);
L_1014f98b:;
    *out_eax = (uint32_t)eax;
    *out_edx = in_edx;
    t8 = ((XI_AT(-8) menu_subwindo_OnDrawPrimitive_step_draw_string_right((uintptr_t)self, reg_ebp, reg_ebx, reg_edi, reg_esi, in_fswx, 0u, 0u, 0u, 0u, &pnx_callee_eax, &pnx_callee_ebx, out_ecx, out_edx)), (uint32_t)pnx_callee_eax);
    t9 = (*out_edx);
    eax = t8;
    edx = t9;
L_1014f992:;
    *out_edx = edx;
    return ((XI_AT(0) menu_subwindo_OnDrawPrimitive_step_format_hours_minutes_seconds((uintptr_t)self, reg_ebp, reg_ebx, reg_edi, edx, reg_esi, in_fswx, 0u, 0u, 0u, 0u, &pnx_callee_eax, &pnx_callee_ebx, out_ecx, out_edx)), pnx_callee_eax);
L_1014f99a:;
    {
        *out_edx = in_edx;
        return ((XI_AT(0) CTkSubWindow_DrawTP((struct o_1014fa80_0 *)self, reg_ebp, reg_ebx, reg_edi, reg_esi, in_fswx, 0u, 0u, 0u, 0u, &pnx_callee_eax, out_ecx, out_edx)), pnx_callee_eax);
    }
L_1014f9a2:;
    *out_eax = (uint32_t)eax;
    *out_edx = in_edx;
    t6 = ((XI_AT(-8) menu_subwindo_OnDrawPrimitive_step_format_hours_minutes_seconds((uintptr_t)self, reg_ebp, reg_ebx, reg_edi, (*out_edx), reg_esi, in_fswx, 0u, 0u, 0u, 0u, &pnx_callee_eax, &pnx_callee_ebx, out_ecx, out_edx)), pnx_callee_eax);
    t7 = (*out_edx);
    *out_edx = t7;
    return ((XI_AT(0) CTkSubWindow_DrawPet((uintptr_t)self, t6, reg_ebp, reg_ebx, reg_edi, in_fswx, 0u, 0u, 0u, 0u, &pnx_callee_eax, out_ecx, out_edx)), pnx_callee_eax);
L_1014f9b1:;
    *out_eax = (uint32_t)eax;
    *out_edx = in_edx;
    t4 = ((XI_AT(-12) CTkSubWindow_DrawMP((uintptr_t)self, 0x12u, reg_ebp, reg_ebx, reg_edi, reg_esi, in_fswx, 0u, 0u, 0u, 0u, &pnx_callee_eax, &pnx_callee_ebx, out_ecx, out_edx)), pnx_callee_eax);
    t5 = (*out_edx);
    *out_edx = t5;
    return ((XI_AT(0) CTkSubWindow_DrawPet((uintptr_t)self, t4, reg_ebp, reg_ebx, reg_edi, in_fswx, 0u, 0u, 0u, 0u, &pnx_callee_eax, out_ecx, out_edx)), pnx_callee_eax);
L_1014f9c2:;
    return ((XI_AT(0) CTkSubWindow_DrawPetStd(0u, (uintptr_t)self, (uint32_t)eax, reg_edi, in_edx, reg_esi, (struct o_1014fd40_6 *)reg_edi, reg_esi, &pnx_callee_eax, out_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi)), pnx_callee_eax);
L_1014f9ca:;
    *out_eax = (uint32_t)eax;
    *out_edx = in_edx;
    t2 = ((XI_AT(-8) menu_subwindo_OnDrawPrimitive_step_format_hours_minutes_seconds((uintptr_t)self, reg_ebp, reg_ebx, reg_edi, (*out_edx), reg_esi, in_fswx, 0u, 0u, 0u, 0u, &pnx_callee_eax, &pnx_callee_ebx, out_ecx, out_edx)), pnx_callee_eax);
    t3 = (*out_edx);
    *out_edx = t3;
    {
        *out_edx = t3;
        return ((XI_AT(0) CTkSubWindow_do_draw_string_right((uintptr_t)self, reg_ebp, reg_ebx, reg_edi, reg_esi, in_fswx, 0u, 0u, 0u, 0u, &pnx_callee_eax, &pnx_callee_ebx, out_ecx, out_edx)), pnx_callee_eax);
    }
L_1014f9d9:;
    {
        *out_edx = in_edx;
        return ((XI_AT(0) CTkSubWindow_DrawTime((struct o_1014feb0_0 *)self, reg_ebp, reg_ebx, reg_edi, reg_esi, in_fswx, 0u, 0u, 0u, 0u, &pnx_callee_eax, &pnx_callee_ebx, out_ecx, out_edx)), pnx_callee_eax);
    }
L_1014f9e1:;
    return eax;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define menu_subwindo_OnDrawPrimitive(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10) ((uint32_t)(uintptr_t)(XI_SP(a7) menu_subwindo_OnDrawPrimitive((struct o_1014f960_0 *)(uintptr_t)(a0), (uintptr_t)(uintptr_t)(a1), (uintptr_t)(uintptr_t)(a2), (uintptr_t)(uintptr_t)(a3), (uintptr_t)(uintptr_t)(a4), (a5), (uintptr_t)(uintptr_t)(a6), (uintptr_t *)(uintptr_t)(a8), (uintptr_t *)(uintptr_t)(a9), (uintptr_t *)(uintptr_t)(a10))))
