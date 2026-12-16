/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_1030b0a0.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "D3DX_jpeg_idct_float_1030b0a0.h"
#include "free_ftol_10311c6c_10311c6c.h"

void D3DX_jpeg_idct_float(uint32_t pnx_entry, uint32_t in_eax, uint32_t in_ebp, uint32_t in_ebx, uint32_t in_ecx, uint32_t in_edi, uint32_t in_edx, uint32_t in_esi, uint32_t machine_edi, uint32_t machine_esi, uint32_t arg_0x4, uint32_t arg_0x8, uint32_t arg_0xc, uint32_t arg_0x10, uint32_t arg_0x14, double *pnx_st, unsigned *pnx_top, uint32_t pnx_fcw, uint32_t *out_ebp, uint32_t *out_ebx, uint32_t *out_edi, uint32_t *out_edx, uint32_t *out_esi)
{
    uint32_t pnx_callee_edx = 0u;
    double pnx_callee_st = 0.0;
    unsigned pnx_callee_top = 0u;
    unsigned char pnx_frame[368];
    memset(pnx_frame, 0, sizeof pnx_frame);
    unsigned char *const pnx_sp0 = pnx_frame + 328;
double d10;
    double d12;
    double d13;
    double d14;
    double d15;
    double d16;
    double d17;
    double d19;
    double d21;
    double d24;
    double d25;
    double d26;
    double d27;
    double d28;
    double d29;
    double d3;
    double d30;
    double d31;
    double d32;
    double d33;
    double d34;
    double d35;
    double d36;
    double d37;
    double d38;
    double d39;
    double d40;
    double d41;
    double d42;
    double d43;
    double d47;
    double d48;
    double d49;
    double d50;
    double d51;
    double d52;
    double d53;
    double d54;
    double d55;
    double d56;
    double d57;
    double d58;
    double d59;
    double d60;
    double d61;
    double d62;
    double d63;
    double d68;
    double d7;
    double d73;
    double d78;
    double d8;
    double d83;
    double d88;
    double d93;
    double d98;
    uint32_t eax;
    uint32_t ecx;
    uint32_t edi;
    uint32_t edx;
    uint32_t esi;
    uint32_t loc_10;
    double loc_10_f;
    uint32_t loc_120;
    uint32_t loc_124;
    uint32_t loc_128;
    uint32_t loc_14;
    uint32_t loc_1c;
    uint32_t loc_4;
    uint32_t t1;
    uint32_t t100;
    uint32_t t101;
    uint32_t t102;
    uint32_t t11;
    uint32_t t18;
    uint32_t t2;
    uint32_t t20;
    uint32_t t22;
    uint32_t t23;
    uint32_t t4;
    uint32_t t44;
    uint32_t t45;
    uint32_t t46;
    uint32_t t5;
    uint32_t t6;
    uint32_t t64;
    uint32_t t65;
    uint32_t t66;
    uint32_t t67;
    uint32_t t69;
    uint32_t t70;
    uint32_t t71;
    uint32_t t72;
    uint32_t t74;
    uint32_t t75;
    uint32_t t76;
    uint32_t t77;
    uint32_t t79;
    uint32_t t80;
    uint32_t t81;
    uint32_t t82;
    uint32_t t84;
    uint32_t t85;
    uint32_t t86;
    uint32_t t87;
    uint32_t t89;
    uint32_t t9;
    uint32_t t90;
    uint32_t t91;
    uint32_t t92;
    uint32_t t94;
    uint32_t t95;
    uint32_t t96;
    uint32_t t97;
    uint32_t t99;
    double x0;
    double x1;
    double x2;
    double x3;
    ;
;
    switch (pnx_entry)
    {
    case 0x1030b0dfu: eax = in_eax; ecx = in_ecx; edx = in_edx; esi = machine_esi; edi = machine_edi; loc_128 = xi_ld32(pnx_sp0 + (-296)); loc_124 = xi_ld32(pnx_sp0 + (-292)); loc_120 = xi_ld32(pnx_sp0 + (-288)); loc_1c = xi_ld32(pnx_sp0 + (-28)); loc_14 = xi_ld32(pnx_sp0 + (-20)); loc_10_f = xi_ldf32(pnx_sp0 + (-16)); loc_4 = xi_ld32(pnx_sp0 + (-4)); x1 = xi_st(pnx_st, pnx_top, 0); x0 = xi_st(pnx_st, pnx_top, 1); (*pnx_top) = ((*pnx_top) + 2u) & 7u; goto E_1030b0df;
    case 0x1030b118u: eax = in_eax; ecx = in_ecx; edx = in_edx; esi = machine_esi; edi = machine_edi; loc_128 = xi_ld32(pnx_sp0 + (-296)); loc_124 = xi_ld32(pnx_sp0 + (-292)); loc_120 = xi_ld32(pnx_sp0 + (-288)); loc_1c = xi_ld32(pnx_sp0 + (-28)); loc_14 = xi_ld32(pnx_sp0 + (-20)); loc_10_f = xi_ldf32(pnx_sp0 + (-16)); loc_4 = xi_ld32(pnx_sp0 + (-4)); x1 = xi_st(pnx_st, pnx_top, 0); x0 = xi_st(pnx_st, pnx_top, 1); (*pnx_top) = ((*pnx_top) + 2u) & 7u; goto E_1030b118;
    case 0x1030b14bu: eax = in_eax; ecx = in_ecx; edx = in_edx; esi = machine_esi; edi = machine_edi; loc_128 = xi_ld32(pnx_sp0 + (-296)); loc_124 = xi_ld32(pnx_sp0 + (-292)); loc_120 = xi_ld32(pnx_sp0 + (-288)); loc_1c = xi_ld32(pnx_sp0 + (-28)); loc_14 = xi_ld32(pnx_sp0 + (-20)); loc_10_f = xi_ldf32(pnx_sp0 + (-16)); loc_4 = xi_ld32(pnx_sp0 + (-4)); x1 = xi_st(pnx_st, pnx_top, 0); x0 = xi_st(pnx_st, pnx_top, 1); (*pnx_top) = ((*pnx_top) + 2u) & 7u; goto E_1030b14b;
    case 0x1030b2c1u: eax = in_eax; ecx = in_ecx; edx = in_edx; esi = machine_esi; edi = machine_edi; loc_128 = xi_ld32(pnx_sp0 + (-296)); loc_124 = xi_ld32(pnx_sp0 + (-292)); loc_120 = xi_ld32(pnx_sp0 + (-288)); loc_1c = xi_ld32(pnx_sp0 + (-28)); loc_14 = xi_ld32(pnx_sp0 + (-20)); loc_10_f = xi_ldf32(pnx_sp0 + (-16)); loc_4 = xi_ld32(pnx_sp0 + (-4)); x1 = xi_st(pnx_st, pnx_top, 0); x0 = xi_st(pnx_st, pnx_top, 1); (*pnx_top) = ((*pnx_top) + 2u) & 7u; goto E_1030b2c1;
    case 0x1030b2d2u: eax = in_eax; ecx = in_ecx; edx = in_edx; esi = machine_esi; edi = machine_edi; loc_128 = xi_ld32(pnx_sp0 + (-296)); loc_124 = xi_ld32(pnx_sp0 + (-292)); loc_120 = xi_ld32(pnx_sp0 + (-288)); loc_1c = xi_ld32(pnx_sp0 + (-28)); loc_14 = xi_ld32(pnx_sp0 + (-20)); loc_10_f = xi_ldf32(pnx_sp0 + (-16)); loc_4 = xi_ld32(pnx_sp0 + (-4)); x1 = xi_st(pnx_st, pnx_top, 0); x0 = xi_st(pnx_st, pnx_top, 1); (*pnx_top) = ((*pnx_top) + 2u) & 7u; goto E_1030b2d2;
    case 0x1030b2e1u: eax = in_eax; ecx = in_ecx; edx = in_edx; esi = machine_esi; edi = machine_edi; loc_128 = xi_ld32(pnx_sp0 + (-296)); loc_124 = xi_ld32(pnx_sp0 + (-292)); loc_120 = xi_ld32(pnx_sp0 + (-288)); loc_1c = xi_ld32(pnx_sp0 + (-28)); loc_14 = xi_ld32(pnx_sp0 + (-20)); loc_10 = xi_ld32(pnx_sp0 + (-16)); loc_4 = xi_ld32(pnx_sp0 + (-4)); x1 = xi_st(pnx_st, pnx_top, 0); x0 = xi_st(pnx_st, pnx_top, 1); (*pnx_top) = ((*pnx_top) + 2u) & 7u; goto E_1030b2e1;
    case 0x1030b397u: eax = in_eax; ecx = in_ecx; edx = in_edx; esi = machine_esi; edi = machine_edi; x3 = xi_st(pnx_st, pnx_top, 0); x2 = xi_st(pnx_st, pnx_top, 1); x1 = xi_st(pnx_st, pnx_top, 2); x0 = xi_st(pnx_st, pnx_top, 3); (*pnx_top) = ((*pnx_top) + 4u) & 7u; goto E_1030b397;
    case 0x1030b3b1u: eax = in_eax; ecx = in_ecx; edx = in_edx; esi = machine_esi; edi = machine_edi; x3 = xi_st(pnx_st, pnx_top, 0); x2 = xi_st(pnx_st, pnx_top, 1); x1 = xi_st(pnx_st, pnx_top, 2); x0 = xi_st(pnx_st, pnx_top, 3); (*pnx_top) = ((*pnx_top) + 4u) & 7u; goto E_1030b3b1;
    case 0x1030b3cfu: eax = in_eax; ecx = in_ecx; edx = in_edx; esi = machine_esi; edi = machine_edi; x2 = xi_st(pnx_st, pnx_top, 0); x1 = xi_st(pnx_st, pnx_top, 1); x0 = xi_st(pnx_st, pnx_top, 2); (*pnx_top) = ((*pnx_top) + 3u) & 7u; goto E_1030b3cf;
    case 0x1030b3ebu: eax = in_eax; ecx = in_ecx; edx = in_edx; esi = machine_esi; edi = machine_edi; x2 = xi_st(pnx_st, pnx_top, 0); x1 = xi_st(pnx_st, pnx_top, 1); x0 = xi_st(pnx_st, pnx_top, 2); (*pnx_top) = ((*pnx_top) + 3u) & 7u; goto E_1030b3eb;
    case 0x1030b406u: eax = in_eax; ecx = in_ecx; edx = in_edx; esi = machine_esi; edi = machine_edi; x2 = xi_st(pnx_st, pnx_top, 0); x1 = xi_st(pnx_st, pnx_top, 1); x0 = xi_st(pnx_st, pnx_top, 2); (*pnx_top) = ((*pnx_top) + 3u) & 7u; goto E_1030b406;
    case 0x1030b41fu: eax = in_eax; ecx = in_ecx; edx = in_edx; esi = machine_esi; edi = machine_edi; x1 = xi_st(pnx_st, pnx_top, 0); x0 = xi_st(pnx_st, pnx_top, 1); (*pnx_top) = ((*pnx_top) + 2u) & 7u; goto E_1030b41f;
    case 0x1030b43bu: eax = in_eax; ecx = in_ecx; edx = in_edx; esi = machine_esi; edi = machine_edi; x1 = xi_st(pnx_st, pnx_top, 0); x0 = xi_st(pnx_st, pnx_top, 1); (*pnx_top) = ((*pnx_top) + 2u) & 7u; goto E_1030b43b;
    case 0x1030b457u: eax = in_eax; ecx = in_ecx; edx = in_edx; esi = machine_esi; edi = machine_edi; x1 = xi_st(pnx_st, pnx_top, 0); x0 = xi_st(pnx_st, pnx_top, 1); (*pnx_top) = ((*pnx_top) + 2u) & 7u; goto E_1030b457;
    case 0x1030b478u: eax = in_eax; ecx = in_ecx; edx = in_edx; esi = machine_esi; edi = machine_edi; x1 = xi_st(pnx_st, pnx_top, 0); x0 = xi_st(pnx_st, pnx_top, 1); (*pnx_top) = ((*pnx_top) + 2u) & 7u; goto E_1030b478;
    default: break;
    }
E_1030b0a0:
    xi_st32(pnx_sp0 + (-4), (uint32_t)(in_ebp));
    t1 = xi_ld32(XI_PTR(unsigned char *, arg_0x4) + (284)) + 0x80u;
    xi_st32(pnx_sp0 + (-20), (uint32_t)(t1));
    xi_st32(pnx_sp0 + (-288), (uint32_t)(in_ebx));
    xi_st32(pnx_sp0 + (-292), (uint32_t)(in_esi));
    xi_st32(pnx_sp0 + (-28), (uint32_t)(8u));
    xi_st32(pnx_sp0 + (-296), (uint32_t)(in_edi));
    eax = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-284));
    ecx = xi_ld32(XI_PTR(unsigned char *, arg_0x8) + (80));
    edx = arg_0xc;
    esi = in_esi;
    loc_4 = in_ebp;
    loc_14 = t1;
    loc_120 = in_ebx;
    loc_124 = in_esi;
    loc_1c = 8u;
    loc_128 = in_edi;
    loc_10_f = (double)xi_ldf32(pnx_sp0 + (-16));
    x1 = (double)(XI_GLOBAL(uint32_t, 0x103496a8u));
    x0 = (double)(XI_GLOBAL(uint32_t, 0x103456e8u));
