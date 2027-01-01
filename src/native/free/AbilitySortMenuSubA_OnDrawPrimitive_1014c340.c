/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_1014c340.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "AbilitySortMenuSubA_OnDrawPrimitive_1014c340.h"
#include "CTkMenuCtrlData_GetWindowLocate_10118f70.h"
#include "draw_string_right_101c9b50.h"
#include "fn_10312031_10312031.h"

uint32_t AbilitySortMenuSubA_OnDrawPrimitive(unsigned char *self, uint32_t in_ebp, uint32_t in_ebx, uint32_t in_edi, uint32_t in_esi, uint32_t in_fswx, uint32_t in_of, uint32_t in_pf, uint32_t in_sf, uint32_t in_zf, uint32_t pnx_sp0_src, uint32_t *out_eax, uint32_t *out_ecx, uint32_t *out_edx, uint32_t *out_esi)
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
    double pnx_callee_st = 0.0;
    unsigned pnx_callee_top = 0u;
    uint32_t eax;
    uint32_t ecx;
    uint32_t edx;
    uint32_t t1;
    uint32_t t10;
    uint32_t t2;
    uint32_t t3;
    uint32_t t4;
    uint32_t t5;
    uint32_t t6;
    uint32_t t7;
    uint32_t t8;
    uint32_t t9;

    t1 = (XI_GLOBAL(uint8_t, 0x103d3c84u));
    t2 = xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 8u));
    xi_st32(pnx_sp0 + (-15), (uint32_t)(0u));
    xi_st32(pnx_sp0 + (-11), (uint32_t)(0u));
    xi_st8(pnx_sp0 + (-16), (uint8_t)((uint8_t)t1));
    xi_st32(pnx_sp0 + (-7), (uint32_t)(0u));
    xi_st32(pnx_sp0 + (-28), (uint32_t)(in_esi));
    xi_st16(pnx_sp0 + (-3), (uint16_t)(0u));
    xi_st32(pnx_sp0 + (-32), (uint32_t)((uint32_t)(pnx_sp0_src + (uint32_t)(-24))));
    xi_st8(pnx_sp0 + (-1), (uint8_t)(0u));
    xi_st16(pnx_sp0 + (-24), (uint16_t)(0u));
    xi_st16(pnx_sp0 + (-22), (uint16_t)(0u));
    xi_st16(pnx_sp0 + (-20), (uint16_t)(0u));
    xi_st16(pnx_sp0 + (-18), (uint16_t)(0u));
    *out_edx = 0u;
    t3 = CTkMenuCtrlData_GetWindowLocate(XI_CAST(unsigned char *, t2), reg_edi, (*out_esi), (pnx_sp0_src - 0x24u), (uint32_t)(pnx_sp0_src + (uint32_t)(-24)), &pnx_callee_st, &pnx_callee_top, 0x27fu, &pnx_callee_eax, out_ecx, out_edx);
    t4 = (*out_ecx);
    t5 = (*out_edx);
    xi_st32(pnx_sp0 + (-32), (uint32_t)(0x1869fu));
    if ((XI_GLOBAL(uint8_t, 0x10485824u)) & 1u)
    {
        ecx = t4;
        t6 = (XI_GLOBAL(uint32_t, 0x1048568cu)) >> 0xau & 0x1ffffu;
        xi_st32(pnx_sp0 + (-36), (uint32_t)(t6));
        xi_st32(pnx_sp0 + (-40), (uint32_t)(0x10357fbcu));
        xi_st32(pnx_sp0 + (-44), (uint32_t)((uint32_t)(pnx_sp0_src + (uint32_t)(-16))));
        { xi_st32(pnx_sp0 + (-36), (uint32_t)(t6)); xi_st32(pnx_sp0 + (-32), (uint32_t)(0x1869fu)); xi_st32(pnx_sp0 + (-28), (uint32_t)(in_esi)); pnx_callee_eax = (*out_eax); fn_10312031(0u, XI_CAST(unsigned char *, (*out_ecx)), (uint32_t)(pnx_sp0_src + (uint32_t)(-16)), 0x10357fbcu, reg_ebp, (*out_edx), (*out_esi), (*out_esi), (pnx_sp0_src - 0x30u), &pnx_callee_eax, &pnx_callee_ebp, out_ecx, out_edx, &pnx_callee_esi); }
    }
    else
    {
        eax = (t3 & 0xffffff00u) | (XI_GLOBAL(uint8_t, 0x10485824u));
        edx = t5;
        xi_st32(pnx_sp0 + (-36), (uint32_t)(0x103719d4u));
        xi_st32(pnx_sp0 + (-40), (uint32_t)((uint32_t)(pnx_sp0_src + (uint32_t)(-16))));
        { xi_st32(pnx_sp0 + (-32), (uint32_t)(0x1869fu)); xi_st32(pnx_sp0 + (-28), (uint32_t)(in_esi)); xi_st32(pnx_sp0 + (-24), (uint32_t)(xi_ld32(pnx_sp0 + (-24)))); pnx_callee_eax = (*out_eax); fn_10312031(0u, XI_CAST(unsigned char *, (*out_ecx)), (uint32_t)(pnx_sp0_src + (uint32_t)(-16)), 0x103719d4u, reg_ebp, (*out_edx), (*out_esi), (*out_esi), (pnx_sp0_src - 0x2cu), &pnx_callee_eax, &pnx_callee_ebp, out_ecx, out_edx, &pnx_callee_esi); }
    }
    xi_st32(pnx_sp0 + (-32), (uint32_t)(0x3f800000u));
    xi_st32(pnx_sp0 + (-36), (uint32_t)(0x3f800000u));
    xi_st32(pnx_sp0 + (-40), (uint32_t)(0u));
    xi_st32(pnx_sp0 + (-44), (uint32_t)(0x80808080u));
    xi_st32(pnx_sp0 + (-48), (uint32_t)((uint32_t)(pnx_sp0_src + (uint32_t)(-16))));
    t7 = xi_ld32(pnx_sp0 + (-22)) + 0x14u;
    xi_st32(pnx_sp0 + (-52), (uint32_t)(t7));
    t8 = xi_ld32(pnx_sp0 + (-24)) + 0x64u;
    xi_st32(pnx_sp0 + (-56), (uint32_t)(t8));
    *out_eax = t8;
    *out_edx = t7;
    { xi_st32(pnx_sp0 + (-40), (uint32_t)(0u)); t9 = draw_string_right(0u, XI_CAST(unsigned char *, (uint32_t)(pnx_sp0_src + (uint32_t)(-16))), 0x3f800000u, (uint32_t)(pnx_sp0_src + (uint32_t)(-16)), 0u, 0u, 0u, (*out_eax), reg_ebp, reg_ebx, reg_edi, (*out_esi), in_fswx, in_of, in_pf, in_sf, in_zf, reg_ebp, reg_ebx, reg_edi, (*out_esi), (pnx_sp0_src - 0x3cu), t8, t7, 0x80808080u, xi_as_f32(0x3f800000u), 0x3f800000u, &pnx_callee_st, &pnx_callee_top, 0x27fu, &pnx_callee_eax, &pnx_callee_ebp, &pnx_callee_ebx, out_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi); }
    t10 = (*out_edx);
    *out_esi = xi_ld32(pnx_sp0 + (-28));
    *out_edx = t10;
    return t9;
}
