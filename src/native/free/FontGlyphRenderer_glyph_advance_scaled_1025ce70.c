/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_1025ce70.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "FontGlyphRenderer_glyph_advance_scaled_1025ce70.h"
#include "free_ftol_10311c6c_10311c6c.h"

uint32_t FontGlyphRenderer_glyph_advance_scaled(uint32_t pnx_entry, unsigned char *self, uint32_t in_ebp, uint32_t in_ebx, uint32_t in_edi, uint32_t in_esi, uint32_t in_fswx, uint32_t machine_ebp, uint32_t machine_ebx, uint32_t machine_edi, uint32_t machine_esi, uint32_t arg_0x4, uint32_t arg_0xc, double *pnx_st, unsigned *pnx_top, uint32_t pnx_fcw, uint32_t *out_eax, uint32_t *out_ebp, uint32_t *out_ebx, uint32_t *out_ecx, uint32_t *out_edi, uint32_t *out_edx, uint32_t *out_esi)
{
    unsigned char pnx_frame[108];
    memset(pnx_frame, 0, sizeof pnx_frame);
    unsigned char *const pnx_sp0 = pnx_frame + 68;
double d16;
    double d17;
    double d8;
    double d9;
    uint32_t eax;
    uint32_t ebp;
    uint32_t ebx;
    uint32_t ecx;
    uint32_t edi;
    uint32_t edx;
    uint32_t t1;
    uint32_t t10;
    uint32_t t11;
    uint32_t t12;
    uint32_t t13;
    uint32_t t14;
    uint32_t t15;
    uint32_t t2;
    uint32_t t3;
    uint32_t t4;
    uint32_t t5;
    uint32_t t6;
    uint32_t t7;
    double x0;
    ;
;
    switch (pnx_entry)
    {
    case 0x1025ceb8u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; in_edi = xi_ld32(pnx_sp0 + (-28)); in_esi = xi_ld32(pnx_sp0 + (-24)); in_ebp = xi_ld32(pnx_sp0 + (-20)); in_ebx = xi_ld32(pnx_sp0 + (-16)); x0 = xi_st(pnx_st, pnx_top, 0); *out_ebp = xi_ld32(pnx_sp0 + (-20)); *out_ebx = xi_ld32(pnx_sp0 + (-16)); *out_edi = xi_ld32(pnx_sp0 + (-28)); *out_esi = xi_ld32(pnx_sp0 + (-24)); goto E_1025ceb8;
    case 0x1025cefau: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; edi = machine_edi; in_edi = xi_ld32(pnx_sp0 + (-28)); in_esi = xi_ld32(pnx_sp0 + (-24)); in_ebp = xi_ld32(pnx_sp0 + (-20)); in_ebx = xi_ld32(pnx_sp0 + (-16)); x0 = xi_st(pnx_st, pnx_top, 0); *out_ebp = xi_ld32(pnx_sp0 + (-20)); *out_ebx = xi_ld32(pnx_sp0 + (-16)); *out_edi = xi_ld32(pnx_sp0 + (-28)); *out_esi = xi_ld32(pnx_sp0 + (-24)); goto E_1025cefa;
    default: break;
    }
E_1025ce70:
    xi_st32(pnx_sp0 + (-16), (uint32_t)(in_ebx));
    xi_st32(pnx_sp0 + (-20), (uint32_t)(in_ebp));
    xi_st32(pnx_sp0 + (-24), (uint32_t)(in_esi));
    xi_st32(pnx_sp0 + (-28), (uint32_t)(in_edi));
    xi_st32(pnx_sp0 + (-32), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-8))));
    t1 = ((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-8)) & 0xffff0000u) | xi_ld16(XI_PTR(unsigned char *, arg_0x4) + (0));
    xi_st32(pnx_sp0 + (-36), (uint32_t)(t1));
    *out_edx = t1;
    t2 = xi_ld32(self + (4));
    t3 = arg_0x4;
    xi_st32(pnx_sp0 + (-40), xi_ld32(pnx_sp0 + (-28)));
    pnx_gcall((uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, t2) + (0))) + (24))), 0x10u, 0u, 0u, 0u, 3u, (uint32_t)(uintptr_t)(t2), (uint32_t)(uintptr_t)(t1), (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0 + (-8))));
    t4 = (*out_ecx);
    t5 = (*out_edx);
    t6 = xi_ld8(pnx_sp0 + (-4));
    t7 = arg_0xc;
    arg_0x4 = (float)((float)(double)(int32_t)t7);
    arg_0xc = (uint32_t)((uint32_t)(int8_t)t6);
    d8 = (double)arg_0x4;
    d9 = xi_fr(pnx_fcw, (double)(int32_t)arg_0xc * (double)xi_ldf32(self + (12)));
    if (d8 < d9)
    {
        edx = t5;
        edi = 0u;
        x0 = xi_fr(pnx_fcw, (double)(int32_t)arg_0xc * (double)xi_ldf32(self + (12)));
        goto L_1025cefa;
    }
    eax = ((uint32_t)(int8_t)t6 & 0xffff0000u) | (uint16_t)xi_fsw(d8, d9, (*pnx_top), 1u, in_fswx);
    ecx = t4;
    edx = t5;
    ebx = 0u;
    ebp = t3;
    edi = 0u;
    x0 = xi_fr(pnx_fcw, (double)(int32_t)arg_0xc * (double)xi_ldf32(self + (12)));
