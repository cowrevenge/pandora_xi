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

uint32_t menu_subwindo_OnDrawPrimitive(unsigned char *self, uint32_t in_ebp, uint32_t in_ebx, uint32_t in_edi, uint32_t in_edx, uint32_t in_esi, uint32_t in_fswx, uint32_t pnx_sp0_src, uint32_t *out_eax, uint32_t *out_ecx, uint32_t *out_edx)
{
    uint32_t pnx_callee_ebp = 0u;
    uint32_t pnx_callee_ebx = 0u;
    uint32_t pnx_callee_edi = 0u;
    uint32_t pnx_callee_esi = 0u;
    unsigned char *const pnx_sp0 = XI_PTR(unsigned char *, pnx_sp0_src);
    uint32_t pnx_esp = pnx_sp0_src;
uint32_t eax;
    uint32_t ecx;
    uint32_t edx = in_edx;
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
    return 0;
L_1014f972: ;
    t12 = (uint32_t)(int16_t)(xi_ld16(self + (22)) + 8u);
    t13 = (uint32_t)(int16_t)(xi_ld16(self + (20)) + 5u);
    *out_edx = (in_edx & 0xffff0000u) | (uint16_t)(xi_ld16(self + (20)) + 5u);
    t14 = xi_ld32(self + (56));
    t15 = xi_ld16(self + (20));
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x0u);
    YmMenuShape_Draw(0u, XI_CAST(unsigned char *, t14), 0u, t13, t12, 0x80808080u, 0u, in_ebx, in_edi, edx, in_esi, in_fswx, in_ebp, in_ebx, in_edi, in_esi, (pnx_sp0_src - 0x1cu), 0u, out_eax, &pnx_callee_ebp, &pnx_callee_ebx, (uint32_t *)(uintptr_t)(out_ecx), &pnx_callee_edi, (uint32_t *)(uintptr_t)(out_edx), &pnx_callee_esi);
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
            pnx_esp = pnx_sp0_src - 0x4u;
            t20 = YmMenuShape_Draw(0u, (uint32_t)(xi_ld32(eax * 4u + ((uint32_t)(uintptr_t)(self)) + 0x38u)), 0u, t19, t18, 0x80808080u, 0u, in_ebx, in_edi, edx, in_esi, in_fswx, in_ebp, in_ebx, in_edi, in_esi, (pnx_esp - 0x18u), 0u, out_eax, &pnx_callee_ebp, &pnx_callee_ebx, (uint32_t *)(uintptr_t)(out_ecx), &pnx_callee_edi, (uint32_t *)(uintptr_t)(out_edx), &pnx_callee_esi);
            t21 = (*out_edx);
            eax = t20;
            edx = t21;
        }
    }
    *out_edx = edx;
    return eax;
L_1014f97a: ;
    *out_eax = eax;
    *out_edx = in_edx;
    pnx_esp = pnx_sp0_src - 0x4u;
    t10 = (uint32_t)(uintptr_t)((CTkSubWindow_DrawMP((unsigned char *)(uintptr_t)(uintptr_t)((uint32_t)(uintptr_t)(self)), 0u, 0u, 0u, in_edi, in_esi, 0u, 0u, 0u, 0u, 0u, (pnx_esp - 0x8u), out_eax, &pnx_callee_ebx, (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx)), (*out_eax)));
    t11 = (*out_edx);
    pnx_esp = pnx_sp0_src - 0x4u;
    *out_edx = t11;
    menu_subwindo_OnDrawPrimitive_step_format_hours_minutes_seconds((unsigned char *)(uintptr_t)(uintptr_t)(self), 0u, 0u, in_edi, t11, in_esi, 0u, 0u, 0u, 0u, 0u, (pnx_sp0_src - 0x8u), (uint32_t *)(uintptr_t)(out_eax), &pnx_callee_ebx, (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx)); return (*out_eax);
L_1014f98b: ;
    *out_eax = eax;
    *out_edx = in_edx;
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x0u);
    t8 = (uint32_t)(uintptr_t)((menu_subwindo_OnDrawPrimitive_step_draw_string_right((unsigned char *)(uintptr_t)(uintptr_t)((uint32_t)(uintptr_t)(self)), 0u, 0u, in_edi, in_esi, 0u, 0u, 0u, 0u, 0u, (pnx_sp0_src - 0x8u), out_eax, &pnx_callee_ebx, (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx)), (*out_eax)));
    t9 = (*out_edx);
    eax = t8;
    edx = t9;
