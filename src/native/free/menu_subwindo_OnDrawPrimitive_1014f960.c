/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_1014f960.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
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

void menu_subwindo_OnDrawPrimitive(unsigned char *self, uint32_t in_ebp, uint32_t in_ebx, uint32_t in_edi, uint32_t in_edx, uint32_t in_esi, uint32_t in_fswx, uint32_t *out_eax, uint32_t *out_ecx, uint32_t *out_edx)
{
    uint32_t pnx_callee_eax = 0u;
    uint32_t pnx_callee_ebp = 0u;
    uint32_t pnx_callee_ebx = 0u;
    uint32_t pnx_callee_edi = 0u;
    uint32_t pnx_callee_esi = 0u;
    unsigned char pnx_frame[72];
    memset(pnx_frame, 0, sizeof pnx_frame);
    unsigned char *const pnx_sp0 = pnx_frame + 32;
uint32_t eax;
    uint32_t ecx;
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
    uint32_t t3;
    uint32_t t4;
    uint32_t t5;
    uint32_t t6;
    uint32_t t7;
    uint32_t t8;
    uint32_t t9;
    if (xi_ld32(self + (40)) > 0xau)
    {
        eax = xi_ld32(self + (40));
        goto L_1014f9e1;
    }
    eax = xi_ld32(self + (40));
    t1 = xi_ld32(XI_PTR(unsigned char *, 0x1014f9e4u + eax * 4u));
    switch (t1 - XI_RD)
    {
    case 0x1014f972u: goto L_1014f972;
    case 0x1014f97au: goto L_1014f97a;
    case 0x1014f98bu: goto L_1014f98b;
    case 0x1014f992u: edx = in_edx; goto L_1014f992;
    case 0x1014f99au: goto L_1014f99a;
    case 0x1014f9a2u: goto L_1014f9a2;
    case 0x1014f9b1u: goto L_1014f9b1;
    case 0x1014f9c2u: goto L_1014f9c2;
    case 0x1014f9cau: goto L_1014f9ca;
    case 0x1014f9d9u: goto L_1014f9d9;
    default: XI_TRAP(0x1014f96bu, "switch");
    }
    return;
L_1014f972: ;
    t12 = (uint32_t)(int16_t)(xi_ld16(self + (22)) + 8u);
    t13 = (uint32_t)(int16_t)(xi_ld16(self + (20)) + 5u);
    *out_edx = (in_edx & 0xffff0000u) | (uint16_t)(xi_ld16(self + (20)) + 5u);
    t14 = xi_ld32(self + (56));
    t15 = xi_ld16(self + (20));
    xi_st32(pnx_sp0 + (0), xi_ld32(pnx_sp0 + (-4)));
    (YmMenuShape_Draw(0u, XI_CAST(unsigned char *, t14), t13, t12, 0x80808080u, 0u, 0u, in_ebp, in_ebx, t14, in_edi, edx, in_esi, in_fswx, in_ebp, in_ebx, in_edi, edx, in_esi, 0u, &pnx_callee_eax, &pnx_callee_ebp, &pnx_callee_ebx, &pnx_callee_edi, (uint32_t *)(uintptr_t)(out_edx), &pnx_callee_esi), 0u);
    t16 = (*out_ecx);
    t17 = (*out_edx);
    if ((int32_t)xi_ld32(self + (28)) < 1)
    {
        eax = xi_ld32(self + (28));
        edx = t17;
    }
    else
    {
        eax = xi_ld32(self + (28));
        ecx = t16;
        edx = t17;
        if ((int32_t)eax < 9)
        {
            t18 = (uint32_t)(int16_t)(xi_ld16(self + (22)) + 0x1au);
            t19 = (uint32_t)(int16_t)(xi_ld16(self + (20)) + 0xfu);
            *out_eax = eax;
            *out_edx = t19;
            xi_st32(pnx_sp0 + (4), xi_ld32(pnx_sp0 + (-4)));
            t20 = (YmMenuShape_Draw(0u, XI_CAST(unsigned char *, xi_ld32(XI_PTRP(unsigned char *, eax * 4u + (uint32_t)(uintptr_t)(self) + 0x38u))), t19, t18, 0x80808080u, 0u, 0u, in_ebp, in_ebx, (uint32_t)(uintptr_t)(xi_ld32(XI_PTRP(unsigned char *, eax * 4u + (uint32_t)(uintptr_t)(self) + 0x38u))), in_edi, edx, in_esi, in_fswx, in_ebp, in_ebx, in_edi, edx, in_esi, 0u, &pnx_callee_eax, &pnx_callee_ebp, &pnx_callee_ebx, &pnx_callee_edi, (uint32_t *)(uintptr_t)(out_edx), &pnx_callee_esi), 0u);
            t21 = (*out_edx);
            eax = t20;
            edx = t21;
        }
    }
    *out_edx = edx;
    return;
L_1014f97a: ;
    *out_eax = eax;
    *out_edx = in_edx;
    xi_st32(pnx_sp0 + (4), xi_ld32(pnx_sp0 + (-4)));
    t10 = (uint32_t)(uintptr_t)((CTkSubWindow_DrawMP((unsigned char *)(uintptr_t)(uintptr_t)((uint32_t)(uintptr_t)(self)), 0u, eax, 0u, 0u, (uint32_t)(uintptr_t)(self), 0u, edx, 0u, 0u, 0u, 0u, 0u, 0u, &pnx_callee_eax, &pnx_callee_ebx, (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx)), 0u));
    t11 = (*out_edx);
    xi_st32(pnx_sp0 + (4), xi_ld32(pnx_sp0 + (0)));
    *out_edx = t11;
    menu_subwindo_OnDrawPrimitive_step_format_hours_minutes_seconds((unsigned char *)(uintptr_t)(uintptr_t)(self), t10, 0u, 0u, 0u, t11, 0u, 0u, 0u, 0u, 0u, 0u, (uint32_t *)(uintptr_t)(out_eax), &pnx_callee_ebx, (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx)); return;
L_1014f98b: ;
    *out_eax = eax;
    *out_edx = in_edx;
    xi_st32(pnx_sp0 + (0), xi_ld32(pnx_sp0 + (-4)));
    t8 = (uint32_t)(uintptr_t)((menu_subwindo_OnDrawPrimitive_step_draw_string_right((unsigned char *)(uintptr_t)(uintptr_t)((uint32_t)(uintptr_t)(self)), eax, 0u, 0u, (uint32_t)(uintptr_t)(self), 0u, edx, 0u, 0u, 0u, 0u, 0u, 0u, &pnx_callee_eax, &pnx_callee_ebx, (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx)), 0u));
    t9 = (*out_edx);
    eax = t8;
    edx = t9;
L_1014f992: ;
    xi_st32(pnx_sp0 + (4), xi_ld32(pnx_sp0 + (0)));
    *out_edx = edx;
    menu_subwindo_OnDrawPrimitive_step_format_hours_minutes_seconds((unsigned char *)(uintptr_t)(uintptr_t)(self), eax, 0u, 0u, 0u, edx, 0u, 0u, 0u, 0u, 0u, 0u, (uint32_t *)(uintptr_t)(out_eax), &pnx_callee_ebx, (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx)); return;
L_1014f99a: ;
    xi_st32(pnx_sp0 + (0), xi_ld32(pnx_sp0 + (0)));
    CTkSubWindow_DrawTP((unsigned char *)(uintptr_t)(uintptr_t)(self), eax, 0u, 0u, (uint32_t)(uintptr_t)(self), 0u, in_edx, 0u, 0u, 0u, 0u, 0u, 0u, (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx)); return;
L_1014f9a2: ;
    *out_eax = eax;
    *out_edx = in_edx;
    xi_st32(pnx_sp0 + (0), xi_ld32(pnx_sp0 + (-4)));
    t6 = (uint32_t)(uintptr_t)((menu_subwindo_OnDrawPrimitive_step_format_hours_minutes_seconds((unsigned char *)(uintptr_t)(uintptr_t)((uint32_t)(uintptr_t)(self)), eax, 0u, 0u, 0u, edx, 0u, 0u, 0u, 0u, 0u, 0u, &pnx_callee_eax, &pnx_callee_ebx, (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx)), 0u));
    t7 = (*out_edx);
    xi_st32(pnx_sp0 + (4), xi_ld32(pnx_sp0 + (0)));
    *out_edx = t7;
    CTkSubWindow_DrawPet((unsigned char *)(uintptr_t)(uintptr_t)(self), t6, (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx)); return;
L_1014f9b1: ;
    *out_eax = eax;
    *out_edx = in_edx;
    xi_st32(pnx_sp0 + (0), xi_ld32(pnx_sp0 + (-4)));
    t4 = (uint32_t)(uintptr_t)((CTkSubWindow_DrawMP((unsigned char *)(uintptr_t)(uintptr_t)((uint32_t)(uintptr_t)(self)), 0x12u, eax, 0u, 0u, (uint32_t)(uintptr_t)(self), 0u, edx, 0u, 0u, 0u, 0u, 0u, 0u, &pnx_callee_eax, &pnx_callee_ebx, (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx)), 0u));
    t5 = (*out_edx);
    xi_st32(pnx_sp0 + (4), xi_ld32(pnx_sp0 + (0)));
    *out_edx = t5;
    CTkSubWindow_DrawPet((unsigned char *)(uintptr_t)(uintptr_t)(self), t4, (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx)); return;
L_1014f9c2: ;
    xi_st32(pnx_sp0 + (0), xi_ld32(pnx_sp0 + (0)));
    CTkSubWindow_DrawPetStd(0u, (unsigned char *)(uintptr_t)(uintptr_t)(self), eax, in_edi, in_edx, in_esi, in_edi, in_esi, (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_ecx), &pnx_callee_edi, (uint32_t *)(uintptr_t)(out_edx), &pnx_callee_esi); return;
L_1014f9ca: ;
    *out_eax = eax;
    *out_edx = in_edx;
    xi_st32(pnx_sp0 + (0), xi_ld32(pnx_sp0 + (-4)));
    t2 = (uint32_t)(uintptr_t)((menu_subwindo_OnDrawPrimitive_step_format_hours_minutes_seconds((unsigned char *)(uintptr_t)(uintptr_t)((uint32_t)(uintptr_t)(self)), eax, 0u, 0u, 0u, edx, 0u, 0u, 0u, 0u, 0u, 0u, &pnx_callee_eax, &pnx_callee_ebx, (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx)), 0u));
    t3 = (*out_edx);
    xi_st32(pnx_sp0 + (4), xi_ld32(pnx_sp0 + (0)));
    *out_edx = t3;
    CTkSubWindow_do_draw_string_right((unsigned char *)(uintptr_t)(uintptr_t)(self), t2, 0u, 0u, (uint32_t)(uintptr_t)(self), 0u, t3, 0u, 0u, 0u, 0u, 0u, 0u, (uint32_t *)(uintptr_t)(out_eax), &pnx_callee_ebx, (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx)); return;
L_1014f9d9: ;
    xi_st32(pnx_sp0 + (0), xi_ld32(pnx_sp0 + (0)));
    CTkSubWindow_DrawTime((unsigned char *)(uintptr_t)(uintptr_t)(self), eax, 0u, 0u, (uint32_t)(uintptr_t)(self), 0u, in_edx, 0u, 0u, 0u, 0u, 0u, 0u, (uint32_t *)(uintptr_t)(out_eax), &pnx_callee_ebx, (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx)); return;
L_1014f9e1: ;
    return;
}
