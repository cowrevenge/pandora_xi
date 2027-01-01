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
    uint32_t pnx_callee_eax = 0u;
    uint32_t pnx_callee_ebp = 0u;
    uint32_t pnx_callee_ebx = 0u;
    uint32_t pnx_callee_edi = 0u;
    uint32_t pnx_callee_esi = 0u;
    uint32_t reg_ebp = in_ebp;
    uint32_t reg_ebx = in_ebx;
    uint32_t reg_edi = in_edi;
    uint32_t reg_esi = in_esi;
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

    if (xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x28u)) > 0xau)
    {
        eax = xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x28u));
        goto L_1014f9e1;
    }
    eax = xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x28u));
    switch (eax)
    {
    case 0: goto L_1014f972;
    case 1: goto L_1014f97a;
    case 3: goto L_1014f98b;
    case 2: case 10: edx = in_edx; goto L_1014f992;
    case 4: goto L_1014f99a;
    case 5: goto L_1014f9a2;
    case 6: goto L_1014f9b1;
    case 7: goto L_1014f9c2;
    case 8: goto L_1014f9ca;
    case 9: goto L_1014f9d9;
    default: XI_TRAP(0u, "switch");
    }
    return 0;
L_1014f972: ;
    t12 = (uint32_t)(int16_t)(xi_ld16(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x16u)) + 8u);
    t13 = (uint32_t)(int16_t)(xi_ld16(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x14u)) + 5u);
    *out_edx = (in_edx & 0xffff0000u) | (uint16_t)(xi_ld16(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x14u)) + 5u);
    t14 = xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x38u));
    t15 = xi_ld16(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x14u));
    { pnx_callee_eax = (*out_eax); YmMenuShape_Draw(0u, XI_CAST(unsigned char *, t14), 0u, t13, t12, 0x80808080u, reg_ebp, reg_ebx, reg_edi, (*out_edx), reg_esi, in_fswx, reg_ebp, reg_ebx, reg_edi, reg_esi, (pnx_sp0_src - 0x1cu), 0u, &pnx_callee_eax, &pnx_callee_ebp, &pnx_callee_ebx, out_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi); }
    t16 = (*out_ecx);
    t17 = (*out_edx);
    if ((int32_t)xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x1cu)) < 1)
    {
        eax = xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x1cu));
        edx = t17;
    }
    else
    {
        eax = xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x1cu));
        ecx = t16;
        edx = t17;
        if ((int32_t)eax < 9)
        {
            t18 = (uint32_t)(int16_t)(xi_ld16(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x16u)) + 0x1au);
            t19 = (uint32_t)(int16_t)(xi_ld16(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x14u)) + 0xfu);
            *out_eax = eax;
            *out_edx = t19;
            { pnx_callee_eax = (*out_eax); t20 = YmMenuShape_Draw(0u, XI_CAST(unsigned char *, xi_ld32(XI_PTR(unsigned char *, eax * 4u + (uint32_t)(uintptr_t)(self) + 0x38u))), 0u, t19, t18, 0x80808080u, reg_ebp, reg_ebx, reg_edi, (*out_edx), reg_esi, in_fswx, reg_ebp, reg_ebx, reg_edi, reg_esi, (pnx_sp0_src - 0x1cu), 0u, &pnx_callee_eax, &pnx_callee_ebp, &pnx_callee_ebx, out_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi); }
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
    t10 = (CTkSubWindow_DrawMP(XI_CAST(unsigned char *, (uint32_t)(uintptr_t)(self)), 0u, reg_ebp, reg_ebx, reg_edi, reg_esi, in_fswx, 0u, 0u, 0u, 0u, (pnx_sp0_src - 0xcu), &pnx_callee_eax, &pnx_callee_ebx, out_ecx, out_edx), pnx_callee_eax);
    t11 = (*out_edx);
    *out_edx = t11;
    return (menu_subwindo_OnDrawPrimitive_step_format_hours_minutes_seconds(XI_CAST(unsigned char *, (uint32_t)(uintptr_t)(self)), reg_ebp, reg_ebx, reg_edi, t11, reg_esi, in_fswx, 0u, 0u, 0u, 0u, (pnx_sp0_src - 0x0u), &pnx_callee_eax, &pnx_callee_ebx, out_ecx, out_edx), pnx_callee_eax);
L_1014f98b: ;
    *out_eax = eax;
    *out_edx = in_edx;
    t8 = (menu_subwindo_OnDrawPrimitive_step_draw_string_right(XI_CAST(unsigned char *, (uint32_t)(uintptr_t)(self)), reg_ebp, reg_ebx, reg_edi, reg_esi, in_fswx, 0u, 0u, 0u, 0u, (pnx_sp0_src - 0x8u), &pnx_callee_eax, &pnx_callee_ebx, out_ecx, out_edx), pnx_callee_eax);
    t9 = (*out_edx);
    eax = t8;
    edx = t9;