L_1014f992: ;
    pnx_esp = pnx_sp0_src - 0x4u;
    *out_edx = edx;
    menu_subwindo_OnDrawPrimitive_step_format_hours_minutes_seconds((unsigned char *)(uintptr_t)(uintptr_t)(self), 0u, 0u, in_edi, edx, in_esi, 0u, 0u, 0u, 0u, 0u, (pnx_sp0_src - 0x8u), (uint32_t *)(uintptr_t)(out_eax), &pnx_callee_ebx, (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx)); return (*out_eax);
L_1014f99a: ;
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x0u);
    CTkSubWindow_DrawTP((unsigned char *)(uintptr_t)(uintptr_t)(self), 0u, 0u, in_edi, in_esi, 0u, 0u, 0u, 0u, 0u, pnx_esp, (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx)); return (*out_eax);
L_1014f9a2: ;
    *out_eax = eax;
    *out_edx = in_edx;
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x0u);
    t6 = (uint32_t)(uintptr_t)((menu_subwindo_OnDrawPrimitive_step_format_hours_minutes_seconds((unsigned char *)(uintptr_t)(uintptr_t)((uint32_t)(uintptr_t)(self)), 0u, 0u, in_edi, edx, in_esi, 0u, 0u, 0u, 0u, 0u, (pnx_sp0_src - 0x8u), out_eax, &pnx_callee_ebx, (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx)), (*out_eax)));
    t7 = (*out_edx);
    pnx_esp = pnx_sp0_src - 0x4u;
    *out_edx = t7;
    CTkSubWindow_DrawPet((unsigned char *)(uintptr_t)(uintptr_t)(self), t6, 0u, 0u, in_edi, 0u, 0u, 0u, 0u, 0u, pnx_esp, (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx)); return (*out_eax);
L_1014f9b1: ;
    *out_eax = eax;
    *out_edx = in_edx;
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x0u);
    t4 = (uint32_t)(uintptr_t)((CTkSubWindow_DrawMP((unsigned char *)(uintptr_t)(uintptr_t)((uint32_t)(uintptr_t)(self)), 0x12u, 0u, 0u, in_edi, in_esi, 0u, 0u, 0u, 0u, 0u, (pnx_sp0_src - 0xcu), out_eax, &pnx_callee_ebx, (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx)), (*out_eax)));
    t5 = (*out_edx);
    pnx_esp = pnx_sp0_src - 0x4u;
    *out_edx = t5;
    CTkSubWindow_DrawPet((unsigned char *)(uintptr_t)(uintptr_t)(self), t4, 0u, 0u, in_edi, 0u, 0u, 0u, 0u, 0u, pnx_esp, (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx)); return (*out_eax);
L_1014f9c2: ;
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x0u);
    CTkSubWindow_DrawPetStd(0u, (unsigned char *)(uintptr_t)(uintptr_t)(self), eax, in_edi, in_edx, in_esi, in_edi, in_esi, pnx_esp, (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_ecx), &pnx_callee_edi, (uint32_t *)(uintptr_t)(out_edx), &pnx_callee_esi); return (*out_eax);
L_1014f9ca: ;
    *out_eax = eax;
    *out_edx = in_edx;
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x0u);
    t2 = (uint32_t)(uintptr_t)((menu_subwindo_OnDrawPrimitive_step_format_hours_minutes_seconds((unsigned char *)(uintptr_t)(uintptr_t)((uint32_t)(uintptr_t)(self)), 0u, 0u, 0u, edx, 0u, 0u, 0u, 0u, 0u, 0u, (pnx_sp0_src - 0x8u), out_eax, &pnx_callee_ebx, (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx)), (*out_eax)));
    t3 = (*out_edx);
    pnx_esp = pnx_sp0_src - 0x4u;
    *out_edx = t3;
    CTkSubWindow_do_draw_string_right((unsigned char *)(uintptr_t)(uintptr_t)(self), 0u, 0u, 0u, 0u, 0u, 0u, 0u, 0u, 0u, pnx_esp, (uint32_t *)(uintptr_t)(out_eax), &pnx_callee_ebx, (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx)); return (*out_eax);
L_1014f9d9: ;
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x0u);
    CTkSubWindow_DrawTime((unsigned char *)(uintptr_t)(uintptr_t)(self), 0u, 0u, 0u, 0u, 0u, 0u, 0u, 0u, 0u, pnx_esp, (uint32_t *)(uintptr_t)(out_eax), &pnx_callee_ebx, (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx)); return (*out_eax);
L_1014f9e1: ;
    return eax;
}
