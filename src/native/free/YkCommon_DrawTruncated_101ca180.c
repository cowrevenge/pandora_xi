/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_101ca180.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "YkCommon_DrawTruncated_101ca180.h"
#include "YmMenuShape_ExtraDraw_1011fc80.h"
#include "get_font_by_index_101c8c30.h"

uint32_t YkCommon_DrawTruncated(uint32_t pnx_entry, unsigned char *self, uint32_t arg4, uint32_t arg1, uint32_t arg2, uint32_t arg3, uint32_t in_af, uint32_t in_cf, uint32_t in_df, uint32_t in_ebp, uint32_t in_ebx, uint32_t in_edi, uint32_t in_edx, uint32_t in_esi, uint32_t in_fswx, uint32_t in_of, uint32_t in_pf, uint32_t in_sf, uint32_t in_zf, uint32_t machine_ebp, uint32_t machine_ebx, uint32_t machine_edi, uint32_t machine_esi, uint32_t *out_eax, uint32_t *out_ebp, uint32_t *out_ebx, uint32_t *out_ecx, uint32_t *out_edi, uint32_t *out_edx, uint32_t *out_esi)
{
    uint32_t pnx_callee_ebp = 0u;
    uint32_t pnx_callee_ebx = 0u;
    uint32_t pnx_callee_edi = 0u;
    uint32_t pnx_callee_esi = 0u;
    double pnx_callee_st = 0.0;
    unsigned pnx_callee_top = 0u;
    unsigned char pnx_frame[132];
    memset(pnx_frame, 0, sizeof pnx_frame);
    unsigned char *const pnx_sp0 = pnx_frame + 92;
unsigned af;
    unsigned cf;
    uint32_t eax;
    uint32_t ecx;
    uint32_t edi;
    uint32_t esi;
    unsigned of;
    unsigned pf;
    unsigned sf;
    uint32_t t1;
    uint32_t t2;
    uint32_t t3;
    uint32_t t4;
    uint32_t t5;
    uint32_t t6;
    uint32_t t7;
    uint32_t t8;
    uint32_t t9;
    unsigned zf;
    ;
;
    switch (pnx_entry)
    {
    case 0x101ca1a6u: eax = (*out_eax); ecx = (*out_ecx); in_ebx = machine_ebx; in_ebp = machine_ebp; esi = machine_esi; edi = machine_edi; cf = in_cf; pf = in_pf; af = in_af; zf = in_zf; sf = in_sf; of = in_of; in_edi = xi_ld32(pnx_sp0 + (-20)); in_esi = xi_ld32(pnx_sp0 + (-16)); *out_edi = xi_ld32(pnx_sp0 + (-20)); *out_esi = xi_ld32(pnx_sp0 + (-16)); goto E_101ca1a6;
    case 0x101ca220u: eax = (*out_eax); ecx = (*out_ecx); in_ebx = machine_ebx; in_ebp = machine_ebp; esi = machine_esi; edi = machine_edi; cf = in_cf; pf = in_pf; af = in_af; zf = in_zf; sf = in_sf; of = in_of; in_edi = xi_ld32(pnx_sp0 + (-20)); in_esi = xi_ld32(pnx_sp0 + (-16)); *out_edi = xi_ld32(pnx_sp0 + (-20)); *out_esi = xi_ld32(pnx_sp0 + (-16)); goto E_101ca220;
    default: break;
    }
E_101ca180:
    xi_st32(pnx_sp0 + (-16), (uint32_t)(in_esi));
    xi_st32(pnx_sp0 + (-20), (uint32_t)(in_edi));
    xi_st32(pnx_sp0 + (-24), (uint32_t)(0u));
    *out_ecx = (uint32_t)(uintptr_t)(self);
    xi_st32(pnx_sp0 + (-64), xi_ld32(pnx_sp0 + (-20)));
    t1 = (get_font_by_index(0u, (uint32_t *)(uintptr_t)(out_eax)), 0u);
    t2 = (*out_ecx);
    edi = arg3;
    eax = 0u;
    ecx = 0xffffffffu;
    cf = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-20)) < (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-24));
    pf = PARITY((uint8_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-20))));
    af = ((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-24)) ^ (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-20))) >> 4u & 1u;
    zf = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (0)) == 0x14u;
    sf = (int32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-20))) < 0;
    of = (((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-24)) ^ (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-20))) & ((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-20)) ^ 4u)) >> 0x1fu;
    while (ecx) { { uint8_t a = (uint8_t)eax, b = xi_ld8(XI_PTR(unsigned char *, edi) + (0)), r = (uint8_t)(a - b); cf = a < b; of = ((a ^ b) & (a ^ r)) >> 7 & 1u; af = ((a ^ b ^ r) >> 4) & 1u; zf = r == 0; sf = (r >> 7) & 1u; pf = PARITY(r); } edi += (in_df ? (uint32_t)-1 : 1u); ecx--; if (zf) break; }
    if (~ecx - 1u <= 8u) goto L_101ca220;
    ecx = ~ecx - 1u;
    esi = t1;
