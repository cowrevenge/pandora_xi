/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_10144070.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "AbilitySortMenuSubF_OnDrawPrimitive_10144070.h"
#include "CTkMenuCtrlData_GetButtonLocate_10118900.h"
#include "draw_string_right_101c9b50.h"
#include "fn_10312031_10312031.h"

uint32_t AbilitySortMenuSubF_OnDrawPrimitive(unsigned char *self, uint32_t in_ebp, uint32_t in_ebx, uint32_t in_edi, uint32_t in_esi, uint32_t in_fswx, uint32_t in_of, uint32_t in_pf, uint32_t in_sf, uint32_t in_zf, uint32_t pnx_sp0_src, uint32_t *out_eax, uint32_t *out_ecx, uint32_t *out_edx)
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
    double pnx_callee_st = 0.0;
    unsigned pnx_callee_top = 0u;
    uint32_t eax;
    uint32_t ecx;
    uint32_t loc_24;
    uint32_t t1;
    uint32_t t10;
    uint32_t t11;
    uint32_t t12;
    uint32_t t2;
    uint32_t t3;
    uint32_t t4;
    uint32_t t5;
    uint32_t t6;
    uint32_t t7;
    uint32_t t8;
    uint32_t t9;

    xi_st32(pnx_sp0 + (-20), (uint32_t)(in_esi));
    t1 = xi_ld8(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x14u));
    xi_st16(pnx_sp0 + (-16), (uint16_t)(0u));
    xi_st16(pnx_sp0 + (-14), (uint16_t)(0u));
    xi_st16(pnx_sp0 + (-12), (uint16_t)(0u));
    xi_st16(pnx_sp0 + (-10), (uint16_t)(0u));
    t2 = (XI_GLOBAL(uint8_t, 0x103d3c84u));
    xi_st32(pnx_sp0 + (-7), (uint32_t)(0u));
    xi_st8(pnx_sp0 + (-8), (uint8_t)((uint8_t)t2));
    xi_st32(pnx_sp0 + (-24), (uint32_t)((uint32_t)(int8_t)t1));
    xi_st16(pnx_sp0 + (-3), (uint16_t)(0u));
    xi_st32(pnx_sp0 + (-28), (uint32_t)(0x10352ff0u));
    xi_st32(pnx_sp0 + (-32), (uint32_t)((uint32_t)(pnx_sp0_src + (uint32_t)(-8))));
    xi_st8(pnx_sp0 + (-1), (uint8_t)(0u));
    *out_eax = (uint32_t)(pnx_sp0_src + (uint32_t)(-8));
    *out_edx = (uint32_t)(int8_t)t1;
    { xi_st32(pnx_sp0 + (-24), (uint32_t)((uint32_t)(int8_t)t1)); xi_st32(pnx_sp0 + (-20), (uint32_t)(in_esi)); xi_st32(pnx_sp0 + (-16), (uint32_t)(xi_ld32(pnx_sp0 + (-16)))); pnx_callee_eax = (*out_eax); t3 = fn_10312031(0u, XI_CAST(unsigned char *, (*out_ecx)), (uint32_t)(pnx_sp0_src + (uint32_t)(-8)), 0x10352ff0u, reg_ebp, (*out_edx), reg_esi, reg_esi, (pnx_sp0_src - 0x24u), &pnx_callee_eax, &pnx_callee_ebp, out_ecx, out_edx, &pnx_callee_esi); }
    t4 = (*out_edx);
    xi_st32(pnx_sp0 + (-24), (uint32_t)(1u));
    xi_st32(pnx_sp0 + (-28), (uint32_t)(1u));
    xi_st32(pnx_sp0 + (-32), (uint32_t)(1u));
    xi_st32(pnx_sp0 + (-36), (uint32_t)((uint32_t)(pnx_sp0_src + (uint32_t)(-16))));
    CTkMenuCtrlData_GetButtonLocate(XI_CAST(unsigned char *, xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 8u))), 1u, (uint32_t)(pnx_sp0_src + (uint32_t)(-16)), 1u, 1u, reg_ebx, reg_edi, (*out_edx), (pnx_sp0_src - 0x28u), out_edx);
    xi_st32(pnx_sp0 + (-24), (uint32_t)(0x3f800000u));
    xi_st32(pnx_sp0 + (-28), (uint32_t)(0x3f800000u));
    xi_st32(pnx_sp0 + (-32), (uint32_t)(1u));
    if (xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x18u)) != 1u)
    {
        eax = xi_ld32(pnx_sp0 + (-14));
        ecx = xi_ld32(pnx_sp0 + (-12)) - 2u;
        xi_st32(pnx_sp0 + (-36), (uint32_t)(0x80808080u));
        loc_24 = 0x80808080u;
    }
    else
    {
        eax = xi_ld32(pnx_sp0 + (-14));
        ecx = xi_ld32(pnx_sp0 + (-12)) - 2u;
        xi_st32(pnx_sp0 + (-36), (uint32_t)(0x80a06040u));
        loc_24 = 0x80a06040u;
    }
    xi_st32(pnx_sp0 + (-40), (uint32_t)((uint32_t)(pnx_sp0_src + (uint32_t)(-8))));
    xi_st32(pnx_sp0 + (-44), (uint32_t)(eax + 2u));
    xi_st32(pnx_sp0 + (-48), (uint32_t)(ecx));
    { xi_st32(pnx_sp0 + (-32), (uint32_t)(1u)); draw_string_right(0u, XI_CAST(unsigned char *, ecx), 0x3f800000u, (uint32_t)(pnx_sp0_src + (uint32_t)(-8)), 0u, 0u, 0u, (*out_eax), reg_ebp, reg_ebx, reg_edi, reg_esi, in_fswx, in_of, in_pf, in_sf, in_zf, reg_ebp, reg_ebx, reg_edi, reg_esi, (pnx_sp0_src - 0x34u), ecx, eax + 2u, loc_24, xi_as_f32(0x3f800000u), 0x3f800000u, &pnx_callee_st, &pnx_callee_top, 0x27fu, &pnx_callee_eax, &pnx_callee_ebp, &pnx_callee_ebx, out_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi); }
    t5 = (*out_ecx);
    t6 = (uint32_t)(int8_t)xi_ld8(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x15u));
    xi_st32(pnx_sp0 + (-24), (uint32_t)(t6));
    xi_st32(pnx_sp0 + (-28), (uint32_t)(0x10352ff0u));
    xi_st32(pnx_sp0 + (-32), (uint32_t)((uint32_t)(pnx_sp0_src + (uint32_t)(-8))));
    *out_eax = (uint32_t)(pnx_sp0_src + (uint32_t)(-8));
    *out_edx = t6;
    { xi_st32(pnx_sp0 + (-24), (uint32_t)(t6)); xi_st32(pnx_sp0 + (-20), (uint32_t)(in_esi)); xi_st32(pnx_sp0 + (-16), (uint32_t)(xi_ld32(pnx_sp0 + (-16)))); pnx_callee_eax = (*out_eax); t7 = fn_10312031(0u, XI_CAST(unsigned char *, (*out_ecx)), (uint32_t)(pnx_sp0_src + (uint32_t)(-8)), 0x10352ff0u, reg_ebp, (*out_edx), reg_esi, reg_esi, (pnx_sp0_src - 0x24u), &pnx_callee_eax, &pnx_callee_ebp, out_ecx, out_edx, &pnx_callee_esi); }
    t8 = (*out_edx);
    xi_st32(pnx_sp0 + (-24), (uint32_t)(1u));
    xi_st32(pnx_sp0 + (-28), (uint32_t)(1u));
    xi_st32(pnx_sp0 + (-32), (uint32_t)(2u));
    xi_st32(pnx_sp0 + (-36), (uint32_t)((uint32_t)(pnx_sp0_src + (uint32_t)(-16))));
    CTkMenuCtrlData_GetButtonLocate(XI_CAST(unsigned char *, xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 8u))), 1u, (uint32_t)(pnx_sp0_src + (uint32_t)(-16)), 2u, 1u, reg_ebx, reg_edi, (*out_edx), (pnx_sp0_src - 0x28u), out_edx);
    xi_st32(pnx_sp0 + (-20), (uint32_t)(0x3f800000u));
    xi_st32(pnx_sp0 + (-24), (uint32_t)(0x3f800000u));
    xi_st32(pnx_sp0 + (-28), (uint32_t)(1u));
    if (xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x18u)) != 2u)
    {
        eax = xi_ld32(pnx_sp0 + (-14));
        ecx = xi_ld32(pnx_sp0 + (-12)) - 2u;
        goto L_10144170;
    }
    eax = xi_ld32(pnx_sp0 + (-14));
    ecx = xi_ld32(pnx_sp0 + (-12)) - 2u;
    xi_st32(pnx_sp0 + (-32), (uint32_t)(0x80a06040u));
    xi_st32(pnx_sp0 + (-36), (uint32_t)((uint32_t)(pnx_sp0_src + (uint32_t)(-8))));
    xi_st32(pnx_sp0 + (-40), (uint32_t)(eax + 2u));
    xi_st32(pnx_sp0 + (-44), (uint32_t)(ecx));
    *out_eax = eax + 2u;
    *out_edx = (uint32_t)(pnx_sp0_src + (uint32_t)(-8));
    { xi_st32(pnx_sp0 + (-28), (uint32_t)(1u)); t9 = draw_string_right(0u, XI_CAST(unsigned char *, ecx), 0x3f800000u, (uint32_t)(pnx_sp0_src + (uint32_t)(-8)), 0u, 0u, 0u, (*out_eax), reg_ebp, reg_ebx, reg_edi, reg_esi, in_fswx, in_of, in_pf, in_sf, in_zf, reg_ebp, reg_ebx, reg_edi, reg_esi, (pnx_sp0_src - 0x30u), ecx, eax + 2u, 0x80a06040u, xi_as_f32(0x3f800000u), 0x3f800000u, &pnx_callee_st, &pnx_callee_top, 0x27fu, &pnx_callee_eax, &pnx_callee_ebp, &pnx_callee_ebx, out_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi); }
    t10 = (*out_edx);
    *out_edx = t10;
    return t9;
