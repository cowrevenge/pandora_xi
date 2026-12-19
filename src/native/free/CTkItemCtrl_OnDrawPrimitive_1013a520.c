/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_1013a520.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "CTkItemCtrl_OnDrawPrimitive_1013a520.h"
#include "draw_string_101c9780.h"
#include "draw_string_right_101c9b50.h"
#include "fn_10312031_10312031.h"

uint32_t CTkItemCtrl_OnDrawPrimitive(unsigned char *self, uint32_t in_eax, uint32_t in_ebp, uint32_t in_ebx, uint32_t in_edi, uint32_t in_esi, uint32_t in_fswx, uint32_t in_of, uint32_t in_pf, uint32_t in_sf, uint32_t in_zf, uint32_t *out_eax, uint32_t *out_ecx, uint32_t *out_edx)
{
    uint32_t pnx_callee_eax = 0u;
    uint32_t pnx_callee_ebp = 0u;
    uint32_t pnx_callee_ebx = 0u;
    uint32_t pnx_callee_edi = 0u;
    uint32_t pnx_callee_esi = 0u;
    double pnx_callee_st = 0.0;
    unsigned pnx_callee_top = 0u;
    unsigned char pnx_frame[160];
    memset(pnx_frame, 0, sizeof pnx_frame);
    unsigned char *const pnx_sp0 = pnx_frame + 120;
uint32_t t1;
    uint32_t t10;
    uint32_t t11;
    uint32_t t12;
    uint32_t t13;
    uint32_t t2;
    uint32_t t3;
    uint32_t t4;
    uint32_t t5;
    uint32_t t6;
    uint32_t t7;
    uint32_t t8;
    uint32_t t9;
;
    xi_st32(pnx_sp0 + (-20), (uint32_t)(in_esi));
    t1 = (uint32_t)(int8_t)xi_ld8(self + (35));
    xi_st32(pnx_sp0 + (-24), (uint32_t)(t1));
    xi_st32(pnx_sp0 + (-28), (uint32_t)(0x1036f9fcu));
    xi_st32(pnx_sp0 + (-32), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-16))));
    *out_eax = t1;
    *out_ecx = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-16));
    xi_st32(pnx_sp0 + (-92), xi_ld32(pnx_sp0 + (-12)));
    t2 = fn_10312031(0u, XI_CAST(unsigned char *, (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-16))), 0x1036f9fcu, t1, in_eax, in_ebp, (*out_ecx), (*out_edx), in_esi, (*out_edx), in_esi, &pnx_callee_eax, &pnx_callee_ebp, (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx), &pnx_callee_esi);
    t3 = (*out_ecx);
    xi_st32(pnx_sp0 + (-36), (uint32_t)(0x3f800000u));
    xi_st32(pnx_sp0 + (-40), (uint32_t)(0x3f800000u));
    xi_st32(pnx_sp0 + (-44), (uint32_t)(1u));
    xi_st32(pnx_sp0 + (-48), (uint32_t)(0x80808080u));
    xi_st32(pnx_sp0 + (-52), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-16))));
    t4 = (t2 & 0xffff0000u) | (uint16_t)(xi_ld16(self + (22)) + 0x16u);
    xi_st32(pnx_sp0 + (-56), (uint32_t)(t4));
    t5 = (t3 & 0xffff0000u) | (uint16_t)(xi_ld16(self + (20)) + 0x34u);
    xi_st32(pnx_sp0 + (-60), (uint32_t)(t5));
    xi_st32(pnx_sp0 + (12), xi_ld32(pnx_sp0 + (-32)));
    draw_string_right(0u, XI_CAST(unsigned char *, t5), t5, t4, (uint32_t)(uintptr_t)(pnx_sp0 + (-16)), 0x80808080u, 1u, 0x3f800000u, 0x3f800000u, in_ebx, t5, in_edi, (*out_edx), in_esi, in_fswx, in_of, in_pf, in_sf, in_zf, in_eax, in_ebp, in_ebx, in_edi, in_esi, t5, t4, 0x80808080u, 0x3f800000u, 0x3f800000u, &pnx_callee_st, &pnx_callee_top, 0u, &pnx_callee_eax, &pnx_callee_ebp, &pnx_callee_ebx, (uint32_t *)(uintptr_t)(out_ecx), &pnx_callee_edi, (uint32_t *)(uintptr_t)(out_edx), &pnx_callee_esi);
    t6 = (*out_ecx);
    t7 = (uint32_t)(int8_t)xi_ld8(self + (34));
    xi_st32(pnx_sp0 + (-64), (uint32_t)(t7));
    xi_st32(pnx_sp0 + (-68), (uint32_t)(0x1036f9f4u));
    xi_st32(pnx_sp0 + (-72), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-16))));
    *out_eax = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-16));
    *out_edx = t7;
    xi_st32(pnx_sp0 + (32), xi_ld32(pnx_sp0 + (-52)));
    t8 = fn_10312031(0u, XI_CAST(unsigned char *, (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-16))), 0x1036f9f4u, t7, in_eax, in_ebp, (*out_ecx), (*out_edx), in_esi, (*out_edx), in_esi, &pnx_callee_eax, &pnx_callee_ebp, (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx), &pnx_callee_esi);
    t9 = (*out_edx);
    xi_st32(pnx_sp0 + (-76), (uint32_t)(0x80808080u));
    xi_st32(pnx_sp0 + (-80), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-16))));
    t10 = (t9 & 0xffff0000u) | (uint16_t)(xi_ld16(self + (22)) + 0x16u);
    xi_st32(pnx_sp0 + (-84), (uint32_t)(t10));
    t11 = (t8 & 0xffff0000u) | (uint16_t)(xi_ld16(self + (20)) + 0x3au);
    xi_st32(pnx_sp0 + (-88), (uint32_t)(t11));
    *out_eax = t11;
    *out_edx = t10;
    t12 = (draw_string(t11, t10, (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-16)), 0x80808080u, (*out_ecx), (*out_edx)), 0u);
    t13 = (*out_edx);
    *out_edx = t13;
    return t12;
    return 0u;
}