L_1030b0df: ;
E_1030b0df:
    if ((xi_ld16(XI_PTR(unsigned char *, edx) + (16)) | xi_ld16(XI_PTR(unsigned char *, edx) + (32)) | xi_ld16(XI_PTR(unsigned char *, edx) + (48)) | xi_ld16(XI_PTR(unsigned char *, edx) + (64)) | xi_ld16(XI_PTR(unsigned char *, edx) + (80)) | xi_ld16(XI_PTR(unsigned char *, edx) + (96)) | xi_ld16(XI_PTR(unsigned char *, edx) + (112))) != 0u)
    {
        esi = (esi & 0xffff0000u) | xi_ld16(XI_PTR(unsigned char *, edx) + (112));
        edi = xi_ld16(XI_PTR(unsigned char *, edx) + (96));
E_1030b14b:
        xi_st32(XI_PTRP(unsigned char *, pnx_sp0) + (4), (uint32_t)((uint32_t)(int16_t)xi_ld16(XI_PTR(unsigned char *, edx) + (0))));
        t4 = (uint32_t)(int16_t)xi_ld16(XI_PTR(unsigned char *, edx) + (32));
        t5 = arg_0x4;
        arg_0x4 = (uint32_t)(t4);
        t6 = (uint32_t)(int16_t)xi_ld16(XI_PTR(unsigned char *, edx) + (64));
        arg_0xc = (uint32_t)(t6);
        d7 = xi_fr(pnx_fcw, (double)xi_ldf32(XI_PTR(unsigned char *, ecx) + (64)) * (double)(int32_t)arg_0x4);
        d8 = xi_fr(pnx_fcw, (double)(int32_t)t5 * (double)xi_ldf32(XI_PTR(unsigned char *, ecx) + (0)));
        arg_0x4 = xi_as_u32((float)((float)d7));
        t9 = arg_0xc;
        d10 = (double)xi_ldf32(XI_PTR(unsigned char *, ecx) + (128));
        arg_0xc = (uint32_t)((uint32_t)(int16_t)edi);
        t11 = xi_ld16(XI_PTR(unsigned char *, edx) + (16));
        d12 = xi_fr(pnx_fcw, (double)xi_ldf32(XI_PTR(unsigned char *, ecx) + (192)) * (double)(int32_t)arg_0xc);
        arg_0xc = (float)((float)d12);
        d13 = xi_fr(pnx_fcw, d10 * (double)(int32_t)t9);
        arg_0x8 = xi_as_u32((float)((float)xi_fr(pnx_fcw, d13 + d8)));
        d14 = xi_fr(pnx_fcw, (double)arg_0xc + (double)xi_as_f32(arg_0x4));
        d15 = xi_fr(pnx_fcw, d14 + (double)xi_as_f32(arg_0x8));
        d16 = xi_fr(pnx_fcw, xi_fr(pnx_fcw, xi_fr(pnx_fcw, (double)xi_as_f32(arg_0x4) - (double)arg_0xc) * x0) - xi_fr(pnx_fcw, (double)arg_0xc + (double)xi_as_f32(arg_0x4)));
        xi_stf32(pnx_sp0 + (-24), (float)((float)(double)(float)d15));
        d17 = (double)xi_as_f32(arg_0x8);
        arg_0x8 = (uint32_t)((uint32_t)(int16_t)t11);
        t18 = xi_ld16(XI_PTR(unsigned char *, edx) + (48));
        arg_0xc = (float)((float)xi_fr(pnx_fcw, d17 - d14));
        arg_0x4 = xi_as_u32((float)((float)xi_fr(pnx_fcw, d16 + xi_fr(pnx_fcw, d8 - d13))));
        d19 = xi_fr(pnx_fcw, d8 - d13);
        t20 = arg_0x8;
        d21 = (double)xi_ldf32(XI_PTR(unsigned char *, ecx) + (32));
        arg_0x8 = (uint32_t)((uint32_t)(int16_t)t18);
        t22 = (uint32_t)(int16_t)xi_ld16(XI_PTR(unsigned char *, edx) + (80));
        t23 = arg_0x8;
        d24 = (double)xi_ldf32(XI_PTR(unsigned char *, ecx) + (96));
        arg_0x8 = (uint32_t)(t22);
        d25 = xi_fr(pnx_fcw, (double)xi_ldf32(XI_PTR(unsigned char *, ecx) + (160)) * (double)(int32_t)arg_0x8);
        xi_st32(pnx_sp0 + (-16), (uint32_t)((uint32_t)(int16_t)esi));
        arg_0x8 = (float)((float)d25);
        d26 = xi_fr(pnx_fcw, (double)arg_0x8 + xi_fr(pnx_fcw, d24 * (double)(int32_t)t23));
        d27 = xi_fr(pnx_fcw, (double)xi_ldf32(XI_PTR(unsigned char *, ecx) + (224)) * (double)(int32_t)(uint32_t)(int16_t)esi);
        xi_stf32(pnx_sp0 + (-12), (float)((float)(double)(float)d26));
        d28 = xi_fr(pnx_fcw, (double)arg_0x8 - xi_fr(pnx_fcw, d24 * (double)(int32_t)t23));
        arg_0x8 = (float)((float)d28);
        d29 = (double)(float)xi_fr(pnx_fcw, d27 + xi_fr(pnx_fcw, d21 * (double)(int32_t)t20));
        xi_stf32(pnx_sp0 + (-8), (float)((float)d29));
        d30 = xi_fr(pnx_fcw, d21 * (double)(int32_t)t20);
        d31 = xi_fr(pnx_fcw, d30 - d27);
        d32 = xi_fr(pnx_fcw, xi_fr(pnx_fcw, d31 + (double)arg_0x8) * x1);
        xi_stf32(pnx_sp0 + (-16), (float)((float)(double)(float)d32));
        d33 = xi_fr(pnx_fcw, xi_fr(pnx_fcw, xi_fr(pnx_fcw, d29 - (double)(float)d26) * x0) - xi_fr(pnx_fcw, xi_fr(pnx_fcw, (double)(float)d32 - xi_fr(pnx_fcw, (double)arg_0x8 * (double)(XI_GLOBAL(uint32_t, 0x103496a4u)))) - xi_fr(pnx_fcw, d29 + (double)(float)d26)));
        d34 = xi_fr(pnx_fcw, xi_fr(pnx_fcw, (double)(float)d32 - xi_fr(pnx_fcw, (double)arg_0x8 * (double)(XI_GLOBAL(uint32_t, 0x103496a4u)))) - xi_fr(pnx_fcw, d29 + (double)(float)d26));
        xi_stf32(pnx_sp0 + (-8), (float)((float)(double)(float)d33));
        d35 = xi_fr(pnx_fcw, xi_fr(pnx_fcw, xi_fr(pnx_fcw, d31 * (double)(XI_GLOBAL(uint32_t, 0x103496a0u))) - (double)(float)d32) + d33);
        xi_stf32(pnx_sp0 + (-12), (float)((float)(double)(float)d35));
        pnx_st[(*pnx_top) & 7u] = d35;
        d36 = xi_fr(pnx_fcw, d29 + (double)(float)d26);
        xi_stf32(XI_PTR(unsigned char *, eax) + (0), (uint32_t)((float)xi_fr(pnx_fcw, d36 + (double)(float)d15)));
        d37 = xi_fr(pnx_fcw, (double)xi_ldf32(pnx_sp0 + (-24)) - d36);
        xi_stf32(XI_PTR(unsigned char *, eax) + (224), (uint32_t)((float)d37));
        d38 = xi_fr(pnx_fcw, (double)xi_as_f32(arg_0x4) + d34);
        xi_stf32(XI_PTR(unsigned char *, eax) + (32), (uint32_t)((float)d38));
        d39 = xi_fr(pnx_fcw, (double)xi_as_f32(arg_0x4) - d34);
        xi_stf32(XI_PTR(unsigned char *, eax) + (192), (uint32_t)((float)d39));
        d40 = xi_fr(pnx_fcw, (double)xi_ldf32(pnx_sp0 + (-8)) + xi_fr(pnx_fcw, d19 - d16));
        xi_stf32(XI_PTR(unsigned char *, eax) + (64), (uint32_t)((float)d40));
        d41 = xi_fr(pnx_fcw, xi_fr(pnx_fcw, d19 - d16) - (double)xi_ldf32(pnx_sp0 + (-8)));
        xi_stf32(XI_PTR(unsigned char *, eax) + (160), (uint32_t)((float)d41));
        d42 = xi_fr(pnx_fcw, (double)xi_ldf32(pnx_sp0 + (-12)) + (double)arg_0xc);
        xi_stf32(XI_PTR(unsigned char *, eax) + (128), (uint32_t)((float)d42));
        d43 = xi_fr(pnx_fcw, (double)arg_0xc - (double)xi_ldf32(pnx_sp0 + (-12)));
        xi_stf32(XI_PTR(unsigned char *, eax) + (96), (uint32_t)((float)d43));
        esi = (uint32_t)(int16_t)esi;
        loc_4 = xi_ld32(pnx_sp0 + (-4));
        loc_14 = xi_ld32(pnx_sp0 + (-20));
        loc_120 = xi_ld32(pnx_sp0 + (-288));
        loc_124 = xi_ld32(pnx_sp0 + (-292));
        loc_1c = xi_ld32(pnx_sp0 + (-28));
        loc_128 = xi_ld32(pnx_sp0 + (-296));
        loc_10_f = (double)xi_ldf32(pnx_sp0 + (-16));
    }
    else
    {
E_1030b118:
        t2 = xi_ld16(XI_PTR(unsigned char *, edx) + (0));
        arg_0x4 = (uint32_t)((uint32_t)(int16_t)t2);
        d3 = xi_fr(pnx_fcw, (double)(int32_t)arg_0x4 * (double)xi_ldf32(XI_PTR(unsigned char *, ecx) + (0)));
        xi_stf32(XI_PTR(unsigned char *, eax) + (0), (uint32_t)((float)d3));
        xi_stf32(XI_PTR(unsigned char *, eax) + (32), (uint32_t)((float)d3));
        xi_stf32(XI_PTR(unsigned char *, eax) + (64), (uint32_t)((float)d3));
        xi_stf32(XI_PTR(unsigned char *, eax) + (96), (uint32_t)((float)d3));
        xi_stf32(XI_PTR(unsigned char *, eax) + (128), (uint32_t)((float)d3));
        xi_stf32(XI_PTR(unsigned char *, eax) + (160), (uint32_t)((float)d3));
        xi_stf32(XI_PTR(unsigned char *, eax) + (192), (uint32_t)((float)d3));
        xi_stf32(XI_PTR(unsigned char *, eax) + (224), (uint32_t)((float)d3));
        esi = (uint32_t)(int16_t)t2;
        loc_4 = xi_ld32(pnx_sp0 + (-4));
        loc_14 = xi_ld32(pnx_sp0 + (-20));
        loc_120 = xi_ld32(pnx_sp0 + (-288));
        loc_124 = xi_ld32(pnx_sp0 + (-292));
        loc_1c = xi_ld32(pnx_sp0 + (-28));
        loc_128 = xi_ld32(pnx_sp0 + (-296));
        loc_10_f = (double)xi_ldf32(pnx_sp0 + (-16));
    }