L_10144170: ;
    xi_st32(pnx_sp0 + (-32), (uint32_t)(0x80808080u));
    xi_st32(pnx_sp0 + (-36), (uint32_t)((uint32_t)(pnx_sp0_src + (uint32_t)(-8))));
    xi_st32(pnx_sp0 + (-40), (uint32_t)(eax + 2u));
    xi_st32(pnx_sp0 + (-44), (uint32_t)(ecx));
    *out_eax = eax + 2u;
    *out_edx = (uint32_t)(pnx_sp0_src + (uint32_t)(-8));
    { xi_st32(pnx_sp0 + (-28), (uint32_t)(1u)); t11 = draw_string_right(0u, XI_CAST(unsigned char *, ecx), 0x3f800000u, (uint32_t)(pnx_sp0_src + (uint32_t)(-8)), 0u, 0u, 0u, (*out_eax), reg_ebp, reg_ebx, reg_edi, reg_esi, in_fswx, in_of, in_pf, in_sf, in_zf, reg_ebp, reg_ebx, reg_edi, reg_esi, (pnx_sp0_src - 0x30u), ecx, eax + 2u, 0x80808080u, xi_as_f32(0x3f800000u), 0x3f800000u, &pnx_callee_st, &pnx_callee_top, 0x27fu, &pnx_callee_eax, &pnx_callee_ebp, &pnx_callee_ebx, out_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi); }
    t12 = (*out_edx);
    *out_edx = t12;
    return t11;
}