L_1025ceb8: ;
E_1025ceb8:
    xi_fpush(pnx_st, pnx_top, x0);
    xi_st32(pnx_sp0 + (28), xi_ld32(pnx_sp0 + (-28)));
    t10 = free_ftol_10311c6c(pnx_st, pnx_top, pnx_fcw, (uint32_t *)(uintptr_t)(out_edx));
    xi_st32(pnx_sp0 + (-32), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-8))));
    xi_st32(pnx_sp0 + (-12), (uint32_t)(ebx + t10));
    t11 = ((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-8)) & 0xffff0000u) | xi_ld16(XI_PTR(unsigned char *, ebp + edi * 2u + 2u));
    xi_st32(pnx_sp0 + (-36), (uint32_t)(t11));
    *out_eax = t11;
    *out_edx = xi_ld32(XI_PTR(unsigned char *, xi_ld32(self + (4))) + (0));
    t12 = xi_ld32(XI_PTR(unsigned char *, xi_ld32(self + (4))) + (0));
    t13 = pnx_gcall((uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, t12) + (24))), 0x10u, 0u, 0u, 0u, 3u, (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(xi_ld32(self + (4)))), (uint32_t)(uintptr_t)(t11), (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-8))));
    t14 = (*out_edx);
    t15 = (uint32_t)(int8_t)xi_ld8(pnx_sp0 + (-4));
    arg_0xc = (uint32_t)(t15);
    d16 = xi_fr(pnx_fcw, (double)(int32_t)xi_ld32(pnx_sp0 + (-12)) + xi_fr(pnx_fcw, (double)(int32_t)arg_0xc * (double)xi_ldf32(self + (12))));
    d17 = (double)arg_0x4;
    if ((xi_fsw(d16, d17, (*pnx_top), 1u, in_fswx) & 0x4100u) != 0u)
    {
        eax = xi_fsw(d16, d17, (*pnx_top), 1u, in_fswx) & 0x4100u;
        ecx = t15;
        edx = t14;
        ebx = ebx + t10;
        edi = edi + 1u;
        x0 = xi_fr(pnx_fcw, (double)(int32_t)arg_0xc * (double)xi_ldf32(self + (12)));
        goto L_1025ceb8;
    }
    edx = t14;
    edi = edi + 1u;
    x0 = xi_fr(pnx_fcw, (double)(int32_t)arg_0xc * (double)xi_ldf32(self + (12)));
L_1025cefa: ;
E_1025cefa:
    *out_ebx = in_ebx;
    *out_esi = in_esi;
    *out_edi = in_edi;
    *out_ebp = in_ebp;
    *out_edx = edx;
    return edi;
    return eax;
}
