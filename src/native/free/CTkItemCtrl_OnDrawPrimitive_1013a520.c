/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_1013a520.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "CTkItemCtrl_OnDrawPrimitive_1013a520.h"
#include "draw_string_101c9780.h"
#include "draw_string_right_101c9b50.h"
#include "fn_10312031_10312031.h"

uint32_t CTkItemCtrl_OnDrawPrimitive(unsigned char *self, uint32_t in_ebp, uint32_t in_ebx, uint32_t in_edi, uint32_t in_esi, uint32_t in_fswx, uint32_t in_of, uint32_t in_pf, uint32_t in_sf, uint32_t in_zf, uint32_t pnx_sp0_src, uint32_t *out_eax, uint32_t *out_ecx, uint32_t *out_edx)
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

    xi_st32(pnx_sp0 + (-20), (uint32_t)(in_esi));
    t1 = (uint32_t)(int8_t)xi_ld8(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x23u));
    xi_st32(pnx_sp0 + (-24), (uint32_t)(t1));
    xi_st32(pnx_sp0 + (-28), (uint32_t)(0x1036f9fcu));
    xi_st32(pnx_sp0 + (-32), (uint32_t)((uint32_t)(pnx_sp0_src + (uint32_t)(-16))));
    *out_eax = t1;
    *out_ecx = (uint32_t)(pnx_sp0_src + (uint32_t)(-16));
    { xi_st32(pnx_sp0 + (-24), (uint32_t)(t1)); xi_st32(pnx_sp0 + (-20), (uint32_t)(in_esi)); xi_st32(pnx_sp0 + (-16), (uint32_t)(xi_ld32(pnx_sp0 + (-16)))); pnx_callee_eax = (*out_eax); t2 = fn_10312031(0u, XI_CAST(unsigned char *, (*out_ecx)), (uint32_t)(pnx_sp0_src + (uint32_t)(-16)), 0x1036f9fcu, reg_ebp, (*out_edx), reg_esi, reg_esi, (pnx_sp0_src - 0x24u), &pnx_callee_eax, &pnx_callee_ebp, out_ecx, out_edx, &pnx_callee_esi); }
    t3 = (*out_ecx);
    xi_st32(pnx_sp0 + (-36), (uint32_t)(0x3f800000u));
    xi_st32(pnx_sp0 + (-40), (uint32_t)(0x3f800000u));
    xi_st32(pnx_sp0 + (-44), (uint32_t)(1u));
    xi_st32(pnx_sp0 + (-48), (uint32_t)(0x80808080u));
    xi_st32(pnx_sp0 + (-52), (uint32_t)((uint32_t)(pnx_sp0_src + (uint32_t)(-16))));
    t4 = (t2 & 0xffff0000u) | (uint16_t)(xi_ld16(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x16u)) + 0x16u);
    xi_st32(pnx_sp0 + (-56), (uint32_t)(t4));
    t5 = (t3 & 0xffff0000u) | (uint16_t)(xi_ld16(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x14u)) + 0x34u);
    xi_st32(pnx_sp0 + (-60), (uint32_t)(t5));
    { xi_st32(pnx_sp0 + (-44), (uint32_t)(1u)); draw_string_right(0u, XI_CAST(unsigned char *, t5), 0x3f800000u, (uint32_t)(pnx_sp0_src + (uint32_t)(-16)), 0u, 0u, 0u, (*out_eax), reg_ebp, reg_ebx, reg_edi, reg_esi, in_fswx, in_of, in_pf, in_sf, in_zf, reg_ebp, reg_ebx, reg_edi, reg_esi, (pnx_sp0_src - 0x40u), t5, t4, 0x80808080u, xi_as_f32(0x3f800000u), 0x3f800000u, pnx_callee_st, &pnx_callee_top, 0x27fu, &pnx_callee_eax, &pnx_callee_ebp, &pnx_callee_ebx, out_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi); }
    t6 = (*out_ecx);
    t7 = (uint32_t)(int8_t)xi_ld8(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x22u));
    xi_st32(pnx_sp0 + (-64), (uint32_t)(t7));
    xi_st32(pnx_sp0 + (-68), (uint32_t)(0x1036f9f4u));
    xi_st32(pnx_sp0 + (-72), (uint32_t)((uint32_t)(pnx_sp0_src + (uint32_t)(-16))));
    *out_eax = (uint32_t)(pnx_sp0_src + (uint32_t)(-16));
    *out_edx = t7;
    { xi_st32(pnx_sp0 + (-64), (uint32_t)(t7)); xi_st32(pnx_sp0 + (-60), (uint32_t)(xi_ld32(pnx_sp0 + (-60)))); xi_st32(pnx_sp0 + (-56), (uint32_t)(xi_ld32(pnx_sp0 + (-56)))); pnx_callee_eax = (*out_eax); t8 = fn_10312031(0u, XI_CAST(unsigned char *, (*out_ecx)), (uint32_t)(pnx_sp0_src + (uint32_t)(-16)), 0x1036f9f4u, reg_ebp, (*out_edx), reg_esi, reg_esi, (pnx_sp0_src - 0x4cu), &pnx_callee_eax, &pnx_callee_ebp, out_ecx, out_edx, &pnx_callee_esi); }
    t9 = (*out_edx);
    xi_st32(pnx_sp0 + (-76), (uint32_t)(0x80808080u));
    xi_st32(pnx_sp0 + (-80), (uint32_t)((uint32_t)(pnx_sp0_src + (uint32_t)(-16))));
    t10 = (t9 & 0xffff0000u) | (uint16_t)(xi_ld16(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x16u)) + 0x16u);
    xi_st32(pnx_sp0 + (-84), (uint32_t)(t10));
    t11 = (t8 & 0xffff0000u) | (uint16_t)(xi_ld16(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x14u)) + 0x3au);
    xi_st32(pnx_sp0 + (-88), (uint32_t)(t11));
    *out_eax = t11;
    *out_edx = t10;
    { xi_st32(pnx_sp0 + (-72), (uint32_t)((uint32_t)(pnx_sp0_src + (uint32_t)(-16)))); xi_st32(pnx_sp0 + (-68), (uint32_t)(0x1036f9f4u)); xi_st32(pnx_sp0 + (-64), (uint32_t)(xi_ld32(pnx_sp0 + (-64)))); xi_st32(pnx_sp0 + (-60), (uint32_t)(xi_ld32(pnx_sp0 + (-60)))); xi_st32(pnx_sp0 + (-56), (uint32_t)(xi_ld32(pnx_sp0 + (-56)))); pnx_callee_eax = (*out_eax); t12 = (draw_string(t11, t10, (uint32_t)(pnx_sp0_src + (uint32_t)(-16)), 0x80808080u, reg_ebp, reg_ebx, reg_edi, reg_esi, in_fswx, in_of, in_pf, in_sf, in_zf, (pnx_sp0_src - 0x5cu), &pnx_callee_eax, out_ecx, out_edx), pnx_callee_eax); }
    t13 = (*out_edx);
    *out_edx = t13;
    return t12;
}