E_1030b2c1:
    xi_st32(pnx_sp0 + (-28), (uint32_t)(loc_1c - 1u));
    if (loc_1c != 1u)
    {
        eax = eax + 4u;
        ecx = ecx + 4u;
        edx = edx + 2u;
        loc_1c = loc_1c - 1u;
        goto L_1030b0df;
    }
    edx = edx + 2u;
E_1030b2d2:
    xi_st32(pnx_sp0 + (-16), (uint32_t)(0u));
    esi = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-276));
    loc_10 = 0u;
L_1030b2e1: ;
E_1030b2e1:
    t44 = arg_0x10;
    t45 = arg_0x14;
    t46 = xi_ld32(XI_PTR(unsigned char *, loc_10 * 4u + arg_0x10));
    d47 = xi_fr(pnx_fcw, (double)xi_ldf32(XI_PTR(unsigned char *, esi) + (8)) + (double)xi_ldf32(XI_PTR(unsigned char *, esi) + (-8)));
    arg_0x8 = (float)((float)d47);
    d48 = xi_fr(pnx_fcw, (double)xi_ldf32(XI_PTR(unsigned char *, esi) + (0)) + (double)xi_ldf32(XI_PTR(unsigned char *, esi) + (16)));
    d49 = xi_fr(pnx_fcw, d48 + (double)arg_0x8);
    d50 = xi_fr(pnx_fcw, xi_fr(pnx_fcw, xi_fr(pnx_fcw, (double)xi_ldf32(XI_PTR(unsigned char *, esi) + (0)) - (double)xi_ldf32(XI_PTR(unsigned char *, esi) + (16))) * x0) - xi_fr(pnx_fcw, (double)xi_ldf32(XI_PTR(unsigned char *, esi) + (0)) + (double)xi_ldf32(XI_PTR(unsigned char *, esi) + (16))));
    d51 = xi_fr(pnx_fcw, (double)xi_ldf32(XI_PTR(unsigned char *, esi) + (-8)) - (double)xi_ldf32(XI_PTR(unsigned char *, esi) + (8)));
    xi_stf32(pnx_sp0 + (-24), (float)((float)(double)(float)d49));
    d52 = xi_fr(pnx_fcw, (double)arg_0x8 - d48);
    arg_0xc = (float)((float)d52);
    arg_0x4 = (float)((float)xi_fr(pnx_fcw, d50 + d51));
    d53 = xi_fr(pnx_fcw, (double)xi_ldf32(XI_PTR(unsigned char *, esi) + (12)) + (double)xi_ldf32(XI_PTR(unsigned char *, esi) + (4)));
    xi_stf32(pnx_sp0 + (-12), (float)((float)(double)(float)d53));
    d54 = xi_fr(pnx_fcw, (double)xi_ldf32(XI_PTR(unsigned char *, esi) + (12)) - (double)xi_ldf32(XI_PTR(unsigned char *, esi) + (4)));
    arg_0x8 = (float)((float)d54);
    d55 = xi_fr(pnx_fcw, (double)xi_ldf32(XI_PTR(unsigned char *, esi) + (20)) + (double)xi_ldf32(XI_PTR(unsigned char *, esi) + (-4)));
    xi_stf32(pnx_sp0 + (-8), (float)((float)(double)(float)d55));
    d56 = xi_fr(pnx_fcw, (double)xi_ldf32(XI_PTR(unsigned char *, esi) + (-4)) - (double)xi_ldf32(XI_PTR(unsigned char *, esi) + (20)));
    xi_stf32(pnx_sp0 + (-28), (float)((float)(double)(float)d56));
    d57 = xi_fr(pnx_fcw, xi_fr(pnx_fcw, xi_fr(pnx_fcw, xi_fr(pnx_fcw, (double)(float)d56 + (double)arg_0x8) * x1) - xi_fr(pnx_fcw, (double)arg_0x8 * (double)(XI_GLOBAL(uint32_t, 0x103496a4u)))) - xi_fr(pnx_fcw, d53 + (double)(float)d55));
    d58 = xi_fr(pnx_fcw, xi_fr(pnx_fcw, (double)(float)d56 + (double)arg_0x8) * x1);
    arg_0x8 = (float)((float)d57);
    d59 = (double)(float)xi_fr(pnx_fcw, xi_fr(pnx_fcw, xi_fr(pnx_fcw, (double)(float)d55 - (double)(float)d53) * x0) - d57);
    xi_stf32(pnx_sp0 + (-8), (float)((float)d59));
    d60 = xi_fr(pnx_fcw, xi_fr(pnx_fcw, xi_fr(pnx_fcw, (double)(float)d56 * (double)(XI_GLOBAL(uint32_t, 0x103496a0u))) - d58) + xi_fr(pnx_fcw, xi_fr(pnx_fcw, xi_fr(pnx_fcw, (double)(float)d55 - (double)(float)d53) * x0) - d57));
    xi_stf32(pnx_sp0 + (-12), (float)((float)(double)(float)d60));
    *out_edx = edx;
    d61 = xi_fr(pnx_fcw, (double)(float)d49 + xi_fr(pnx_fcw, d53 + (double)(float)d55));
    d62 = xi_fr(pnx_fcw, d53 + (double)(float)d55);
    d63 = xi_fr(pnx_fcw, d51 - d50);
    (*pnx_top) = ((*pnx_top) - 4u) & 7u;
    xi_fpush(pnx_st, pnx_top, d61);
    xi_st32(pnx_sp0 + (-300), xi_ld32(pnx_sp0 + (-296)));

    t64 = free_ftol_10311c6c(&pnx_callee_st, &pnx_callee_top, pnx_fcw, &pnx_callee_edx);
    t65 = in_edx;
    (*pnx_top) = ((*pnx_top) + 4u) & 7u;
    eax = t64;
    edx = t65;
    edi = t45 + t46;
    x3 = d62;
    x2 = d63;
