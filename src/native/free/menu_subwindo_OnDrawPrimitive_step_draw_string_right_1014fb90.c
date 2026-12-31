/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_1014fb90.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "menu_subwindo_OnDrawPrimitive_step_draw_string_right_1014fb90.h"
#include "StringPageDestroyAll_10152f20.h"
#include "draw_string_101c9780.h"
#include "draw_string_right_101c9b50.h"
#include "fn_10312031_10312031.h"

void menu_subwindo_OnDrawPrimitive_step_draw_string_right(unsigned char *self, uint32_t in_ebp, uint32_t in_ebx, uint32_t in_edi, uint32_t in_esi, uint32_t in_fswx, uint32_t in_of, uint32_t in_pf, uint32_t in_sf, uint32_t in_zf, uint32_t pnx_sp0_src, uint32_t *out_eax, uint32_t *out_ebx, uint32_t *out_ecx, uint32_t *out_edx)
{
    uint32_t pnx_callee_eax = 0u;
    uint32_t pnx_callee_ecx = 0u;
    uint32_t pnx_callee_edx = 0u;
    uint32_t pnx_callee_ebp = 0u;
    uint32_t pnx_callee_ebx = 0u;
    uint32_t pnx_callee_edi = 0u;
    uint32_t pnx_callee_esi = 0u;
    double pnx_callee_st = 0.0;
    unsigned pnx_callee_top = 0u;
    unsigned char *const pnx_sp0 = XI_PTR(unsigned char *, pnx_sp0_src);
    uint32_t pnx_esp = pnx_sp0_src - 0x44u;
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
    xi_st32(pnx_sp0 + (-24), (uint32_t)(in_esi));
    xi_st32(pnx_sp0 + (-28), (uint32_t)(in_edi));
    t1 = xi_ld32(self + (32));
    xi_st32(pnx_sp0 + (-32), (uint32_t)(t1));
    xi_st32(pnx_sp0 + (-36), (uint32_t)(0x10352ff0u));
    xi_st32(pnx_sp0 + (-40), (uint32_t)((uint32_t)(pnx_sp0_src + (uint32_t)(-16))));
    *out_ebx = (in_ebx & 0xffff0000u) | (uint16_t)(xi_ld16(self + (22)) + 8u);
    *out_eax = t1;
    *out_ecx = (uint32_t)(pnx_sp0_src + (uint32_t)(-16));
    t2 = xi_ld16(self + (22));
    t3 = xi_ld16(self + (20));
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src + 0x48u);
    t4 = fn_10312031(0u, XI_CAST(unsigned char *, (*out_ecx)), (uint32_t)(pnx_sp0_src + (uint32_t)(-16)), 0x10352ff0u, in_ebp, (*out_edx), in_esi, in_esi, (pnx_sp0_src - 0x2cu), out_eax, &pnx_callee_ebp, (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx), &pnx_callee_esi);
    t5 = (*out_ecx);
    xi_st32(pnx_sp0 + (-44), (uint32_t)(0x3f800000u));
    xi_st32(pnx_sp0 + (-48), (uint32_t)(0x3f800000u));
    xi_st32(pnx_sp0 + (-52), (uint32_t)(1u));
    xi_st32(pnx_sp0 + (-56), (uint32_t)(0x80808080u));
    xi_st32(pnx_sp0 + (-60), (uint32_t)((uint32_t)(pnx_sp0_src + (uint32_t)(-16))));
    t6 = (in_ebx & 0xffff0000u) | (uint16_t)(t2 + 8u);
    xi_st32(pnx_sp0 + (-64), (uint32_t)(t6));
    t7 = (in_edi & 0xffff0000u) | (uint16_t)(t3 + 0x69u);
    xi_st32(pnx_sp0 + (-68), (uint32_t)(t7));
    *out_edx = (uint32_t)(pnx_sp0_src + (uint32_t)(-16));
    pnx_esp = pnx_sp0_src - 0x14u;
    t8 = draw_string_right(0u, XI_CAST(unsigned char *, t5), 0x3f800000u, (uint32_t)(pnx_sp0_src + (uint32_t)(-16)), (uint32_t)(pnx_sp0_src + (uint32_t)(-16)), 0x80808080u, 1u, 0x3f800000u, 0x3f800000u, in_ebx, in_edi, in_esi, in_fswx, in_of, in_pf, in_sf, in_zf, in_ebp, in_ebx, in_edi, in_esi, (pnx_sp0_src - 0x48u), t7, t6, 0x80808080u, 0x3f800000u, 0x3f800000u, &pnx_callee_st, &pnx_callee_top, 0u, out_eax, &pnx_callee_ebp, &pnx_callee_ebx, (uint32_t *)(uintptr_t)(out_ecx), &pnx_callee_edi, (uint32_t *)(uintptr_t)(out_edx), &pnx_callee_esi);
    t9 = (*out_ecx);
    t10 = (*out_edx);
    xi_st32(pnx_sp0 + (-32), (uint32_t)(0x80808080u));
    xi_st32(pnx_sp0 + (-36), (uint32_t)(0xbdu));
    xi_st32(pnx_sp0 + (-40), (uint32_t)(0xbu));
    *out_ecx = t9;
    *out_edx = t10;
    t11 = xi_ld16(self + (22));
    t12 = xi_ld16(self + (20));
    pnx_esp = pnx_sp0_src - 0x28u;
    t13 = StringPageDestroyAll(XI_CAST(unsigned char *, 0u), 0xbdu, 0u, pnx_esp, 0xbu, 0xbdu, &pnx_callee_eax, &pnx_callee_ecx, &pnx_callee_edx);
    t14 = (*out_ecx);
    t15 = (*out_edx);
    xi_st32(pnx_sp0 + (-36), (uint32_t)(t13));
    t16 = (uint32_t)(uintptr_t)(((uint32_t)(uintptr_t)(self) & 0xffff0000u) | (uint16_t)(t11 + 8u));
    xi_st32(pnx_sp0 + (-40), (uint32_t)(t16));
    t17 = (t7 & 0xffff0000u) | (uint16_t)(t12 + 5u);
    xi_st32(pnx_sp0 + (-44), (uint32_t)(t17));
    pnx_esp = pnx_sp0_src - 0x20u;
    draw_string(t17, t16, t13, 0x80808080u, in_ebp, (*out_ebx), in_edi, in_esi, in_fswx, in_of, in_pf, in_sf, in_zf, pnx_esp, &pnx_callee_eax, &pnx_callee_ecx, &pnx_callee_edx);
    *out_ebx = in_ebx;
    return;
}