L_1014f992: ;
    *out_edx = edx;
    return (menu_subwindo_OnDrawPrimitive_step_format_hours_minutes_seconds(XI_CAST(unsigned char *, (uint32_t)(uintptr_t)(self)), reg_ebp, reg_ebx, reg_edi, edx, reg_esi, in_fswx, 0u, 0u, 0u, 0u, (pnx_sp0_src - 0x0u), &pnx_callee_eax, &pnx_callee_ebx, out_ecx, out_edx), pnx_callee_eax);
L_1014f99a: ;
    { *out_edx = in_edx; return (CTkSubWindow_DrawTP(XI_CAST(unsigned char *, (uint32_t)(uintptr_t)(self)), reg_ebp, reg_ebx, reg_edi, reg_esi, in_fswx, 0u, 0u, 0u, 0u, (pnx_sp0_src - 0x0u), &pnx_callee_eax, out_ecx, out_edx), pnx_callee_eax); }
L_1014f9a2: ;
    *out_eax = eax;
    *out_edx = in_edx;
    t6 = (menu_subwindo_OnDrawPrimitive_step_format_hours_minutes_seconds(XI_CAST(unsigned char *, (uint32_t)(uintptr_t)(self)), reg_ebp, reg_ebx, reg_edi, (*out_edx), reg_esi, in_fswx, 0u, 0u, 0u, 0u, (pnx_sp0_src - 0x8u), &pnx_callee_eax, &pnx_callee_ebx, out_ecx, out_edx), pnx_callee_eax);
    t7 = (*out_edx);
    *out_edx = t7;
    return (CTkSubWindow_DrawPet(XI_CAST(unsigned char *, (uint32_t)(uintptr_t)(self)), t6, reg_ebp, reg_ebx, reg_edi, in_fswx, 0u, 0u, 0u, 0u, (pnx_sp0_src - 0x0u), &pnx_callee_eax, out_ecx, out_edx), pnx_callee_eax);
L_1014f9b1: ;
    *out_eax = eax;
    *out_edx = in_edx;
    t4 = (CTkSubWindow_DrawMP(XI_CAST(unsigned char *, (uint32_t)(uintptr_t)(self)), 0x12u, reg_ebp, reg_ebx, reg_edi, reg_esi, in_fswx, 0u, 0u, 0u, 0u, (pnx_sp0_src - 0xcu), &pnx_callee_eax, &pnx_callee_ebx, out_ecx, out_edx), pnx_callee_eax);
    t5 = (*out_edx);
    *out_edx = t5;
    return (CTkSubWindow_DrawPet(XI_CAST(unsigned char *, (uint32_t)(uintptr_t)(self)), t4, reg_ebp, reg_ebx, reg_edi, in_fswx, 0u, 0u, 0u, 0u, (pnx_sp0_src - 0x0u), &pnx_callee_eax, out_ecx, out_edx), pnx_callee_eax);
L_1014f9c2: ;
    return (CTkSubWindow_DrawPetStd(0u, XI_CAST(unsigned char *, (uint32_t)(uintptr_t)(self)), eax, reg_edi, in_edx, reg_esi, reg_edi, reg_esi, (pnx_sp0_src - 0x0u), &pnx_callee_eax, out_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi), pnx_callee_eax);
L_1014f9ca: ;
    *out_eax = eax;
    *out_edx = in_edx;
    t2 = (menu_subwindo_OnDrawPrimitive_step_format_hours_minutes_seconds(XI_CAST(unsigned char *, (uint32_t)(uintptr_t)(self)), reg_ebp, reg_ebx, reg_edi, (*out_edx), reg_esi, in_fswx, 0u, 0u, 0u, 0u, (pnx_sp0_src - 0x8u), &pnx_callee_eax, &pnx_callee_ebx, out_ecx, out_edx), pnx_callee_eax);
    t3 = (*out_edx);
    *out_edx = t3;
    { *out_edx = t3; return (CTkSubWindow_do_draw_string_right(XI_CAST(unsigned char *, (uint32_t)(uintptr_t)(self)), reg_ebp, reg_ebx, reg_edi, reg_esi, in_fswx, 0u, 0u, 0u, 0u, (pnx_sp0_src - 0x0u), &pnx_callee_eax, &pnx_callee_ebx, out_ecx, out_edx), pnx_callee_eax); }
L_1014f9d9: ;
    { *out_edx = in_edx; return (CTkSubWindow_DrawTime(XI_CAST(unsigned char *, (uint32_t)(uintptr_t)(self)), reg_ebp, reg_ebx, reg_edi, reg_esi, in_fswx, 0u, 0u, 0u, 0u, (pnx_sp0_src - 0x0u), &pnx_callee_eax, &pnx_callee_ebx, out_ecx, out_edx), pnx_callee_eax); }
L_1014f9e1: ;
    return eax;
}