E_1030b397:
    t66 = xi_ld8(XI_PTR(unsigned char *, xi_ld32(pnx_sp0 + (-20)) + ((uint32_t)((int32_t)(eax + 4u) >> 3u) & 0x3ffu)));
    t67 = xi_ld32(pnx_sp0 + (-20));
    d68 = xi_fr(pnx_fcw, (double)xi_ldf32(pnx_sp0 + (-24)) - x3);
    xi_st8(XI_PTR(unsigned char *, edi) + (0), (uint8_t)((uint8_t)t66));
    *out_edx = edx;
    (*pnx_top) = ((*pnx_top) - 4u) & 7u;
    xi_fpush(pnx_st, pnx_top, d68);
    xi_st32(pnx_sp0 + (296), xi_ld32(pnx_sp0 + (-296)));

    t69 = free_ftol_10311c6c(&pnx_callee_st, &pnx_callee_top, pnx_fcw, &pnx_callee_edx);
    t70 = in_edx;
    (*pnx_top) = ((*pnx_top) + 4u) & 7u;
    eax = t69;
    edx = t70;
E_1030b3b1:
    t71 = xi_ld8(XI_PTR(unsigned char *, xi_ld32(pnx_sp0 + (-20)) + ((uint32_t)((int32_t)(eax + 4u) >> 3u) & 0x3ffu)));
    t72 = xi_ld32(pnx_sp0 + (-20));
    d73 = xi_fr(pnx_fcw, (double)arg_0x8 + (double)arg_0x4);
    xi_st8(XI_PTR(unsigned char *, edi) + (7), (uint8_t)((uint8_t)t71));
    *out_edx = edx;
    (*pnx_top) = ((*pnx_top) - 3u) & 7u;
    xi_fpush(pnx_st, pnx_top, d73);
    xi_st32(pnx_sp0 + (296), xi_ld32(pnx_sp0 + (-296)));

    t74 = free_ftol_10311c6c(&pnx_callee_st, &pnx_callee_top, pnx_fcw, &pnx_callee_edx);
    t75 = in_edx;
    (*pnx_top) = ((*pnx_top) + 3u) & 7u;
    eax = t74;
    edx = t75;
