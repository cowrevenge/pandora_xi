/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_1013a350.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "CTkHelp_OnDrawPrimitive_1013a350.h"
#include "CTkHelp_is_frame_visible_1011ae80.h"
#include "CTkMenuCtrlData_GetWindowLocate_10118f70.h"
#include "Gfx_SetAdditiveBlend_1011bdc0.h"
#include "KaHelpMes_Draw_102214d0.h"
#include "YmMenuShape_Draw_1011fb60.h"
#include "font_moji_shape_get_1011bae0.h"

void CTkHelp_OnDrawPrimitive(unsigned char *self, uint32_t in_df, uint32_t in_ebp, uint32_t in_ebx, uint32_t in_edi, uint32_t in_edx, uint32_t in_esi, uint32_t in_fswx, uint32_t pnx_sp0_src, uint32_t *out_eax, uint32_t *out_ecx, uint32_t *out_edx)
{
    uint32_t pnx_callee_ebp = 0u;
    uint32_t pnx_callee_ebx = 0u;
    uint32_t pnx_callee_edi = 0u;
    uint32_t pnx_callee_esi = 0u;
    double pnx_callee_st = 0.0;
    unsigned pnx_callee_top = 0u;
    unsigned char *const pnx_sp0 = XI_PTR(unsigned char *, pnx_sp0_src);
    uint32_t pnx_esp = pnx_sp0_src - 0x28u;
uint32_t eax;
    uint32_t edx;
    uint32_t t1;
    uint32_t t10;
    uint32_t t11;
    uint32_t t12;
    uint32_t t13;
    uint32_t t14;
    uint32_t t2;
    uint32_t t3;
    uint32_t t4;
    uint32_t t5;
    uint32_t t6;
    uint32_t t7;
    uint32_t t8;
    uint32_t t9;
;
    xi_st32(pnx_sp0 + (-12), (uint32_t)(in_ebx));
    xi_st32(pnx_sp0 + (-16), (uint32_t)(in_esi));
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src + 0x2cu);
    t1 = (Gfx_SetAdditiveBlend(0u, (pnx_esp - 0x4u), (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_edx)), (*out_eax));
    t2 = (*out_edx);
    font_moji_shape_get(XI_CAST(unsigned char *, (XI_GLOBAL(uint32_t, 0x104e1b90u))), in_ebp, in_ebx, in_edi, t2, in_esi, (pnx_esp - 0x4u), (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_edx), &pnx_callee_esi);
    t3 = (*out_edx);
    t4 = (XI_GLOBAL(uint32_t, 0x104e1b90u));
    xi_st32(XI_PTR(unsigned char *, t4) + (100), (uint32_t)(0x80808080u));
    xi_st32(XI_PTR(unsigned char *, t4) + (72), (uint32_t)(0x80808080u));
    xi_st32(XI_PTR(unsigned char *, t4) + (44), (uint32_t)(0x80808080u));
    xi_st32(XI_PTR(unsigned char *, t4) + (16), (uint32_t)(0x80808080u));
    *out_eax = t4;
    *out_edx = t3;
    t5 = (uint32_t)(uintptr_t)((KaHelpMes_Draw(0u, (unsigned char *)(uintptr_t)(uintptr_t)((uint32_t)(uintptr_t)(self) + 0x20u), in_df, in_ebp, in_ebx, in_edi, in_esi, in_ebp, in_ebx, in_edi, in_esi, (pnx_esp - 0x4u), (uint32_t *)(uintptr_t)(out_eax), &pnx_callee_ebp, &pnx_callee_ebx, (uint32_t *)(uintptr_t)(out_ecx), &pnx_callee_edi, (uint32_t *)(uintptr_t)(out_edx), &pnx_callee_esi), (*out_eax)));
    t6 = (*out_edx);
    *out_edx = t6;
    t7 = (CTkHelp_is_frame_visible((uint32_t)(uintptr_t)(xi_ld32(self + (8))), (pnx_esp - 0x4u), (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx), &pnx_callee_esi), (*out_eax));
    t8 = (*out_edx);
    if ((uint8_t)t7 == 0u)
    {
        eax = t7;
        edx = t8;
    }
    else
    {
        edx = t8;
        xi_st32(pnx_sp0 + (-20), (uint32_t)(in_edi));
        xi_st32(pnx_sp0 + (-24), (uint32_t)((uint32_t)(pnx_sp0_src + (uint32_t)(-8))));
        t9 = xi_ld32(self + (8));
        xi_st16(pnx_sp0 + (-8), (uint16_t)(0u));
        xi_st16(pnx_sp0 + (-6), (uint16_t)(0u));
        xi_st16(pnx_sp0 + (-4), (uint16_t)(0u));
        xi_st16(pnx_sp0 + (-2), (uint16_t)(0u));
        pnx_esp = pnx_sp0_src - 0x10u;
        t10 = (CTkMenuCtrlData_GetWindowLocate(XI_CAST(unsigned char *, t9), (uint32_t)(pnx_sp0_src + (uint32_t)(-8)), in_esi, (pnx_esp - 0x8u), (uint32_t)(pnx_sp0_src + (uint32_t)(-8)), &pnx_callee_st, &pnx_callee_top, 0u, (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx)), (*out_eax));
        xi_st32(pnx_sp0 + (-24), (uint32_t)(0u));
        xi_st32(pnx_sp0 + (-28), (uint32_t)(0u));
        xi_st32(pnx_sp0 + (-32), (uint32_t)(0x80808080u));
        t11 = (uint32_t)(int16_t)xi_ld16(pnx_sp0 + (-6));
        xi_st32(pnx_sp0 + (-36), (uint32_t)(t11));
        t12 = (uint32_t)(int16_t)xi_ld16(pnx_sp0 + (-4)) - 0x50u;
        xi_st32(pnx_sp0 + (-40), (uint32_t)(t12));
        *out_edx = t12;
        t13 = (YmMenuShape_Draw(0u, XI_CAST(unsigned char *, xi_ld32(self + (28))), t12, t11, 0x80808080u, 0u, 0u, in_ebx, in_edi, edx, in_esi, in_fswx, in_ebp, in_ebx, in_edi, in_esi, (pnx_esp - 0x18u), 0u, (uint32_t *)(uintptr_t)(out_eax), &pnx_callee_ebp, &pnx_callee_ebx, (uint32_t *)(uintptr_t)(out_ecx), &pnx_callee_edi, (uint32_t *)(uintptr_t)(out_edx), &pnx_callee_esi), (*out_eax));
        t14 = (*out_edx);
        eax = t13;
        edx = t14;
    }
    *out_edx = edx;
    return;
}
