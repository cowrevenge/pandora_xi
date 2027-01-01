/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_10141920.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "format_minutes_seconds_b_10141920.h"
#include "draw_string_101c9780.h"
#include "draw_string_right_101c9b50.h"
#include "fn_10312031_10312031.h"

uint32_t format_minutes_seconds_b(unsigned char *self, uint32_t in_ebp, uint32_t in_ebx, uint32_t in_edi, uint32_t in_esi, uint32_t in_fswx, uint32_t in_of, uint32_t in_pf, uint32_t in_sf, uint32_t in_zf, uint32_t pnx_sp0_src, uint32_t *out_eax, uint32_t *out_ecx, uint32_t *out_edx)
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
    uint32_t ecx;
    uint32_t edx;
    int64_t q1;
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

    xi_st32(pnx_sp0 + (-20), (uint32_t)(in_esi));
    q1 = (int64_t)cow_muls(0x88888889u, xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x20u)));
    t2 = (uint32_t)((int32_t)(cow_qhi(q1) + xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x20u))) >> 5u);
    t3 = t2 + (t2 >> 0x1fu);
    t4 = xi_divs(t3, 0x3cu);
    t5 = xi_mods(t3, 0x3cu);
    xi_st32(pnx_sp0 + (-24), (uint32_t)(t5));
    xi_st32(pnx_sp0 + (-28), (uint32_t)(t4));
    xi_st32(pnx_sp0 + (-32), (uint32_t)(0x1036f6d0u));
    xi_st32(pnx_sp0 + (-36), (uint32_t)((uint32_t)(pnx_sp0_src + (uint32_t)(-16))));
    *out_edx = (uint32_t)(pnx_sp0_src + (uint32_t)(-16));
    { xi_st32(pnx_sp0 + (-28), (uint32_t)(t4)); xi_st32(pnx_sp0 + (-24), (uint32_t)(t5)); xi_st32(pnx_sp0 + (-20), (uint32_t)(in_esi)); pnx_callee_eax = (*out_eax); fn_10312031(0u, XI_CAST(unsigned char *, (*out_ecx)), (uint32_t)(pnx_sp0_src + (uint32_t)(-16)), 0x1036f6d0u, reg_ebp, (*out_edx), reg_esi, reg_esi, (pnx_sp0_src - 0x28u), &pnx_callee_eax, &pnx_callee_ebp, out_ecx, out_edx, &pnx_callee_esi); }
    t6 = (*out_edx);
    if ((int8_t)xi_ld8(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x10456a28u)) + 0x18u)) < 0)
    {
        ecx = xi_ld32(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x10456a28u)) + 8u));
        edx = (t6 & 0xffffff00u) | xi_ld8(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x10456a28u)) + 0x18u));
        goto L_101419a3;
    }
    ecx = xi_ld32(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x10456a28u)) + 8u));
    edx = (t6 & 0xffffff00u) | xi_ld8(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x10456a28u)) + 0x18u));
    if (ecx != 3u) goto L_101419a3;
    xi_st32(pnx_sp0 + (-24), (uint32_t)(0x3f800000u));
    xi_st32(pnx_sp0 + (-28), (uint32_t)(0x3f800000u));
    xi_st32(pnx_sp0 + (-32), (uint32_t)(1u));
    xi_st32(pnx_sp0 + (-36), (uint32_t)(0x80808080u));
    xi_st32(pnx_sp0 + (-40), (uint32_t)((uint32_t)(pnx_sp0_src + (uint32_t)(-16))));
    t7 = (ecx & 0xffff0000u) | (uint16_t)(xi_ld16(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x16u)) + 6u);
    xi_st32(pnx_sp0 + (-44), (uint32_t)(t7));
    t8 = (edx & 0xffff0000u) | (uint16_t)(xi_ld16(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x18u)) - 4u);
    xi_st32(pnx_sp0 + (-48), (uint32_t)(t8));
    *out_edx = t8;
    { xi_st32(pnx_sp0 + (-32), (uint32_t)(1u)); t9 = draw_string_right(0u, XI_CAST(unsigned char *, t7), 0x3f800000u, (uint32_t)(pnx_sp0_src + (uint32_t)(-16)), 0u, 0u, 0u, (*out_eax), reg_ebp, reg_ebx, reg_edi, reg_esi, in_fswx, in_of, in_pf, in_sf, in_zf, reg_ebp, reg_ebx, reg_edi, reg_esi, (pnx_sp0_src - 0x34u), t8, t7, 0x80808080u, xi_as_f32(0x3f800000u), 0x3f800000u, pnx_callee_st, &pnx_callee_top, 0x27fu, &pnx_callee_eax, &pnx_callee_ebp, &pnx_callee_ebx, out_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi); }
    t10 = (*out_edx);
    *out_edx = t10;
    return t9;
L_101419a3: ;
    xi_st32(pnx_sp0 + (-24), (uint32_t)(0x80808080u));
    xi_st32(pnx_sp0 + (-28), (uint32_t)((uint32_t)(pnx_sp0_src + (uint32_t)(-16))));
    t11 = (ecx & 0xffff0000u) | (uint16_t)(xi_ld16(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x16u)) + 6u);
    xi_st32(pnx_sp0 + (-32), (uint32_t)(t11));
    t12 = (edx & 0xffff0000u) | (uint16_t)(xi_ld16(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x14u)) + 0x4bu);
    xi_st32(pnx_sp0 + (-36), (uint32_t)(t12));
    *out_eax = (uint32_t)(pnx_sp0_src + (uint32_t)(-16));
    *out_edx = t12;
    { xi_st32(pnx_sp0 + (-20), (uint32_t)(in_esi)); xi_st32(pnx_sp0 + (-16), (uint32_t)(xi_ld32(pnx_sp0 + (-16)))); xi_st32(pnx_sp0 + (-12), (uint32_t)(xi_ld32(pnx_sp0 + (-12)))); xi_st32(pnx_sp0 + (-8), (uint32_t)(xi_ld32(pnx_sp0 + (-8)))); xi_st32(pnx_sp0 + (-4), (uint32_t)(xi_ld32(pnx_sp0 + (-4)))); pnx_callee_eax = (*out_eax); t13 = (draw_string(t12, t11, (uint32_t)(pnx_sp0_src + (uint32_t)(-16)), 0x80808080u, reg_ebp, reg_ebx, reg_edi, reg_esi, in_fswx, in_of, in_pf, in_sf, in_zf, (pnx_sp0_src - 0x28u), &pnx_callee_eax, out_ecx, out_edx), pnx_callee_eax); }
    t14 = (*out_edx);
    *out_edx = t14;
    return t13;
}