E_1030b3cf:
    t76 = xi_ld8(XI_PTR(unsigned char *, xi_ld32(pnx_sp0 + (-20)) + ((uint32_t)((int32_t)(eax + 4u) >> 3u) & 0x3ffu)));
    t77 = xi_ld32(pnx_sp0 + (-20));
    d78 = xi_fr(pnx_fcw, (double)arg_0x4 - (double)arg_0x8);
    xi_st8(XI_PTR(unsigned char *, edi) + (1), (uint8_t)((uint8_t)t76));
    *out_edx = edx;
    (*pnx_top) = ((*pnx_top) - 3u) & 7u;
    xi_fpush(pnx_st, pnx_top, d78);
    xi_st32(pnx_sp0 + (296), xi_ld32(pnx_sp0 + (-296)));

    t79 = free_ftol_10311c6c(&pnx_callee_st, &pnx_callee_top, pnx_fcw, &pnx_callee_edx);
    t80 = in_edx;
    (*pnx_top) = ((*pnx_top) + 3u) & 7u;
    eax = t79;
    edx = t80;
E_1030b3eb:
    t81 = xi_ld8(XI_PTR(unsigned char *, xi_ld32(pnx_sp0 + (-20)) + ((uint32_t)((int32_t)(eax + 4u) >> 3u) & 0x3ffu)));
    t82 = xi_ld32(pnx_sp0 + (-20));
    d83 = xi_fr(pnx_fcw, (double)xi_ldf32(pnx_sp0 + (-8)) + x2);
    xi_st8(XI_PTR(unsigned char *, edi) + (6), (uint8_t)((uint8_t)t81));
    *out_edx = edx;
    (*pnx_top) = ((*pnx_top) - 3u) & 7u;
    xi_fpush(pnx_st, pnx_top, d83);
    xi_st32(pnx_sp0 + (296), xi_ld32(pnx_sp0 + (-296)));

    t84 = free_ftol_10311c6c(&pnx_callee_st, &pnx_callee_top, pnx_fcw, &pnx_callee_edx);
    t85 = in_edx;
    (*pnx_top) = ((*pnx_top) + 3u) & 7u;
    eax = t84;
    edx = t85;
