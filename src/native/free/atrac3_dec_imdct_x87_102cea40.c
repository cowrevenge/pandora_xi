/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_102cea40.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "atrac3_dec_imdct_x87_102cea40.h"

void atrac3_dec_imdct_x87(uint32_t pnx_entry, uint32_t in_eax, uint32_t in_ebx, uint32_t in_ecx, uint32_t in_edi, uint32_t in_edx, uint32_t in_esi, uint32_t arg_0x4, double *pnx_st, unsigned *pnx_top, uint32_t pnx_fcw, uint32_t *out_ebx, uint32_t *out_edi, uint32_t *out_edx, uint32_t *out_esi)
{
    unsigned char pnx_frame[96];
    memset(pnx_frame, 0, sizeof pnx_frame);
    unsigned char *const pnx_sp0 = pnx_frame + 56;
double d1;
    double d10;
    double d11;
    double d12;
    double d13;
    double d14;
    double d15;
    double d17;
    double d2;
    double d3;
    double d4;
    double d5;
    double d6;
    double d7;
    double d8;
    double d9;
    uint32_t eax;
    uint32_t ebx;
    uint32_t ecx;
    uint32_t edi;
    uint32_t edx;
    uint32_t esi;
    uint32_t t16;
    uint32_t t18;
    double x0;
    double x1;
    double x2;
    double x3;
    ;
    switch (pnx_entry)
    {
    case 0x102cea50u: eax = in_eax; ecx = in_ecx; edx = in_edx; ebx = in_ebx; esi = in_esi; edi = in_edi; *out_ebx = xi_ld32(pnx_sp0 + (-16)); *out_edi = xi_ld32(pnx_sp0 + (-24)); *out_esi = xi_ld32(pnx_sp0 + (-20)); goto E_102cea50;
    case 0x102ceaf2u: eax = in_eax; ecx = in_ecx; edx = in_edx; ebx = in_ebx; esi = in_esi; edi = in_edi; x3 = xi_st(pnx_st, pnx_top, 0); x2 = xi_st(pnx_st, pnx_top, 1); x1 = xi_st(pnx_st, pnx_top, 2); x0 = xi_st(pnx_st, pnx_top, 3); (*pnx_top) = ((*pnx_top) + 4u) & 7u; *out_ebx = xi_ld32(pnx_sp0 + (-16)); *out_edi = xi_ld32(pnx_sp0 + (-24)); *out_esi = xi_ld32(pnx_sp0 + (-20)); goto E_102ceaf2;
    case 0x102ceb22u: eax = in_eax; ecx = in_ecx; edx = in_edx; ebx = in_ebx; esi = in_esi; edi = in_edi; x3 = xi_st(pnx_st, pnx_top, 0); x2 = xi_st(pnx_st, pnx_top, 1); x1 = xi_st(pnx_st, pnx_top, 2); x0 = xi_st(pnx_st, pnx_top, 3); (*pnx_top) = ((*pnx_top) + 4u) & 7u; *out_ebx = xi_ld32(pnx_sp0 + (-16)); *out_edi = xi_ld32(pnx_sp0 + (-24)); *out_esi = xi_ld32(pnx_sp0 + (-20)); goto E_102ceb22;
    case 0x102ceba3u: eax = in_eax; ecx = in_ecx; edx = in_edx; ebx = in_ebx; esi = in_esi; edi = in_edi; x3 = xi_st(pnx_st, pnx_top, 0); x2 = xi_st(pnx_st, pnx_top, 1); x1 = xi_st(pnx_st, pnx_top, 2); x0 = xi_st(pnx_st, pnx_top, 3); (*pnx_top) = ((*pnx_top) + 4u) & 7u; *out_ebx = xi_ld32(pnx_sp0 + (-16)); *out_edi = xi_ld32(pnx_sp0 + (-24)); *out_esi = xi_ld32(pnx_sp0 + (-20)); goto E_102ceba3;
    case 0x102cebd3u: eax = in_eax; ecx = in_ecx; edx = in_edx; ebx = in_ebx; esi = in_esi; edi = in_edi; x3 = xi_st(pnx_st, pnx_top, 0); x2 = xi_st(pnx_st, pnx_top, 1); x1 = xi_st(pnx_st, pnx_top, 2); x0 = xi_st(pnx_st, pnx_top, 3); (*pnx_top) = ((*pnx_top) + 4u) & 7u; *out_ebx = xi_ld32(pnx_sp0 + (-16)); *out_edi = xi_ld32(pnx_sp0 + (-24)); *out_esi = xi_ld32(pnx_sp0 + (-20)); goto E_102cebd3;
    case 0x102cebfbu: eax = in_eax; ecx = in_ecx; edx = in_edx; ebx = in_ebx; esi = in_esi; edi = in_edi; *out_ebx = xi_ld32(pnx_sp0 + (-16)); *out_edi = xi_ld32(pnx_sp0 + (-24)); *out_esi = xi_ld32(pnx_sp0 + (-20)); goto E_102cebfb;
    default: break;
    }
E_102cea40:
    eax = arg_0x4;
    ebx = arg_0x4 + 0x1000u;
L_102cea50: ;
E_102cea50:
    d1 = (double)xi_ldf32(XI_PTR(unsigned char *, eax) + (552));
    d2 = (double)(float)xi_fr(pnx_fcw, d1 - (double)xi_ldf32(XI_PTR(unsigned char *, eax) + (556)));
    d3 = xi_fr(pnx_fcw, d1 - (double)xi_ldf32(XI_PTR(unsigned char *, eax) + (556)));
    d4 = (double)xi_ldf32(XI_PTR(unsigned char *, eax) + (556));
    xi_stf32(XI_PTR(unsigned char *, eax) + (552), (uint32_t)((float)d3));
    d5 = (double)(float)xi_fr(pnx_fcw, xi_faddp(d1, d4));
    xi_stf32(XI_PTR(unsigned char *, eax) + (556), (uint32_t)((float)xi_fr(pnx_fcw, xi_faddp(d1, d4))));
    d6 = (double)xi_ldf32(XI_PTR(unsigned char *, eax) + (564));
    d7 = xi_fr(pnx_fcw, d6 + (double)xi_ldf32(XI_PTR(unsigned char *, eax) + (560)));
    d8 = (double)xi_ldf32(XI_PTR(unsigned char *, eax) + (560));
    arg_0x4 = xi_as_u32((float)((float)d7));
    xi_stf32(XI_PTR(unsigned char *, eax) + (564), (uint32_t)((float)d7));
    d9 = (double)(float)xi_fr(pnx_fcw, d6 - d8);
    xi_stf32(XI_PTR(unsigned char *, eax) + (560), (uint32_t)((float)xi_fr(pnx_fcw, d6 - d8)));
    ecx = eax + 0xb8u;
    edx = eax + 0x220u;
    esi = 0x103449d4u;
    edi = 0x10344a28u;
    x3 = xi_fr(pnx_fcw, xi_fr(pnx_fcw, (double)(XI_GLOBAL(uint32_t, 0x103449d0u)) * (double)xi_ldf32(XI_PTR(unsigned char *, eax) + (192))) + d9);
    x2 = xi_fr(pnx_fcw, xi_fr(pnx_fcw, (double)(XI_GLOBAL(uint32_t, 0x103449d0u)) * (double)xi_as_f32(arg_0x4)) + (double)xi_ldf32(XI_PTR(unsigned char *, eax) + (196)));
    x1 = xi_fr(pnx_fcw, xi_fr(pnx_fcw, (double)(XI_GLOBAL(uint32_t, 0x103449d0u)) * d5) + (double)xi_ldf32(XI_PTR(unsigned char *, eax) + (188)));
    x0 = xi_fr(pnx_fcw, xi_fr(pnx_fcw, (double)(XI_GLOBAL(uint32_t, 0x103449d0u)) * (double)xi_ldf32(XI_PTR(unsigned char *, eax) + (184))) + d2);
L_102ceaf2: ;
E_102ceaf2:
    if ((int32_t)(esi + 4u) <= (int32_t)0x10344a28u)
    {
        x3 = xi_fr(pnx_fcw, xi_faddp(x3, xi_fr(pnx_fcw, (double)xi_ldf32(XI_PTR(unsigned char *, edx) + (0)) * (double)xi_ldf32(XI_PTR(unsigned char *, edi) + (0)))));
        x2 = xi_fr(pnx_fcw, xi_faddp(x2, xi_fr(pnx_fcw, (double)xi_ldf32(XI_PTR(unsigned char *, edx) + (4)) * (double)xi_ldf32(XI_PTR(unsigned char *, esi) + (0)))));
        x1 = xi_fr(pnx_fcw, xi_faddp(x1, xi_fr(pnx_fcw, (double)xi_ldf32(XI_PTR(unsigned char *, edx) + (-4)) * (double)xi_ldf32(XI_PTR(unsigned char *, esi) + (0)))));
        esi = esi + 4u;
        x0 = xi_fr(pnx_fcw, xi_faddp(x0, xi_fr(pnx_fcw, (double)xi_ldf32(XI_PTR(unsigned char *, edx) + (-8)) * (double)xi_ldf32(XI_PTR(unsigned char *, edi) + (0)))));
        edx = edx - 0x10u;
        edi = edi - 4u;
        goto L_102ceaf2;
    }
    x3 = xi_fr(pnx_fcw, xi_faddp(x3, xi_fr(pnx_fcw, (double)xi_ldf32(XI_PTR(unsigned char *, edx) + (0)) * (double)xi_ldf32(XI_PTR(unsigned char *, edi) + (0)))));
    x2 = xi_fr(pnx_fcw, xi_faddp(x2, xi_fr(pnx_fcw, (double)xi_ldf32(XI_PTR(unsigned char *, edx) + (4)) * (double)xi_ldf32(XI_PTR(unsigned char *, esi) + (0)))));
    x1 = xi_fr(pnx_fcw, xi_faddp(x1, xi_fr(pnx_fcw, (double)xi_ldf32(XI_PTR(unsigned char *, edx) + (-4)) * (double)xi_ldf32(XI_PTR(unsigned char *, esi) + (0)))));
    x0 = xi_fr(pnx_fcw, xi_faddp(x0, xi_fr(pnx_fcw, (double)xi_ldf32(XI_PTR(unsigned char *, edx) + (-8)) * (double)xi_ldf32(XI_PTR(unsigned char *, edi) + (0)))));
E_102ceb22:
    d10 = (double)(float)xi_fr(pnx_fcw, x0 - x3);
    d11 = (double)(float)xi_fr(pnx_fcw, x3 + x0);
    xi_st32(XI_PTR(unsigned char *, eax) + (188), (uint32_t)(cow_f2bits(d11)));
    d12 = (double)(float)xi_fr(pnx_fcw, x1 - x2);
    arg_0x4 = xi_as_u32((float)((float)xi_fr(pnx_fcw, x2 + x1)));
    d13 = xi_fr(pnx_fcw, d11 * (double)(XI_GLOBAL(uint32_t, 0x103449d0u)));
    xi_st32(XI_PTR(unsigned char *, ecx) + (0), (uint32_t)(cow_f2bits(d10)));
    d14 = xi_fr(pnx_fcw, (double)(XI_GLOBAL(uint32_t, 0x103449d0u)) * (double)xi_ldf32(XI_PTR(unsigned char *, eax) + (0)));
    d15 = xi_fr(pnx_fcw, d13 + (double)xi_ldf32(XI_PTR(unsigned char *, eax) + (4)));
    xi_st32(XI_PTR(unsigned char *, eax) + (192), (uint32_t)(cow_f2bits(d12)));
    t16 = arg_0x4;
    d17 = xi_fr(pnx_fcw, (double)(XI_GLOBAL(uint32_t, 0x103449d0u)) * (double)xi_ldf32(XI_PTR(unsigned char *, eax) + (8)));
    xi_st32(XI_PTR(unsigned char *, eax) + (196), (uint32_t)(t16));
    edx = 0x103449d4u;
    esi = 0x10344a28u;
    x3 = xi_fr(pnx_fcw, xi_fr(pnx_fcw, (double)xi_as_f32(arg_0x4) * (double)(XI_GLOBAL(uint32_t, 0x103449d0u))) + (double)xi_ldf32(XI_PTR(unsigned char *, eax) + (12)));
    x2 = xi_fr(pnx_fcw, d17 + d12);
    x1 = xi_fr(pnx_fcw, d14 + d10);
    x0 = d15;
L_102ceba3: ;
E_102ceba3:
    if ((int32_t)(edx + 4u) <= (int32_t)0x10344a28u)
    {
        x3 = xi_fr(pnx_fcw, xi_faddp(x3, xi_fr(pnx_fcw, (double)xi_ldf32(XI_PTR(unsigned char *, ecx) + (4)) * (double)xi_ldf32(XI_PTR(unsigned char *, edx) + (0)))));
        x2 = xi_fr(pnx_fcw, xi_faddp(x2, xi_fr(pnx_fcw, (double)xi_ldf32(XI_PTR(unsigned char *, esi) + (0)) * (double)xi_ldf32(XI_PTR(unsigned char *, ecx) + (0)))));
        x1 = xi_fr(pnx_fcw, xi_faddp(x1, xi_fr(pnx_fcw, (double)xi_ldf32(XI_PTR(unsigned char *, ecx) + (-8)) * (double)xi_ldf32(XI_PTR(unsigned char *, esi) + (0)))));
        esi = esi - 4u;
        x0 = xi_fr(pnx_fcw, xi_faddp(x0, xi_fr(pnx_fcw, (double)xi_ldf32(XI_PTR(unsigned char *, ecx) + (-4)) * (double)xi_ldf32(XI_PTR(unsigned char *, edx) + (0)))));
        ecx = ecx - 8u;
        edx = edx + 4u;
        goto L_102ceba3;
    }
    x3 = xi_fr(pnx_fcw, xi_faddp(x3, xi_fr(pnx_fcw, (double)xi_ldf32(XI_PTR(unsigned char *, ecx) + (4)) * (double)xi_ldf32(XI_PTR(unsigned char *, edx) + (0)))));
    x2 = xi_fr(pnx_fcw, xi_faddp(x2, xi_fr(pnx_fcw, (double)xi_ldf32(XI_PTR(unsigned char *, esi) + (0)) * (double)xi_ldf32(XI_PTR(unsigned char *, ecx) + (0)))));
    x1 = xi_fr(pnx_fcw, xi_faddp(x1, xi_fr(pnx_fcw, (double)xi_ldf32(XI_PTR(unsigned char *, ecx) + (-8)) * (double)xi_ldf32(XI_PTR(unsigned char *, esi) + (0)))));
    x0 = xi_fr(pnx_fcw, xi_faddp(x0, xi_fr(pnx_fcw, (double)xi_ldf32(XI_PTR(unsigned char *, ecx) + (-4)) * (double)xi_ldf32(XI_PTR(unsigned char *, edx) + (0)))));
    edx = edx + 4u;
E_102cebd3:
    arg_0x4 = xi_as_u32((float)((float)x3));
    xi_stf32(XI_PTR(unsigned char *, eax) + (0), (uint32_t)((float)x1));
    t18 = arg_0x4;
    xi_stf32(XI_PTR(unsigned char *, eax) + (4), (uint32_t)((float)x0));
    xi_stf32(XI_PTR(unsigned char *, eax) + (8), (uint32_t)((float)x2));
    xi_st32(XI_PTR(unsigned char *, eax) + (12), (uint32_t)(t18));
    if (eax + 0x10u < ebx)
    {
        eax = eax + 0x10u;
        goto L_102cea50;
    }
    eax = eax + 0x10u;
E_102cebfb:
    *out_edx = edx;
    return;
}
