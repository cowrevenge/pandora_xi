/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_102cb290.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "atrac3_enc_pack_spectrum_102cb290.h"
#include "atrac3_bitwriter_put_bits_16_102cb260.h"

uint32_t atrac3_enc_pack_spectrum(uint32_t pnx_entry, uint32_t in_eax, uint32_t in_ebp, uint32_t in_ebx, uint32_t in_edi, uint32_t in_esi, uint32_t machine_ebp, uint32_t machine_ebx, uint32_t machine_edi, uint32_t machine_esi, uint32_t pnx_sp0_src, uint32_t arg_0x4, uint32_t arg_0x8, double *pnx_st, unsigned *pnx_top, uint32_t pnx_fcw, uint32_t *out_ebp, uint32_t *out_ebx, uint32_t *out_edi, uint32_t *out_edx, uint32_t *out_esi)
{
    uint32_t pnx_callee_eax = 0u;
    uint32_t pnx_callee_ecx = 0u;
    unsigned char *const pnx_sp0 = XI_PTR(unsigned char *, pnx_sp0_src);
    uint32_t pnx_esp = pnx_sp0_src - 0x74u;
double d10;
    double d12;
    double d15;
    double d17;
    double d29;
    double d31;
    double d34;
    double d35;
    double d37;
    double d50;
    double d51;
    double d53;
    double d54;
    double d57;
    double d58;
    double d60;
    double d61;
    uint32_t eax;
    uint32_t ebp;
    uint32_t ebx;
    uint32_t edi;
    uint32_t edx;
    uint32_t esi;
    uint32_t loc_44;
    uint32_t loc_48;
    uint32_t loc_4c;
    uint32_t loc_50;
    uint32_t loc_54;
    uint32_t loc_58;
    uint32_t t1;
    uint32_t t11;
    uint32_t t13;
    uint32_t t14;
    uint32_t t16;
    uint32_t t18;
    uint32_t t19;
    uint32_t t2;
    uint32_t t20;
    uint32_t t21;
    uint32_t t22;
    uint32_t t23;
    uint32_t t24;
    uint32_t t25;
    uint32_t t26;
    uint32_t t27;
    uint32_t t28;
    uint32_t t3;
    uint32_t t30;
    uint32_t t32;
    uint32_t t33;
    uint32_t t36;
    uint32_t t38;
    uint32_t t39;
    uint32_t t4;
    uint32_t t40;
    uint32_t t41;
    uint32_t t42;
    uint32_t t43;
    uint32_t t44;
    uint32_t t45;
    uint32_t t46;
    uint32_t t47;
    uint32_t t48;
    uint32_t t49;
    uint32_t t5;
    uint32_t t52;
    uint32_t t55;
    uint32_t t56;
    uint32_t t59;
    uint32_t t6;
    uint32_t t62;
    uint32_t t63;
    uint32_t t64;
    uint32_t t65;
    uint32_t t66;
    uint32_t t67;
    uint32_t t68;
    uint32_t t69;
    uint32_t t7;
    uint32_t t70;
    uint32_t t71;
    uint32_t t72;
    uint32_t t8;
    uint32_t t9;
    ;
    switch (pnx_entry)
    {
    case 0x102cb2c3u: eax = in_eax; edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; in_edi = xi_ld32(pnx_sp0 + (-116)); in_esi = xi_ld32(pnx_sp0 + (-112)); in_ebp = xi_ld32(pnx_sp0 + (-108)); in_ebx = xi_ld32(pnx_sp0 + (-104)); loc_58 = xi_ld32(pnx_sp0 + (-88)); loc_54 = xi_ld32(pnx_sp0 + (-84)); loc_50 = xi_ld32(pnx_sp0 + (-80)); loc_4c = xi_ld32(pnx_sp0 + (-76)); loc_48 = xi_ld32(pnx_sp0 + (-72)); loc_44 = xi_ld32(pnx_sp0 + (-68)); *out_ebp = xi_ld32(pnx_sp0 + (-108)); *out_ebx = xi_ld32(pnx_sp0 + (-104)); *out_edi = xi_ld32(pnx_sp0 + (-116)); *out_esi = xi_ld32(pnx_sp0 + (-112)); goto E_102cb2c3;
    case 0x102cb2d1u: eax = in_eax; edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; in_edi = xi_ld32(pnx_sp0 + (-116)); in_esi = xi_ld32(pnx_sp0 + (-112)); in_ebp = xi_ld32(pnx_sp0 + (-108)); in_ebx = xi_ld32(pnx_sp0 + (-104)); loc_58 = xi_ld32(pnx_sp0 + (-88)); loc_54 = xi_ld32(pnx_sp0 + (-84)); loc_50 = xi_ld32(pnx_sp0 + (-80)); loc_4c = xi_ld32(pnx_sp0 + (-76)); loc_48 = xi_ld32(pnx_sp0 + (-72)); loc_44 = xi_ld32(pnx_sp0 + (-68)); *out_ebp = xi_ld32(pnx_sp0 + (-108)); *out_ebx = xi_ld32(pnx_sp0 + (-104)); *out_edi = xi_ld32(pnx_sp0 + (-116)); *out_esi = xi_ld32(pnx_sp0 + (-112)); goto E_102cb2d1;
    case 0x102cb33du: eax = in_eax; edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; in_edi = xi_ld32(pnx_sp0 + (-116)); in_esi = xi_ld32(pnx_sp0 + (-112)); in_ebp = xi_ld32(pnx_sp0 + (-108)); in_ebx = xi_ld32(pnx_sp0 + (-104)); loc_58 = xi_ld32(pnx_sp0 + (-88)); loc_54 = xi_ld32(pnx_sp0 + (-84)); loc_50 = xi_ld32(pnx_sp0 + (-80)); loc_4c = xi_ld32(pnx_sp0 + (-76)); loc_48 = xi_ld32(pnx_sp0 + (-72)); loc_44 = xi_ld32(pnx_sp0 + (-68)); *out_ebp = xi_ld32(pnx_sp0 + (-108)); *out_ebx = xi_ld32(pnx_sp0 + (-104)); *out_edi = xi_ld32(pnx_sp0 + (-116)); *out_esi = xi_ld32(pnx_sp0 + (-112)); goto E_102cb33d;
    case 0x102cb34au: eax = in_eax; edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; in_edi = xi_ld32(pnx_sp0 + (-116)); in_esi = xi_ld32(pnx_sp0 + (-112)); in_ebp = xi_ld32(pnx_sp0 + (-108)); in_ebx = xi_ld32(pnx_sp0 + (-104)); loc_58 = xi_ld32(pnx_sp0 + (-88)); loc_54 = xi_ld32(pnx_sp0 + (-84)); loc_50 = xi_ld32(pnx_sp0 + (-80)); loc_4c = xi_ld32(pnx_sp0 + (-76)); loc_48 = xi_ld32(pnx_sp0 + (-72)); loc_44 = xi_ld32(pnx_sp0 + (-68)); *out_ebp = xi_ld32(pnx_sp0 + (-108)); *out_ebx = xi_ld32(pnx_sp0 + (-104)); *out_edi = xi_ld32(pnx_sp0 + (-116)); *out_esi = xi_ld32(pnx_sp0 + (-112)); goto E_102cb34a;
    case 0x102cb34eu: eax = in_eax; edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; in_edi = xi_ld32(pnx_sp0 + (-116)); in_esi = xi_ld32(pnx_sp0 + (-112)); in_ebp = xi_ld32(pnx_sp0 + (-108)); in_ebx = xi_ld32(pnx_sp0 + (-104)); loc_58 = xi_ld32(pnx_sp0 + (-88)); loc_54 = xi_ld32(pnx_sp0 + (-84)); loc_50 = xi_ld32(pnx_sp0 + (-80)); loc_4c = xi_ld32(pnx_sp0 + (-76)); loc_48 = xi_ld32(pnx_sp0 + (-72)); loc_44 = xi_ld32(pnx_sp0 + (-68)); *out_ebp = xi_ld32(pnx_sp0 + (-108)); *out_ebx = xi_ld32(pnx_sp0 + (-104)); *out_edi = xi_ld32(pnx_sp0 + (-116)); *out_esi = xi_ld32(pnx_sp0 + (-112)); goto E_102cb34e;
    case 0x102cb54du: eax = in_eax; edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; in_edi = xi_ld32(pnx_sp0 + (-116)); in_esi = xi_ld32(pnx_sp0 + (-112)); in_ebp = xi_ld32(pnx_sp0 + (-108)); in_ebx = xi_ld32(pnx_sp0 + (-104)); loc_58 = xi_ld32(pnx_sp0 + (-88)); loc_54 = xi_ld32(pnx_sp0 + (-84)); loc_50 = xi_ld32(pnx_sp0 + (-80)); loc_4c = xi_ld32(pnx_sp0 + (-76)); loc_48 = xi_ld32(pnx_sp0 + (-72)); loc_44 = xi_ld32(pnx_sp0 + (-68)); *out_ebp = xi_ld32(pnx_sp0 + (-108)); *out_ebx = xi_ld32(pnx_sp0 + (-104)); *out_edi = xi_ld32(pnx_sp0 + (-116)); *out_esi = xi_ld32(pnx_sp0 + (-112)); goto E_102cb54d;
    case 0x102cb552u: eax = in_eax; edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; in_edi = xi_ld32(pnx_sp0 + (-116)); in_esi = xi_ld32(pnx_sp0 + (-112)); in_ebp = xi_ld32(pnx_sp0 + (-108)); in_ebx = xi_ld32(pnx_sp0 + (-104)); loc_58 = xi_ld32(pnx_sp0 + (-88)); loc_54 = xi_ld32(pnx_sp0 + (-84)); loc_50 = xi_ld32(pnx_sp0 + (-80)); loc_4c = xi_ld32(pnx_sp0 + (-76)); loc_48 = xi_ld32(pnx_sp0 + (-72)); loc_44 = xi_ld32(pnx_sp0 + (-68)); *out_ebp = xi_ld32(pnx_sp0 + (-108)); *out_ebx = xi_ld32(pnx_sp0 + (-104)); *out_edi = xi_ld32(pnx_sp0 + (-116)); *out_esi = xi_ld32(pnx_sp0 + (-112)); goto E_102cb552;
    case 0x102cb6c9u: eax = in_eax; edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; in_edi = xi_ld32(pnx_sp0 + (-116)); in_esi = xi_ld32(pnx_sp0 + (-112)); in_ebp = xi_ld32(pnx_sp0 + (-108)); in_ebx = xi_ld32(pnx_sp0 + (-104)); loc_58 = xi_ld32(pnx_sp0 + (-88)); loc_54 = xi_ld32(pnx_sp0 + (-84)); loc_50 = xi_ld32(pnx_sp0 + (-80)); loc_4c = xi_ld32(pnx_sp0 + (-76)); loc_48 = xi_ld32(pnx_sp0 + (-72)); loc_44 = xi_ld32(pnx_sp0 + (-68)); *out_ebp = xi_ld32(pnx_sp0 + (-108)); *out_ebx = xi_ld32(pnx_sp0 + (-104)); *out_edi = xi_ld32(pnx_sp0 + (-116)); *out_esi = xi_ld32(pnx_sp0 + (-112)); goto E_102cb6c9;
    case 0x102cb6cdu: eax = in_eax; edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; in_edi = xi_ld32(pnx_sp0 + (-116)); in_esi = xi_ld32(pnx_sp0 + (-112)); in_ebp = xi_ld32(pnx_sp0 + (-108)); in_ebx = xi_ld32(pnx_sp0 + (-104)); loc_58 = xi_ld32(pnx_sp0 + (-88)); loc_54 = xi_ld32(pnx_sp0 + (-84)); loc_50 = xi_ld32(pnx_sp0 + (-80)); loc_4c = xi_ld32(pnx_sp0 + (-76)); loc_48 = xi_ld32(pnx_sp0 + (-72)); loc_44 = xi_ld32(pnx_sp0 + (-68)); *out_ebp = xi_ld32(pnx_sp0 + (-108)); *out_ebx = xi_ld32(pnx_sp0 + (-104)); *out_edi = xi_ld32(pnx_sp0 + (-116)); *out_esi = xi_ld32(pnx_sp0 + (-112)); goto E_102cb6cd;
    case 0x102cb6ebu: eax = in_eax; edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; in_edi = xi_ld32(pnx_sp0 + (-116)); in_esi = xi_ld32(pnx_sp0 + (-112)); in_ebp = xi_ld32(pnx_sp0 + (-108)); in_ebx = xi_ld32(pnx_sp0 + (-104)); loc_58 = xi_ld32(pnx_sp0 + (-88)); loc_54 = xi_ld32(pnx_sp0 + (-84)); loc_50 = xi_ld32(pnx_sp0 + (-80)); loc_4c = xi_ld32(pnx_sp0 + (-76)); loc_48 = xi_ld32(pnx_sp0 + (-72)); loc_44 = xi_ld32(pnx_sp0 + (-68)); *out_ebp = xi_ld32(pnx_sp0 + (-108)); *out_ebx = xi_ld32(pnx_sp0 + (-104)); *out_edi = xi_ld32(pnx_sp0 + (-116)); *out_esi = xi_ld32(pnx_sp0 + (-112)); goto E_102cb6eb;
    default: break;
    }
E_102cb290:
    t1 = arg_0x4;
    t2 = 0x10344dc8u - arg_0x4;
    t3 = 0x10344dccu - t1;
    edx = t1;
    ebp = t1;
    esi = arg_0x8;
    loc_48 = t2;
    loc_50 = 0u;
    loc_4c = t1;
    loc_44 = t3;
L_102cb2c3: ;
E_102cb2c3:
    t4 = xi_ld32(XI_PTR(unsigned char *, edx) + (0));
    arg_0x8 = (uint32_t)(t4);
    if (t4 != 0u)
    {
        eax = t4;
E_102cb2d1:
        t5 = xi_ld32(XI_PTR(unsigned char *, edx) + (128)) * 0x2bu << 0x10u;
        t6 = xi_ld32(XI_PTR(unsigned char *, 0x10344e4cu + (t5 >> 0x17u) * 0xcu + arg_0x8 * 0xcu - xi_ld32(XI_PTR(unsigned char *, edx) + (128)) * 4u)) - (t5 & 0x7f800000u);
        t7 = xi_ld32(XI_PTR(unsigned char *, 0x103cc0c8u + eax * 8u));
        arg_0x4 = (uint32_t)(t6);
        t8 = ebp + xi_ld32(XI_PTR(unsigned char *, edx + loc_44)) * 4u + 0xc80u;
        if (arg_0x8 == 1u)
        {
            ebx = ebp + xi_ld32(XI_PTR(unsigned char *, edx + loc_48)) * 4u + 0xc80u;
            edi = t7;
            loc_54 = t8;
            goto L_102cb552;
        }
        eax = arg_0x8;
        ebx = ebp + xi_ld32(XI_PTR(unsigned char *, edx + loc_48)) * 4u + 0xc80u;
        edi = t7;
        loc_54 = t8;
E_102cb33d:
        t9 = xi_ld32(XI_PTR(unsigned char *, 0x10344e9cu + eax * 4u));
        eax = t9;
        loc_58 = t9;
L_102cb34e: ;
E_102cb34e:
        d10 = (double)(float)xi_fr(pnx_fcw, xi_fr(pnx_fcw, (double)arg_0x4 * (double)xi_ldf32(XI_PTR(unsigned char *, ebx) + (0))) + (double)(XI_GLOBAL(float, 0x10343990u)));
        t11 = cow_f2bits(d10) & eax;
        d12 = (double)(float)xi_fr(pnx_fcw, xi_fr(pnx_fcw, (double)arg_0x4 * (double)xi_ldf32(XI_PTR(unsigned char *, ebx) + (4))) + (double)(XI_GLOBAL(float, 0x10343990u)));
        t13 = cow_f2bits(d12) & eax;
        t14 = xi_ld32(XI_PTR(unsigned char *, edi + t11 * 8u));
        d15 = xi_fr(pnx_fcw, xi_fr(pnx_fcw, (double)arg_0x4 * (double)xi_ldf32(XI_PTR(unsigned char *, ebx) + (8))) + (double)(XI_GLOBAL(float, 0x10343990u)));
        arg_0x8 = (uint32_t)(t13);
        t16 = cow_f2bits((double)(float)d15) & eax;
        d17 = (double)(float)xi_fr(pnx_fcw, xi_fr(pnx_fcw, (double)arg_0x4 * (double)xi_ldf32(XI_PTR(unsigned char *, ebx) + (12))) + (double)(XI_GLOBAL(float, 0x10343990u)));
        t18 = xi_ld32(XI_PTR(unsigned char *, ebp) + (2904));
        t19 = cow_f2bits(d17) & eax;
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x74u);
        (atrac3_bitwriter_put_bits_16(t14, esi, t18, &pnx_callee_eax, &pnx_callee_ecx, (uint32_t *)(uintptr_t)(out_edx)), pnx_callee_eax);
        t20 = xi_ld32(XI_PTR(unsigned char *, ebp) + (2904));
        t21 = esi + xi_ld32(XI_PTR(unsigned char *, edi + t11 * 8u + 4u));
        t22 = xi_ld32(XI_PTR(unsigned char *, edi + arg_0x8 * 8u));
        pnx_esp = pnx_sp0_src - 0x80u;
        (atrac3_bitwriter_put_bits_16(t22, t21, t20, &pnx_callee_eax, &pnx_callee_ecx, (uint32_t *)(uintptr_t)(out_edx)), pnx_callee_eax);
        t23 = xi_ld32(XI_PTR(unsigned char *, ebp) + (2904));
        t24 = t21 + xi_ld32(XI_PTR(unsigned char *, edi + arg_0x8 * 8u + 4u));
        t25 = xi_ld32(XI_PTR(unsigned char *, edi + t16 * 8u));
        pnx_esp = pnx_sp0_src - 0x8cu;
        (atrac3_bitwriter_put_bits_16(t25, t24, t23, &pnx_callee_eax, &pnx_callee_ecx, (uint32_t *)(uintptr_t)(out_edx)), pnx_callee_eax);
        t26 = xi_ld32(XI_PTR(unsigned char *, ebp) + (2904));
        t27 = t24 + xi_ld32(XI_PTR(unsigned char *, edi + t16 * 8u + 4u));
        t28 = xi_ld32(XI_PTR(unsigned char *, edi + t19 * 8u));
        pnx_esp = pnx_sp0_src - 0x98u;
        (atrac3_bitwriter_put_bits_16(t28, t27, t26, &pnx_callee_eax, &pnx_callee_ecx, (uint32_t *)(uintptr_t)(out_edx)), pnx_callee_eax);
        d29 = (double)(float)xi_fr(pnx_fcw, xi_fr(pnx_fcw, (double)arg_0x4 * (double)xi_ldf32(XI_PTR(unsigned char *, ebx) + (16))) + (double)(XI_GLOBAL(float, 0x10343990u)));
        t30 = cow_f2bits(d29) & loc_58;
        d31 = (double)(float)xi_fr(pnx_fcw, xi_fr(pnx_fcw, (double)arg_0x4 * (double)xi_ldf32(XI_PTR(unsigned char *, ebx) + (20))) + (double)(XI_GLOBAL(float, 0x10343990u)));
        t32 = cow_f2bits(d31) & loc_58;
        t33 = xi_ld32(XI_PTR(unsigned char *, edi + t19 * 8u + 4u));
        d34 = xi_fr(pnx_fcw, (double)arg_0x4 * (double)xi_ldf32(XI_PTR(unsigned char *, ebx) + (24)));
        arg_0x8 = (uint32_t)(t32);
        d35 = (double)(float)xi_fr(pnx_fcw, d34 + (double)(XI_GLOBAL(float, 0x10343990u)));
        t36 = cow_f2bits(d35) & loc_58;
        d37 = (double)(float)xi_fr(pnx_fcw, xi_fr(pnx_fcw, (double)arg_0x4 * (double)xi_ldf32(XI_PTR(unsigned char *, ebx) + (28))) + (double)(XI_GLOBAL(float, 0x10343990u)));
        t38 = cow_f2bits(d37) & loc_58;
        t39 = xi_ld32(XI_PTR(unsigned char *, ebp) + (2904));
        t40 = xi_ld32(XI_PTR(unsigned char *, edi + t30 * 8u));
        pnx_esp = pnx_sp0_src - 0xa4u;
        (atrac3_bitwriter_put_bits_16(t40, t27 + t33, t39, &pnx_callee_eax, &pnx_callee_ecx, (uint32_t *)(uintptr_t)(out_edx)), pnx_callee_eax);
        t41 = xi_ld32(XI_PTR(unsigned char *, ebp) + (2904));
        t42 = t27 + t33 + xi_ld32(XI_PTR(unsigned char *, edi + t30 * 8u + 4u));
        t43 = xi_ld32(XI_PTR(unsigned char *, edi + arg_0x8 * 8u));
        pnx_esp = pnx_sp0_src - 0xb0u;
        (atrac3_bitwriter_put_bits_16(t43, t42, t41, &pnx_callee_eax, &pnx_callee_ecx, (uint32_t *)(uintptr_t)(out_edx)), pnx_callee_eax);
        t44 = xi_ld32(XI_PTR(unsigned char *, ebp) + (2904));
        t45 = t42 + xi_ld32(XI_PTR(unsigned char *, edi + arg_0x8 * 8u + 4u));
        t46 = xi_ld32(XI_PTR(unsigned char *, edi + t36 * 8u));
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x74u);
        (atrac3_bitwriter_put_bits_16(t46, t45, t44, &pnx_callee_eax, &pnx_callee_ecx, (uint32_t *)(uintptr_t)(out_edx)), pnx_callee_eax);
        t47 = xi_ld32(XI_PTR(unsigned char *, ebp) + (2904));
        t48 = t45 + xi_ld32(XI_PTR(unsigned char *, edi + t36 * 8u + 4u));
        t49 = xi_ld32(XI_PTR(unsigned char *, edi + t38 * 8u));
        pnx_esp = pnx_sp0_src - 0x80u;
        (atrac3_bitwriter_put_bits_16(t49, t48, t47, &pnx_callee_eax, &pnx_callee_ecx, (uint32_t *)(uintptr_t)(out_edx)), pnx_callee_eax);
        if (ebx + 0x20u != loc_54)
        {
            ebx = ebx + 0x20u;
            esi = t48 + xi_ld32(XI_PTR(unsigned char *, edi + t38 * 8u + 4u));
            goto L_102cb34a;
        }
        esi = t48 + xi_ld32(XI_PTR(unsigned char *, edi + t38 * 8u + 4u));
