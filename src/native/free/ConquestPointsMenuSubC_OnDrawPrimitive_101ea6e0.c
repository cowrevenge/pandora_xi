/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_101ea6e0.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "ConquestPointsMenuSubC_OnDrawPrimitive_101ea6e0.h"
#include "CTkMenuCtrlData_GetWindowLocate_10118f70.h"
#include "ConquestPointsMenuSubC_OnDrawPrimitive_step_ExtraDraw_101ea800.h"
#include "ConquestPointsMenuSubC_OnDrawPrimitive_step_SetHelpString_101e6b80.h"
#include "draw_string_right_101c9b50.h"
#include "fn_10312031_10312031.h"

uint32_t ConquestPointsMenuSubC_OnDrawPrimitive(unsigned char *self, uint32_t in_ebp, uint32_t in_ebx, uint32_t in_edi, uint32_t in_edx, uint32_t in_esi, uint32_t in_fswx, uint32_t in_of, uint32_t in_pf, uint32_t in_sf, uint32_t in_zf, uint32_t pnx_sp0_src, uint32_t *out_eax, uint32_t *out_ecx, uint32_t *out_edx)
{
    unsigned char *const pnx_sp0 = XI_PTR(unsigned char *, pnx_sp0_src);
    uint32_t pnx_callee_eax = 0u;
    uint32_t pnx_callee_ebp = 0u;
    uint32_t pnx_callee_ebx = 0u;
    uint32_t pnx_callee_edi = 0u;
    uint32_t pnx_callee_esi = 0u;
    uint32_t reg_ebp = in_ebp;
    uint32_t reg_ebx = in_ebx;
    uint32_t reg_edi = in_edi;
    uint32_t reg_esi = in_esi;
    double pnx_callee_st[8] = {0.0};
    unsigned pnx_callee_top = 0u;
    uint32_t eax;
    uint32_t ebp;
    uint32_t ebx;
    uint32_t edx;
    uint32_t esi;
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
    uint32_t t2;
    uint32_t t3;
    uint32_t t4;
    uint32_t t5;
    uint32_t t6;
    uint32_t t7;
    uint32_t t8;
    uint32_t t9;

    xi_st32(pnx_sp0 + (-28), (uint32_t)(in_ebx));
    xi_st32(pnx_sp0 + (-32), (uint32_t)(in_ebp));
    xi_st32(pnx_sp0 + (-36), (uint32_t)(in_esi));
    xi_st32(pnx_sp0 + (-40), (uint32_t)(in_edi));
    t1 = xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x18u));
    xi_st32(pnx_sp0 + (-44), (uint32_t)(t1));
    *out_eax = t1;
    *out_edx = in_edx;
    t2 = ConquestPointsMenuSubC_OnDrawPrimitive_step_SetHelpString(t1, (pnx_sp0_src - 0x30u));
    t3 = (*out_edx);
    if (t2 == 0u)
    {
        edx = t3;
        ebx = 0u;
        ebp = 0u;
        esi = 0u;
    }
    else
    {
        eax = t2;
        t4 = xi_ld8(XI_PTR(unsigned char *, eax + 2u));
        edx = t4;
        ebx = xi_ld8(XI_PTR(unsigned char *, eax + 1u));
        ebp = t4;
        esi = xi_ld8(XI_PTR(unsigned char *, eax));
    }
    xi_st16(pnx_sp0 + (-24), (uint16_t)(0u));
    xi_st16(pnx_sp0 + (-22), (uint16_t)(0u));
    xi_st16(pnx_sp0 + (-20), (uint16_t)(0u));
    xi_st16(pnx_sp0 + (-18), (uint16_t)(0u));
    xi_st32(pnx_sp0 + (-44), (uint32_t)((uint32_t)(pnx_sp0_src + (uint32_t)(-24))));
    t5 = xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 8u));
    CTkMenuCtrlData_GetWindowLocate(XI_CAST(unsigned char *, t5), reg_edi, reg_esi, (pnx_sp0_src - 0x30u), (uint32_t)(pnx_sp0_src + (uint32_t)(-24)), pnx_callee_st, &pnx_callee_top, 0x27fu, &pnx_callee_eax, out_ecx, out_edx);
    t6 = (*out_ecx);
    t7 = (XI_GLOBAL(uint8_t, 0x103d3c84u));
    xi_st32(pnx_sp0 + (-15), (uint32_t)(0u));
    xi_st32(pnx_sp0 + (-44), (uint32_t)(esi));
    xi_st32(pnx_sp0 + (-11), (uint32_t)(0u));
    xi_st32(pnx_sp0 + (-7), (uint32_t)(0u));
    xi_st32(pnx_sp0 + (-48), (uint32_t)(0x10381f74u));
    xi_st16(pnx_sp0 + (-3), (uint16_t)(0u));
    xi_st32(pnx_sp0 + (-52), (uint32_t)((uint32_t)(pnx_sp0_src + (uint32_t)(-16))));
    xi_st8(pnx_sp0 + (-16), (uint8_t)((uint8_t)t7));
    xi_st8(pnx_sp0 + (-1), (uint8_t)(0u));
    { xi_st32(pnx_sp0 + (-44), (uint32_t)(esi)); xi_st32(pnx_sp0 + (-40), (uint32_t)(in_edi)); xi_st32(pnx_sp0 + (-36), (uint32_t)(in_esi)); pnx_callee_eax = (*out_eax); fn_10312031(0u, XI_CAST(unsigned char *, (*out_ecx)), (uint32_t)(pnx_sp0_src + (uint32_t)(-16)), 0x10381f74u, reg_ebp, (*out_edx), reg_esi, reg_esi, (pnx_sp0_src - 0x38u), &pnx_callee_eax, &pnx_callee_ebp, out_ecx, out_edx, &pnx_callee_esi); }
    xi_st32(pnx_sp0 + (-56), (uint32_t)(0x3f800000u));
    xi_st32(pnx_sp0 + (-60), (uint32_t)(0x3f800000u));
    xi_st32(pnx_sp0 + (-64), (uint32_t)(1u));
    xi_st32(pnx_sp0 + (-68), (uint32_t)(0x80808080u));
    xi_st32(pnx_sp0 + (-72), (uint32_t)((uint32_t)(pnx_sp0_src + (uint32_t)(-16))));
    t8 = xi_ld32(pnx_sp0 + (-22)) + 5u;
    xi_st32(pnx_sp0 + (-76), (uint32_t)(t8));
    t9 = xi_ld32(pnx_sp0 + (-24)) + 0x64u;
    xi_st32(pnx_sp0 + (-80), (uint32_t)(t9));
    *out_eax = t9;
    { xi_st32(pnx_sp0 + (-64), (uint32_t)(1u)); t10 = draw_string_right(0u, XI_CAST(unsigned char *, (uint32_t)(pnx_sp0_src + (uint32_t)(-16))), 0x3f800000u, (uint32_t)(pnx_sp0_src + (uint32_t)(-16)), 0u, 0u, 0u, (*out_eax), reg_ebp, reg_ebx, reg_edi, reg_esi, in_fswx, in_of, in_pf, in_sf, in_zf, reg_ebp, reg_ebx, reg_edi, reg_esi, (pnx_sp0_src - 0x54u), t9, t8, 0x80808080u, xi_as_f32(0x3f800000u), 0x3f800000u, pnx_callee_st, &pnx_callee_top, 0x27fu, &pnx_callee_eax, &pnx_callee_ebp, &pnx_callee_ebx, out_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi); }
    xi_st32(pnx_sp0 + (-44), (uint32_t)(esi));
    t11 = (uint32_t)(int16_t)xi_ld16(pnx_sp0 + (-22)) + 0x13u;
    xi_st32(pnx_sp0 + (-48), (uint32_t)(t11));
    t12 = (uint32_t)(int16_t)xi_ld16(pnx_sp0 + (-24)) + 0x1fu;
    xi_st32(pnx_sp0 + (-52), (uint32_t)(t12));
    *out_ecx = (uint32_t)(uintptr_t)(self);
    *out_edx = t12;
    ConquestPointsMenuSubC_OnDrawPrimitive_step_ExtraDraw(t12, t11, esi, reg_ebp, reg_ebx, reg_edi, (*out_edx), reg_esi, in_fswx, (pnx_sp0_src - 0x38u), pnx_callee_st, &pnx_callee_top, 0x27fu);
    t13 = (*out_ecx);
    t14 = (*out_edx);
    xi_st32(pnx_sp0 + (-44), (uint32_t)(ebp));
    xi_st32(pnx_sp0 + (-48), (uint32_t)(ebx));
    xi_st32(pnx_sp0 + (-52), (uint32_t)(0x10357fbcu));
    xi_st32(pnx_sp0 + (-56), (uint32_t)((uint32_t)(pnx_sp0_src + (uint32_t)(-16))));
    { xi_st32(pnx_sp0 + (-48), (uint32_t)(ebx)); xi_st32(pnx_sp0 + (-44), (uint32_t)(ebp)); xi_st32(pnx_sp0 + (-40), (uint32_t)(in_edi)); pnx_callee_eax = (*out_eax); fn_10312031(0u, XI_CAST(unsigned char *, (*out_ecx)), (uint32_t)(pnx_sp0_src + (uint32_t)(-16)), 0x10357fbcu, reg_ebp, (*out_edx), reg_esi, reg_esi, (pnx_sp0_src - 0x3cu), &pnx_callee_eax, &pnx_callee_ebp, out_ecx, out_edx, &pnx_callee_esi); }
    xi_st32(pnx_sp0 + (-60), (uint32_t)(0x3f800000u));
    xi_st32(pnx_sp0 + (-64), (uint32_t)(0x3f800000u));
    xi_st32(pnx_sp0 + (-68), (uint32_t)(1u));
    xi_st32(pnx_sp0 + (-72), (uint32_t)(0x80808080u));
    xi_st32(pnx_sp0 + (-76), (uint32_t)((uint32_t)(pnx_sp0_src + (uint32_t)(-16))));
    t15 = xi_ld32(pnx_sp0 + (-22)) + 0x22u;
    xi_st32(pnx_sp0 + (-80), (uint32_t)(t15));
    t16 = xi_ld32(pnx_sp0 + (-24)) + 0x64u;
    xi_st32(pnx_sp0 + (-84), (uint32_t)(t16));
    *out_eax = t16;
    *out_edx = t15;
    { xi_st32(pnx_sp0 + (-68), (uint32_t)(1u)); t17 = draw_string_right(0u, XI_CAST(unsigned char *, (uint32_t)(pnx_sp0_src + (uint32_t)(-16))), 0x3f800000u, (uint32_t)(pnx_sp0_src + (uint32_t)(-16)), 0u, 0u, 0u, (*out_eax), reg_ebp, reg_ebx, reg_edi, reg_esi, in_fswx, in_of, in_pf, in_sf, in_zf, reg_ebp, reg_ebx, reg_edi, reg_esi, (pnx_sp0_src - 0x58u), t16, t15, 0x80808080u, xi_as_f32(0x3f800000u), 0x3f800000u, pnx_callee_st, &pnx_callee_top, 0x27fu, &pnx_callee_eax, &pnx_callee_ebp, &pnx_callee_ebx, out_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi); }
    t18 = (*out_edx);
    *out_edx = t18;
    return t17;
}