E_1030b406:
    t86 = xi_ld8(XI_PTR(unsigned char *, xi_ld32(pnx_sp0 + (-20)) + ((uint32_t)((int32_t)(eax + 4u) >> 3u) & 0x3ffu)));
    t87 = xi_ld32(pnx_sp0 + (-20));
    d88 = xi_fr(pnx_fcw, x2 - (double)xi_ldf32(pnx_sp0 + (-8)));
    xi_st8(XI_PTR(unsigned char *, edi) + (2), (uint8_t)((uint8_t)t86));
    *out_edx = edx;
    (*pnx_top) = ((*pnx_top) - 2u) & 7u;
    xi_fpush(pnx_st, pnx_top, d88);
    xi_st32(pnx_sp0 + (296), xi_ld32(pnx_sp0 + (-296)));

    t89 = free_ftol_10311c6c(&pnx_callee_st, &pnx_callee_top, pnx_fcw, &pnx_callee_edx);
    t90 = in_edx;
    (*pnx_top) = ((*pnx_top) + 2u) & 7u;
    eax = t89;
    edx = t90;
E_1030b41f:
    t91 = xi_ld8(XI_PTR(unsigned char *, xi_ld32(pnx_sp0 + (-20)) + ((uint32_t)((int32_t)(eax + 4u) >> 3u) & 0x3ffu)));
    t92 = xi_ld32(pnx_sp0 + (-20));
    d93 = xi_fr(pnx_fcw, (double)xi_ldf32(pnx_sp0 + (-12)) + (double)arg_0xc);
    xi_st8(XI_PTR(unsigned char *, edi) + (5), (uint8_t)((uint8_t)t91));
    *out_edx = edx;
    (*pnx_top) = ((*pnx_top) - 2u) & 7u;
    xi_fpush(pnx_st, pnx_top, d93);
    xi_st32(pnx_sp0 + (296), xi_ld32(pnx_sp0 + (-296)));

    t94 = free_ftol_10311c6c(&pnx_callee_st, &pnx_callee_top, pnx_fcw, &pnx_callee_edx);
    t95 = in_edx;
    (*pnx_top) = ((*pnx_top) + 2u) & 7u;
    eax = t94;
    edx = t95;
