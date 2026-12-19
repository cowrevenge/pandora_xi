/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_1014feb0.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "CTkSubWindow_DrawTime_1014feb0.h"
#include "draw_string_101c9780.h"
#include "draw_string_right_101c9b50.h"
#include "fn_10312031_10312031.h"

void CTkSubWindow_DrawTime(unsigned char *self, uint32_t in_eax, uint32_t in_ebp, uint32_t in_ebx, uint32_t in_edi, uint32_t in_esi, uint32_t in_fswx, uint32_t in_of, uint32_t in_pf, uint32_t in_sf, uint32_t in_zf, uint32_t *out_eax, uint32_t *out_ebx, uint32_t *out_ecx, uint32_t *out_edx)
{
    uint32_t pnx_callee_eax = 0u;
    uint32_t pnx_callee_ebp = 0u;
    uint32_t pnx_callee_ebx = 0u;
    uint32_t pnx_callee_edi = 0u;
    uint32_t pnx_callee_esi = 0u;
    double pnx_callee_st = 0.0;
    unsigned pnx_callee_top = 0u;
    unsigned char pnx_frame[180];
    memset(pnx_frame, 0, sizeof pnx_frame);
    unsigned char *const pnx_sp0 = pnx_frame + 140;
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
    uint32_t t3;
    uint32_t t4;
    uint32_t t5;
    uint32_t t6;
    uint32_t t7;
    uint32_t t8;
    uint32_t t9;
;
    xi_st32(pnx_sp0 + (-20), (uint32_t)(in_ebx));
    xi_st32(pnx_sp0 + (-24), (uint32_t)(in_esi));
    xi_st32(pnx_sp0 + (-28), (uint32_t)(in_edi));
    t1 = xi_ld32(self + (32));
    xi_st32(pnx_sp0 + (-32), (uint32_t)(t1));
    xi_st32(pnx_sp0 + (-36), (uint32_t)(0x10371d44u));
    xi_st32(pnx_sp0 + (-40), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-16))));
    *out_ebx = (in_ebx & 0xffff0000u) | (uint16_t)(xi_ld16(self + (22)) + 0x1au);
    *out_eax = t1;
    *out_ecx = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-16));
    t2 = xi_ld16(self + (22));
    t3 = xi_ld16(self + (20));
    xi_st32(pnx_sp0 + (-112), xi_ld32(pnx_sp0 + (-20)));
    t4 = fn_10312031(0u, XI_CAST(unsigned char *, (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-16))), 0x10371d44u, t1, in_eax, in_ebp, (*out_ecx), (*out_edx), in_esi, (*out_edx), in_esi, &pnx_callee_eax, &pnx_callee_ebp, (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx), &pnx_callee_esi);
    t5 = (*out_ecx);
    xi_st32(pnx_sp0 + (-44), (uint32_t)(0x3f800000u));
    xi_st32(pnx_sp0 + (-48), (uint32_t)(0x3f800000u));
    xi_st32(pnx_sp0 + (-52), (uint32_t)(1u));
    xi_st32(pnx_sp0 + (-56), (uint32_t)(0x80808080u));
    xi_st32(pnx_sp0 + (-60), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-16))));
    t6 = (in_ebx & 0xffff0000u) | (uint16_t)(t2 + 0x1au);
    xi_st32(pnx_sp0 + (-64), (uint32_t)(t6));
    t7 = (in_edi & 0xffff0000u) | (uint16_t)(t3 + 0x47u);
    xi_st32(pnx_sp0 + (-68), (uint32_t)(t7));
    *out_edx = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-16));
    xi_st32(pnx_sp0 + (20), xi_ld32(pnx_sp0 + (-40)));
    draw_string_right(0u, XI_CAST(unsigned char *, t5), t7, t6, (uint32_t)(uintptr_t)(pnx_sp0 + (-16)), 0x80808080u, 1u, 0x3f800000u, 0x3f800000u, in_ebx, t5, in_edi, (*out_edx), in_esi, in_fswx, in_of, in_pf, in_sf, in_zf, in_eax, in_ebp, in_ebx, in_edi, in_esi, t7, t6, 0x80808080u, 0x3f800000u, 0x3f800000u, &pnx_callee_st, &pnx_callee_top, 0u, &pnx_callee_eax, &pnx_callee_ebp, &pnx_callee_ebx, (uint32_t *)(uintptr_t)(out_ecx), &pnx_callee_edi, (uint32_t *)(uintptr_t)(out_edx), &pnx_callee_esi);
    t8 = (*out_edx);
    t9 = xi_ld32(self + (44));
    xi_st32(pnx_sp0 + (-72), (uint32_t)(t9));
    xi_st32(pnx_sp0 + (-76), (uint32_t)(0x10352ff0u));
    xi_st32(pnx_sp0 + (-80), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-16))));
    *out_ebx = (t6 & 0xffff0000u) | (uint16_t)(xi_ld16(self + (22)) + 0x1au);
    *out_eax = t9;
    *out_ecx = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-16));
    t10 = xi_ld16(self + (22));
    t11 = xi_ld16(self + (20));
    xi_st32(pnx_sp0 + (40), xi_ld32(pnx_sp0 + (-60)));
    t12 = fn_10312031(0u, XI_CAST(unsigned char *, (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-16))), 0x10352ff0u, t9, in_eax, in_ebp, (*out_ecx), (*out_edx), in_esi, (*out_edx), in_esi, &pnx_callee_eax, &pnx_callee_ebp, (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx), &pnx_callee_esi);
    t13 = (*out_ecx);
    xi_st32(pnx_sp0 + (-84), (uint32_t)(0x3f800000u));
    xi_st32(pnx_sp0 + (-88), (uint32_t)(0x3f800000u));
    xi_st32(pnx_sp0 + (-92), (uint32_t)(1u));
    xi_st32(pnx_sp0 + (-96), (uint32_t)(0x80808080u));
    xi_st32(pnx_sp0 + (-100), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-16))));
    t14 = (t6 & 0xffff0000u) | (uint16_t)(t10 + 0x1au);
    xi_st32(pnx_sp0 + (-104), (uint32_t)(t14));
    t15 = (t7 & 0xffff0000u) | (uint16_t)(t11 + 0x69u);
    xi_st32(pnx_sp0 + (-108), (uint32_t)(t15));
    *out_edx = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-16));
    xi_st32(pnx_sp0 + (60), xi_ld32(pnx_sp0 + (-80)));
    t16 = draw_string_right(0u, XI_CAST(unsigned char *, t13), t15, t14, (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-16)), 0x80808080u, 1u, 0x3f800000u, 0x3f800000u, in_ebx, t13, in_edi, (*out_edx), in_esi, in_fswx, in_of, in_pf, in_sf, in_zf, in_eax, in_ebp, in_ebx, in_edi, in_esi, t15, t14, 0x80808080u, 0x3f800000u, 0x3f800000u, &pnx_callee_st, &pnx_callee_top, 0u, &pnx_callee_eax, &pnx_callee_ebp, &pnx_callee_ebx, (uint32_t *)(uintptr_t)(out_ecx), &pnx_callee_edi, (uint32_t *)(uintptr_t)(out_edx), &pnx_callee_esi);
    t17 = (*out_ecx);
    t18 = (*out_edx);
    xi_st32(pnx_sp0 + (-32), (uint32_t)(0x80808080u));
    xi_st32(pnx_sp0 + (-36), (uint32_t)(0x10371d40u));
    t19 = (t16 & 0xffff0000u) | (uint16_t)(xi_ld16(self + (22)) + 8u);
    xi_st32(pnx_sp0 + (-40), (uint32_t)(t19));
    t20 = (t17 & 0xffff0000u) | (uint16_t)(xi_ld16(self + (20)) + 5u);
    xi_st32(pnx_sp0 + (-44), (uint32_t)(t20));
    xi_st32(pnx_sp0 + (80), xi_ld32(pnx_sp0 + (-8)));
    (draw_string(t20, t19, 0x10371d40u, 0x80808080u, (*out_ecx), (*out_edx)), 0u);
    *out_ebx = in_ebx;
    return;
}
