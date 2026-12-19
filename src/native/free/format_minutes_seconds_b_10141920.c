/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_10141920.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "format_minutes_seconds_b_10141920.h"
#include "draw_string_right_101c9b50.h"
#include "fn_10312031_10312031.h"

void format_minutes_seconds_b(unsigned char *self, uint32_t in_eax, uint32_t in_ebp, uint32_t in_ebx, uint32_t in_edi, uint32_t in_esi, uint32_t in_fswx, uint32_t in_of, uint32_t in_pf, uint32_t in_sf, uint32_t in_zf, uint32_t *out_eax, uint32_t *out_edx)
{
    uint32_t pnx_callee_eax = 0u;
    uint32_t pnx_callee_ebp = 0u;
    uint32_t pnx_callee_ebx = 0u;
    uint32_t pnx_callee_ecx = 0u;
    uint32_t pnx_callee_edi = 0u;
    uint32_t pnx_callee_esi = 0u;
    double pnx_callee_st = 0.0;
    unsigned pnx_callee_top = 0u;
    unsigned char pnx_frame[120];
    memset(pnx_frame, 0, sizeof pnx_frame);
    unsigned char *const pnx_sp0 = pnx_frame + 80;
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
;
    xi_st32(pnx_sp0 + (-20), (uint32_t)(in_esi));
    q1 = (int64_t)cow_muls(0x88888889u, xi_ld32(self + (32)));
    t2 = (uint32_t)((int32_t)(cow_qhi(q1) + xi_ld32(self + (32))) >> 5u);
    t3 = t2 + (t2 >> 0x1fu);
    t4 = xi_divs(t3, 0x3cu);
    t5 = xi_mods(t3, 0x3cu);
    xi_st32(pnx_sp0 + (-24), (uint32_t)(t5));
    xi_st32(pnx_sp0 + (-28), (uint32_t)(t4));
    xi_st32(pnx_sp0 + (-32), (uint32_t)(0x1036f6d0u));
    xi_st32(pnx_sp0 + (-36), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-16))));
    *out_edx = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-16));
    xi_st32(pnx_sp0 + (-52), xi_ld32(pnx_sp0 + (-16)));
    fn_10312031(0u, XI_CAST(unsigned char *, (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-16))), 0x1036f6d0u, t4, in_eax, in_ebp, ecx, edx, in_esi, edx, in_esi, &pnx_callee_eax, &pnx_callee_ebp, &pnx_callee_ecx, (uint32_t *)(uintptr_t)(out_edx), &pnx_callee_esi);
    t6 = (*out_edx);
    if ((int8_t)xi_ld8(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x10456a28u))) + (24)) < 0)
    {
        ecx = xi_ld32(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x10456a28u))) + (8));
        edx = (t6 & 0xffffff00u) | xi_ld8(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x10456a28u))) + (24));
        goto L_101419a3;
    }
    ecx = xi_ld32(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x10456a28u))) + (8));
    edx = (t6 & 0xffffff00u) | xi_ld8(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x10456a28u))) + (24));
    if (ecx != 3u) goto L_101419a3;
    xi_st32(pnx_sp0 + (-24), (uint32_t)(0x3f800000u));
    xi_st32(pnx_sp0 + (-28), (uint32_t)(0x3f800000u));
    xi_st32(pnx_sp0 + (-32), (uint32_t)(1u));
    xi_st32(pnx_sp0 + (-36), (uint32_t)(0x80808080u));
    xi_st32(pnx_sp0 + (-40), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-16))));
    t7 = (ecx & 0xffff0000u) | (uint16_t)(xi_ld16(self + (22)) + 6u);
    xi_st32(pnx_sp0 + (-44), (uint32_t)(t7));
    t8 = (edx & 0xffff0000u) | (uint16_t)(xi_ld16(self + (24)) - 4u);
    xi_st32(pnx_sp0 + (-48), (uint32_t)(t8));
    *out_edx = t8;
    xi_st32(pnx_sp0 + (16), xi_ld32(pnx_sp0 + (-20)));
    t9 = draw_string_right(0u, XI_CAST(unsigned char *, t7), t8, t7, (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-16)), 0x80808080u, 1u, 0x3f800000u, 0x3f800000u, in_ebx, t7, in_edi, edx, in_esi, in_fswx, in_of, in_pf, in_sf, in_zf, in_eax, in_ebp, in_ebx, in_edi, in_esi, t8, t7, 0x80808080u, 0x3f800000u, 0x3f800000u, &pnx_callee_st, &pnx_callee_top, 0u, &pnx_callee_eax, &pnx_callee_ebp, &pnx_callee_ebx, &pnx_callee_ecx, &pnx_callee_edi, (uint32_t *)(uintptr_t)(out_edx), &pnx_callee_esi);
    t10 = (*out_edx);
    *out_edx = t10;
    return;
L_101419a3: ;
    xi_st32(pnx_sp0 + (-24), (uint32_t)(0x80808080u));
    xi_st32(pnx_sp0 + (-28), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-16))));
    t11 = (ecx & 0xffff0000u) | (uint16_t)(xi_ld16(self + (22)) + 6u);
    xi_st32(pnx_sp0 + (-32), (uint32_t)(t11));
    t12 = (edx & 0xffff0000u) | (uint16_t)(xi_ld16(self + (20)) + 0x4bu);
    xi_st32(pnx_sp0 + (-36), (uint32_t)(t12));
    *out_eax = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-16));
    *out_edx = t12;
    xi_st32(pnx_sp0 + (20), xi_ld32(pnx_sp0 + (0)));
    t13 = pnx_gcall(0x101c9780u, 0x0u, 0u, 0u, 0u, 9u, (uint32_t)(uintptr_t)(t12), (uint32_t)(uintptr_t)(t11), (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-16))), 0x80808080u, (uint32_t)(uintptr_t)(in_esi), (uint32_t)(uintptr_t)(xi_ld32(pnx_sp0 + (-16))), (uint32_t)(uintptr_t)(xi_ld32(pnx_sp0 + (-12))), (uint32_t)(uintptr_t)(xi_ld32(pnx_sp0 + (-8))), (uint32_t)(uintptr_t)(xi_ld32(pnx_sp0 + (-4))));
    t14 = (*out_edx);
    *out_edx = t14;
    return;
}