E_1030b43b:
    t96 = xi_ld8(XI_PTR(unsigned char *, xi_ld32(pnx_sp0 + (-20)) + ((uint32_t)((int32_t)(eax + 4u) >> 3u) & 0x3ffu)));
    t97 = xi_ld32(pnx_sp0 + (-20));
    d98 = xi_fr(pnx_fcw, (double)arg_0xc - (double)xi_ldf32(pnx_sp0 + (-12)));
    xi_st8(XI_PTR(unsigned char *, edi) + (4), (uint8_t)((uint8_t)t96));
    *out_edx = edx;
    (*pnx_top) = ((*pnx_top) - 2u) & 7u;
    xi_fpush(pnx_st, pnx_top, d98);
    xi_st32(pnx_sp0 + (296), xi_ld32(pnx_sp0 + (-296)));

    t99 = free_ftol_10311c6c(&pnx_callee_st, &pnx_callee_top, pnx_fcw, &pnx_callee_edx);
    t100 = in_edx;
    (*pnx_top) = ((*pnx_top) + 2u) & 7u;
    eax = t99;
    edx = t100;
E_1030b457:
    t101 = xi_ld32(pnx_sp0 + (-16));
    xi_st32(pnx_sp0 + (-16), (uint32_t)(t101 + 1u));
    t102 = xi_ld8(XI_PTR(unsigned char *, xi_ld32(pnx_sp0 + (-20)) + ((uint32_t)((int32_t)(eax + 4u) >> 3u) & 0x3ffu)));
    xi_st8(XI_PTR(unsigned char *, edi) + (3), (uint8_t)((uint8_t)t102));
    if ((int32_t)(t101 + 1u) < 8)
    {
        esi = esi + 0x20u;
        loc_4 = xi_ld32(pnx_sp0 + (-4));
        loc_14 = xi_ld32(pnx_sp0 + (-20));
        loc_120 = xi_ld32(pnx_sp0 + (-288));
        loc_124 = xi_ld32(pnx_sp0 + (-292));
        loc_128 = xi_ld32(pnx_sp0 + (-296));
        loc_10 = xi_ld32(pnx_sp0 + (-16));
        goto L_1030b2e1;
    }
    eax = ((uint32_t)((int32_t)(eax + 4u) >> 3u) & 0x300u) | t102;
E_1030b478:
    *out_ebx = xi_ld32(pnx_sp0 + (-288));
    *out_esi = xi_ld32(pnx_sp0 + (-292));
    *out_edi = xi_ld32(pnx_sp0 + (-296));
    *out_ebp = xi_ld32(pnx_sp0 + (-4));
    *out_edx = edx;
    return;
}
