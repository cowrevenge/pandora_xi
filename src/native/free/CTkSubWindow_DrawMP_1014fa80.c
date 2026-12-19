/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_1014fa80.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "CTkSubWindow_DrawMP_1014fa80.h"
#include "draw_string_right_101c9b50.h"
#include "fn_10312031_10312031.h"

void CTkSubWindow_DrawMP(unsigned char *self, uint32_t arg1, uint32_t in_eax, uint32_t in_ebp, uint32_t in_ebx, uint32_t in_ecx, uint32_t in_edi, uint32_t in_edx, uint32_t in_esi, uint32_t in_fswx, uint32_t in_of, uint32_t in_pf, uint32_t in_sf, uint32_t in_zf, uint32_t *out_eax, uint32_t *out_ebx, uint32_t *out_ecx, uint32_t *out_edx)
{
    uint32_t pnx_callee_eax = 0u;
    uint32_t pnx_callee_ebp = 0u;
    uint32_t pnx_callee_ebx = 0u;
    uint32_t pnx_callee_edi = 0u;
    uint32_t pnx_callee_esi = 0u;
    double pnx_callee_st = 0.0;
    unsigned pnx_callee_top = 0u;
    unsigned char pnx_frame[144];
    memset(pnx_frame, 0, sizeof pnx_frame);
    unsigned char *const pnx_sp0 = pnx_frame + 104;
uint32_t t1;
    uint32_t t10;
    uint32_t t11;
    uint32_t t12;
    uint32_t t13;
    uint32_t t14;
    uint32_t t15;
    uint32_t t16;
    uint32_t t17;
    uint32_t t2;
    uint32_t t3;
    uint32_t t4;
    uint32_t t5;
    uint32_t t6;
    uint32_t t7;
    uint32_t t8;
    uint32_t t9;
;
    xi_st32(pnx_sp0 + (-20), (uint32_t)(in_ebx));
    xi_st32(pnx_sp0 + (-24), (uint32_t)(in_ebp));
    xi_st32(pnx_sp0 + (-28), (uint32_t)(in_esi));
    xi_st32(pnx_sp0 + (-32), (uint32_t)(in_edi));
    t1 = xi_ld32(self + (32));
    xi_st32(pnx_sp0 + (-36), (uint32_t)(t1));
    xi_st32(pnx_sp0 + (-40), (uint32_t)(0x10352ff0u));
    xi_st32(pnx_sp0 + (-44), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-16))));
    *out_ebx = (in_ebx & 0xffff0000u) | (uint16_t)(xi_ld16(self + (20)) + 0x69u);
    *out_eax = t1;
    *out_ecx = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-16));
    t2 = xi_ld16(self + (20));
    t3 = xi_ld16(self + (22));
    xi_st32(pnx_sp0 + (-76), xi_ld32(pnx_sp0 + (-24)));
    t4 = fn_10312031(0u, XI_CAST(unsigned char *, (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-16))), 0x10352ff0u, t1, in_eax, in_ebp, in_ecx, in_edx, in_esi, in_edx, in_esi, &pnx_callee_eax, &pnx_callee_ebp, (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx), &pnx_callee_esi);
    t5 = (*out_ecx);
    xi_st32(pnx_sp0 + (-48), (uint32_t)(0x3f800000u));
    xi_st32(pnx_sp0 + (-52), (uint32_t)(0x3f800000u));
    xi_st32(pnx_sp0 + (-56), (uint32_t)(1u));
    xi_st32(pnx_sp0 + (-60), (uint32_t)(0x80808080u));
    xi_st32(pnx_sp0 + (-64), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-16))));
    t6 = ((in_edi & 0xffff0000u) | (uint16_t)((uint16_t)arg1 + t3)) + 8u;
    xi_st32(pnx_sp0 + (-68), (uint32_t)(t6));
    t7 = (in_ebx & 0xffff0000u) | (uint16_t)(t2 + 0x69u);
    xi_st32(pnx_sp0 + (-72), (uint32_t)(t7));
    *out_edx = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-16));
    xi_st32(pnx_sp0 + (24), xi_ld32(pnx_sp0 + (-44)));
    t8 = draw_string_right(0u, XI_CAST(unsigned char *, t5), t7, t6, (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-16)), 0x80808080u, 1u, 0x3f800000u, 0x3f800000u, in_ebx, t5, in_edi, in_edx, in_esi, in_fswx, in_of, in_pf, in_sf, in_zf, in_eax, in_ebp, in_ebx, in_edi, in_esi, t7, t6, 0x80808080u, 0x3f800000u, 0x3f800000u, &pnx_callee_st, &pnx_callee_top, 0u, &pnx_callee_eax, &pnx_callee_ebp, &pnx_callee_ebx, (uint32_t *)(uintptr_t)(out_ecx), &pnx_callee_edi, (uint32_t *)(uintptr_t)(out_edx), &pnx_callee_esi);
    t9 = (*out_ecx);
    t10 = (*out_edx);
    xi_st32(pnx_sp0 + (-36), (uint32_t)(0x80808080u));
    xi_st32(pnx_sp0 + (-40), (uint32_t)(0xe6u));
    xi_st32(pnx_sp0 + (-44), (uint32_t)(9u));
    *out_ecx = t9;
    *out_edx = t10;
    t11 = xi_ld16(self + (22));
    t12 = xi_ld16(self + (20));
    xi_st32(pnx_sp0 + (44), xi_ld32(pnx_sp0 + (-36)));
    t13 = pnx_gcall(0x10152ef0u, 0x0u, 0u, 0u, 0u, 2u, 9u, 0xe6u);
    t14 = (*out_ecx);
    t15 = (*out_edx);
    xi_st32(pnx_sp0 + (-40), (uint32_t)(t13));
    t16 = (uint32_t)(uintptr_t)((((uint32_t)(uintptr_t)(self) & 0xffff0000u) | (uint16_t)((uint16_t)arg1 + t11)) + 8u);
    xi_st32(pnx_sp0 + (-44), (uint32_t)(t16));
    t17 = (t6 & 0xffff0000u) | (uint16_t)(t12 + 5u);
    xi_st32(pnx_sp0 + (-48), (uint32_t)(t17));
    xi_st32(pnx_sp0 + (36), xi_ld32(pnx_sp0 + (-12)));
    pnx_gcall(0x101c9780u, 0x0u, 0u, 0u, 0u, 9u, (uint32_t)(uintptr_t)(t17), (uint32_t)(uintptr_t)(t16), (uint32_t)(uintptr_t)(t13), 0x80808080u, (uint32_t)(uintptr_t)(in_edi), (uint32_t)(uintptr_t)(in_esi), (uint32_t)(uintptr_t)(in_ebp), (uint32_t)(uintptr_t)(in_ebx), (uint32_t)(uintptr_t)(xi_ld32(pnx_sp0 + (-16))));
    *out_ebx = in_ebx;
    return;
}
