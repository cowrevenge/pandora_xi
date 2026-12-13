/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_1013a350.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "CTkHelp_OnDrawPrimitive_1013a350.h"
#include "Gfx_SetAdditiveBlend_1011bdc0.h"
#include "font_moji_shape_get_1011bae0.h"

void CTkHelp_OnDrawPrimitive(unsigned char *self, uint32_t in_eax, uint32_t in_ebx, uint32_t in_ecx, uint32_t in_edi, uint32_t in_edx, uint32_t in_esi, uint32_t machine_edx, uint32_t *out_eax, uint32_t *out_edx)
{
    uint32_t pnx_callee_eax = 0u;
    uint32_t pnx_callee_edx = 0u;
    uint32_t pnx_callee_esi = 0u;
    unsigned char pnx_frame[112];
    memset(pnx_frame, 0, sizeof pnx_frame);
    unsigned char *const pnx_sp0 = pnx_frame + 72;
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
    xi_st32(pnx_sp0 + (-44), xi_ld32(pnx_sp0 + (-16)));
    t1 = (Gfx_SetAdditiveBlend(0u, in_eax, in_edx, &pnx_callee_eax, &pnx_callee_edx), 0u);
    t2 = machine_edx;
    font_moji_shape_get(XI_CAST(unsigned char *, (XI_GLOBAL(uint32_t, 0x104e1b90u))), t2, 0u, t2, &pnx_callee_eax, &pnx_callee_edx, &pnx_callee_esi);
    t3 = machine_edx;
    t4 = (XI_GLOBAL(uint32_t, 0x104e1b90u));
    xi_st32(XI_PTR(unsigned char *, t4) + (100), (uint32_t)(0x80808080u));
    xi_st32(XI_PTR(unsigned char *, t4) + (72), (uint32_t)(0x80808080u));
    xi_st32(XI_PTR(unsigned char *, t4) + (44), (uint32_t)(0x80808080u));
    xi_st32(XI_PTR(unsigned char *, t4) + (16), (uint32_t)(0x80808080u));
    *out_eax = t4;
    *out_edx = t3;
    t5 = ((uint32_t (*)(void))(uintptr_t)0x102214d0u)();
    t6 = machine_edx;
    *out_edx = t6;
    t7 = ((uint32_t (*)(void))(uintptr_t)0x1011ae80u)();
    t8 = machine_edx;
    if ((uint8_t)t7 == 0u)
    {
        eax = t7;
        edx = t8;
    }
    else
    {
        edx = t8;
        xi_st32(pnx_sp0 + (-20), (uint32_t)(in_edi));
        xi_st32(pnx_sp0 + (-24), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-8))));
        t9 = xi_ld32(self + (8));
        xi_st16(pnx_sp0 + (-8), (uint16_t)(0u));
        xi_st16(pnx_sp0 + (-6), (uint16_t)(0u));
        xi_st16(pnx_sp0 + (-4), (uint16_t)(0u));
        xi_st16(pnx_sp0 + (-2), (uint16_t)(0u));
        xi_st32(pnx_sp0 + (16), xi_ld32(pnx_sp0 + (-20)));
        t10 = ((uint32_t (*)(uint32_t))(uintptr_t)0x10118f70u)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-8)));
        xi_st32(pnx_sp0 + (-24), (uint32_t)(0u));
        xi_st32(pnx_sp0 + (-28), (uint32_t)(0u));
        xi_st32(pnx_sp0 + (-32), (uint32_t)(0x80808080u));
        t11 = (uint32_t)(int16_t)xi_ld16(pnx_sp0 + (-6));
        xi_st32(pnx_sp0 + (-36), (uint32_t)(t11));
        t12 = (uint32_t)(int16_t)xi_ld16(pnx_sp0 + (-4)) - 0x50u;
        xi_st32(pnx_sp0 + (-40), (uint32_t)(t12));
        *out_edx = t12;
        t13 = ((uint32_t (*)(uint32_t, uint32_t, uint32_t, uint32_t, uint32_t))(uintptr_t)0x1011fb60u)(t12, t11, 0x80808080u, 0u, 0u);
        t14 = machine_edx;
        eax = t13;
        edx = t14;
    }
    *out_edx = edx;
    return;
}