E_101ca1a6:
    xi_st32(pnx_sp0 + (-24), (uint32_t)(in_ebx));
    xi_st32(XI_PTRP(unsigned char *, pnx_sp0) + (-12), (uint32_t)(xi_ld32(XI_PTR(unsigned char *, arg3) + (0))));
    xi_st32(pnx_sp0 + (-28), (uint32_t)(in_ebp));
    t3 = xi_ld8(XI_PTR(unsigned char *, arg3) + (6));
    t4 = xi_ld32(XI_PTR(unsigned char *, arg3) + (0));
    xi_st16(XI_PTRP(unsigned char *, pnx_sp0) + (-8), (uint16_t)(xi_ld16(XI_PTR(unsigned char *, arg3) + (4))));
    xi_st32(pnx_sp0 + (-32), (uint32_t)(arg4));
    xi_st32(pnx_sp0 + (-36), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-12))));
    xi_st32(pnx_sp0 + (-40), (uint32_t)(arg2));
    xi_st32(pnx_sp0 + (-44), (uint32_t)(arg1));
    xi_st8(pnx_sp0 + (-6), (uint8_t)((uint8_t)t3));
    xi_st8(pnx_sp0 + (-5), (uint8_t)(0u));
    *out_eax = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-12));
    xi_st32(pnx_sp0 + (20), xi_ld32(pnx_sp0 + (-8)));
    t5 = pnx_gcall(0x101c9780u, 0x0u, 0u, 0u, 0u, 9u, (uint32_t)(uintptr_t)(arg1), (uint32_t)(uintptr_t)(arg2), (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-12))), (uint32_t)(uintptr_t)(arg4), (uint32_t)(uintptr_t)(in_ebp), (uint32_t)(uintptr_t)(in_ebx), (uint32_t)(uintptr_t)(in_edi), (uint32_t)(uintptr_t)(in_esi), (uint32_t)(uintptr_t)(t4));
    xi_st32(pnx_sp0 + (-32), (uint32_t)(0u));
    xi_st32(pnx_sp0 + (-36), (uint32_t)(0u));
    xi_st32(pnx_sp0 + (-40), (uint32_t)(0u));
    xi_st32(pnx_sp0 + (-44), (uint32_t)(arg4));
    xi_st32(pnx_sp0 + (-48), (uint32_t)(0x3f800000u));
    xi_st32(pnx_sp0 + (-52), (uint32_t)(0x3f800000u));
    xi_st32(pnx_sp0 + (-56), (uint32_t)((uint32_t)(int16_t)arg2));
    xi_st32(pnx_sp0 + (-60), (uint32_t)((uint32_t)(int16_t)t5));
    t6 = xi_ld32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, esi) + (0))) + (432));
    *out_edx = xi_ld32(XI_PTR(unsigned char *, esi) + (0));
    t7 = xi_ld32(XI_PTR(unsigned char *, esi) + (0));
    xi_st32(pnx_sp0 + (8), xi_ld32(pnx_sp0 + (-28)));
    (YmMenuShape_ExtraDraw(0u, XI_CAST(unsigned char *, t6), (uint32_t)(int16_t)t5, (uint32_t)(int16_t)arg2, 0x3f800000u, 0x3f800000u, arg4, 0u, 0u, 0u, in_ebp, in_ebx, t6, edi, in_edx, esi, in_fswx, in_ebp, in_ebx, edi, in_edx, esi, 0x3f800000u, 0x3f800000u, 0u, &pnx_callee_st, &pnx_callee_top, 0u, (uint32_t *)(uintptr_t)(out_eax), &pnx_callee_ebp, &pnx_callee_ebx, &pnx_callee_edi, (uint32_t *)(uintptr_t)(out_edx), &pnx_callee_esi), 0u);
    t8 = (*out_edx);
    *out_ebx = in_ebx;
    *out_esi = in_esi;
    *out_edi = in_edi;
    *out_ebp = in_ebp;
return (uint32_t)(uintptr_t)((uint32_t)(int16_t)(t5 + ((t8 & 0xffff0000u) | (uint16_t)(xi_ld16(XI_PTR(unsigned char *, t6) + (34)) - xi_ld16(XI_PTR(unsigned char *, t6) + (32)))) - 1u));
L_101ca220: ;
E_101ca220:
    xi_st32(pnx_sp0 + (-24), (uint32_t)(arg4));
    xi_st32(pnx_sp0 + (-28), (uint32_t)(arg3));
    xi_st32(pnx_sp0 + (-32), (uint32_t)(arg2));
    xi_st32(pnx_sp0 + (-36), (uint32_t)(arg1));
    *out_eax = arg4;
    xi_st32(pnx_sp0 + (28), xi_ld32(pnx_sp0 + (0)));
    t9 = pnx_gcall(0x101c9780u, 0x0u, 0u, 0u, 0u, 9u, (uint32_t)(uintptr_t)(arg1), (uint32_t)(uintptr_t)(arg2), (uint32_t)(uintptr_t)(arg3), (uint32_t)(uintptr_t)(arg4), (uint32_t)(uintptr_t)(in_edi), (uint32_t)(uintptr_t)(in_esi), (uint32_t)(uintptr_t)(xi_ld32(pnx_sp0 + (-12))), (uint32_t)(uintptr_t)(xi_ld32(pnx_sp0 + (-8))), (uint32_t)(uintptr_t)(xi_ld32(pnx_sp0 + (-4))));
    *out_ebx = in_ebx;
    *out_esi = in_esi;
    *out_edi = in_edi;
    *out_ebp = in_ebp;
    return (uint32_t)(int16_t)t9;
    return eax;
}