E_102cb54d:
L_102cb6c9: ;
E_102cb6c9:
        edx = loc_4c;
    }
E_102cb6cd:
    if (loc_50 + 1u != xi_ld32(XI_PTR(unsigned char *, ebp) + (256)))
    {
        loc_50 = loc_50 + 1u;
        loc_4c = edx + 4u;
        edx = edx + 4u;
        goto L_102cb2c3;
    }
    edx = edx + 4u;
E_102cb6eb:
    *out_ebx = in_ebx;
    *out_esi = in_esi;
    *out_edi = in_edi;
    *out_ebp = in_ebp;
    *out_edx = edx;
    return esi;
L_102cb34a: ;
E_102cb34a:
    eax = loc_58;
    goto L_102cb34e;
L_102cb552: ;
E_102cb552:
    d50 = (double)(float)xi_fr(pnx_fcw, xi_fr(pnx_fcw, (double)arg_0x4 * (double)xi_ldf32(XI_PTR(unsigned char *, ebx) + (0))) + (double)(XI_GLOBAL(float, 0x10343990u)));
    d51 = (double)(float)xi_fr(pnx_fcw, xi_fr(pnx_fcw, (double)arg_0x4 * (double)xi_ldf32(XI_PTR(unsigned char *, ebx) + (4))) + (double)(XI_GLOBAL(float, 0x10343990u)));
    t52 = (cow_f2bits(d50) & 3u) * 4u + (cow_f2bits(d51) & 3u);
    d53 = (double)(float)xi_fr(pnx_fcw, xi_fr(pnx_fcw, (double)arg_0x4 * (double)xi_ldf32(XI_PTR(unsigned char *, ebx) + (8))) + (double)(XI_GLOBAL(float, 0x10343990u)));
    d54 = (double)(float)xi_fr(pnx_fcw, xi_fr(pnx_fcw, (double)arg_0x4 * (double)xi_ldf32(XI_PTR(unsigned char *, ebx) + (12))) + (double)(XI_GLOBAL(float, 0x10343990u)));
    t55 = (cow_f2bits(d53) & 3u) * 4u + (cow_f2bits(d54) & 3u);
    t56 = xi_ld32(XI_PTR(unsigned char *, edi + t52 * 8u));
    d57 = xi_fr(pnx_fcw, xi_fr(pnx_fcw, (double)arg_0x4 * (double)xi_ldf32(XI_PTR(unsigned char *, ebx) + (16))) + (double)(XI_GLOBAL(float, 0x10343990u)));
    arg_0x8 = (uint32_t)(t55);
    d58 = (double)(float)xi_fr(pnx_fcw, xi_fr(pnx_fcw, (double)arg_0x4 * (double)xi_ldf32(XI_PTR(unsigned char *, ebx) + (20))) + (double)(XI_GLOBAL(float, 0x10343990u)));
    t59 = (cow_f2bits(d58) & 3u) + (cow_f2bits((double)(float)d57) & 3u) * 4u;
    d60 = (double)(float)xi_fr(pnx_fcw, xi_fr(pnx_fcw, (double)arg_0x4 * (double)xi_ldf32(XI_PTR(unsigned char *, ebx) + (24))) + (double)(XI_GLOBAL(float, 0x10343990u)));
    d61 = (double)(float)xi_fr(pnx_fcw, xi_fr(pnx_fcw, (double)arg_0x4 * (double)xi_ldf32(XI_PTR(unsigned char *, ebx) + (28))) + (double)(XI_GLOBAL(float, 0x10343990u)));
    t62 = xi_ld32(XI_PTR(unsigned char *, ebp) + (2904));
    t63 = (cow_f2bits(d60) & 3u) * 4u + (cow_f2bits(d61) & 3u);
    pnx_esp = pnx_sp0_src - 0x74u;
    (atrac3_bitwriter_put_bits_16(t56 >> 8u, esi, t62, &pnx_callee_eax, &pnx_callee_ecx, (uint32_t *)(uintptr_t)(out_edx)), pnx_callee_eax);
    t64 = xi_ld32(XI_PTR(unsigned char *, ebp) + (2904));
    t65 = esi + xi_ld32(XI_PTR(unsigned char *, edi + t52 * 8u + 4u));
    t66 = xi_ld32(XI_PTR(unsigned char *, edi + arg_0x8 * 8u)) >> 8u;
    pnx_esp = pnx_sp0_src - 0x80u;
    (atrac3_bitwriter_put_bits_16(t66, t65, t64, &pnx_callee_eax, &pnx_callee_ecx, (uint32_t *)(uintptr_t)(out_edx)), pnx_callee_eax);
    t67 = xi_ld32(XI_PTR(unsigned char *, ebp) + (2904));
    t68 = t65 + xi_ld32(XI_PTR(unsigned char *, edi + arg_0x8 * 8u + 4u));
    t69 = xi_ld32(XI_PTR(unsigned char *, edi + t59 * 8u)) >> 8u;
    pnx_esp = pnx_sp0_src - 0x8cu;
    (atrac3_bitwriter_put_bits_16(t69, t68, t67, &pnx_callee_eax, &pnx_callee_ecx, (uint32_t *)(uintptr_t)(out_edx)), pnx_callee_eax);
    t70 = xi_ld32(XI_PTR(unsigned char *, ebp) + (2904));
    t71 = t68 + xi_ld32(XI_PTR(unsigned char *, edi + t59 * 8u + 4u));
    t72 = xi_ld32(XI_PTR(unsigned char *, edi + t63 * 8u)) >> 8u;
    pnx_esp = pnx_sp0_src - 0x98u;
    (atrac3_bitwriter_put_bits_16(t72, t71, t70, &pnx_callee_eax, &pnx_callee_ecx, (uint32_t *)(uintptr_t)(out_edx)), pnx_callee_eax);
    if (ebx + 0x20u != loc_54)
    {
        ebx = ebx + 0x20u;
        esi = t71 + xi_ld32(XI_PTR(unsigned char *, edi + t63 * 8u + 4u));
        goto L_102cb552;
    }
    esi = t71 + xi_ld32(XI_PTR(unsigned char *, edi + t63 * 8u + 4u));
    goto L_102cb6c9;
    return eax;
}
