/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_102cf4d0.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "atrac3_dec_read_mantissas_102cf4d0.h"
#include "atrac3_dec_peek_bits_102cf280.h"

void atrac3_dec_read_mantissas(uint32_t arg5, uint32_t arg6, uint32_t arg1, uint32_t in_edi, uint32_t in_esi, uint32_t pnx_sp0_src, uint32_t arg_0x8, uint32_t arg_0xc, float arg_0x10, double *pnx_st, unsigned *pnx_top, uint32_t pnx_fcw, uint32_t *out_eax)
{
    uint32_t pnx_callee_eax = 0u;
    uint32_t pnx_callee_ecx = 0u;
    uint32_t pnx_callee_edx = 0u;
    unsigned char *const pnx_sp0 = XI_PTR(unsigned char *, pnx_sp0_src);
    uint32_t pnx_esp = pnx_sp0_src;
double d10;
    double d12;
    double d14;
    double d16;
    double d18;
    double d20;
    double d21;
    double d27;
    double d8;
    uint32_t eax;
    uint32_t ebp;
    uint32_t ebx;
    uint32_t ecx;
    uint32_t edi;
    uint32_t edx;
    uint32_t esi;
    uint32_t loc_4;
    uint32_t t1;
    uint32_t t11;
    uint32_t t13;
    uint32_t t15;
    uint32_t t17;
    uint32_t t19;
    uint32_t t2;
    uint32_t t22;
    uint32_t t23;
    uint32_t t24;
    uint32_t t25;
    uint32_t t26;
    uint32_t t28;
    uint32_t t3;
    uint32_t t4;
    uint32_t t5;
    uint32_t t6;
    uint32_t t7;
    uint32_t t9;
    t1 = xi_ld32(XI_PTR(unsigned char *, arg_0xc * 4u + arg_0x8));
    t2 = arg_0xc;
    t3 = xi_ld8(XI_PTR(unsigned char *, arg_0xc + arg_0x8 + 0x38u));
    t4 = xi_ld32(XI_PTR(unsigned char *, arg_0xc * 4u + arg_0x8 + 0x1cu));
    arg_0xc = (uint32_t)(t1);
    if (t2 != 0u)
    {
        eax = t2;
        ebx = (uint32_t)(int8_t)t3;
        ebp = t4;
        edi = xi_ld32(XI_PTR(unsigned char *, arg1) + (64));
        loc_4 = (uint32_t)(int8_t)t3;
        goto L_102cf681;
    }
    eax = t2;
    ebx = (uint32_t)(int8_t)t3;
    ebp = t4;
    edi = xi_ld32(XI_PTR(unsigned char *, arg1) + (64));
    loc_4 = (uint32_t)(int8_t)t3;
    t5 = 0xffffffffu >> (ebx & 0x1fu);
    arg_0x8 = (uint32_t)(t5);
    eax = arg5;
L_102cf50f: ;
    t6 = ((xi_ld8(XI_PTR(unsigned char *, ((int32_t)edi >> 3u) + xi_ld32(XI_PTR(unsigned char *, arg1) + (60)))) << 8u | xi_ld8(XI_PTR(unsigned char *, ((int32_t)edi >> 3u) + xi_ld32(XI_PTR(unsigned char *, arg1) + (60)) + 1u))) << 8u | xi_ld8(XI_PTR(unsigned char *, ((int32_t)edi >> 3u) + xi_ld32(XI_PTR(unsigned char *, arg1) + (60)) + 2u))) << 8u | xi_ld8(XI_PTR(unsigned char *, ((int32_t)edi >> 3u) + xi_ld32(XI_PTR(unsigned char *, arg1) + (60)) + 3u));
    if ((int8_t)xi_ld8(XI_PTR(unsigned char *, ebp + ((uint32_t)((int32_t)t6 >> ((ebx - (edi & 7u) & 0x1fu) < 0x20u ? ebx - (edi & 7u) & 0x1fu : 0x1fu)) & arg_0x8))) < 0) goto L_102cf6db;
    ecx = ebx - (edi & 7u);
    edx = t6;
    esi = (uint32_t)(int8_t)xi_ld8(XI_PTR(unsigned char *, ebp + ((uint32_t)((int32_t)t6 >> ((ebx - (edi & 7u) & 0x1fu) < 0x20u ? ebx - (edi & 7u) & 0x1fu : 0x1fu)) & arg_0x8)));
    t7 = xi_ld8(XI_PTR(unsigned char *, esi + arg_0xc));
    d8 = xi_fr(pnx_fcw, xi_fr(pnx_fcw, (double)arg_0x10 * (double)xi_ldf32(XI_PTR(unsigned char *, 0x10344120u + esi * 4u))) + (double)xi_ldf32(XI_PTR(unsigned char *, eax) + (0)));
    xi_stf32(XI_PTR(unsigned char *, eax) + (0), (float)((float)d8));
    t9 = arg_0x8;
    d10 = xi_fr(pnx_fcw, xi_fr(pnx_fcw, (double)arg_0x10 * (double)xi_ldf32(XI_PTR(unsigned char *, 0x10344124u + esi * 4u))) + (double)xi_ldf32(XI_PTR(unsigned char *, eax) + (4)));
    xi_stf32(XI_PTR(unsigned char *, eax) + (4), (float)((float)d10));
    if ((int8_t)xi_ld8(XI_PTR(unsigned char *, ebp + ((uint32_t)((int32_t)edx >> ((ecx - (uint32_t)(int8_t)t7 & 0x1fu) < 0x20u ? ecx - (uint32_t)(int8_t)t7 & 0x1fu : 0x1fu)) & t9))) < 0) goto L_102cf6db;
    eax = eax + 8u;
    esi = (uint32_t)(int8_t)xi_ld8(XI_PTR(unsigned char *, ebp + ((uint32_t)((int32_t)edx >> ((ecx - (uint32_t)(int8_t)t7 & 0x1fu) < 0x20u ? ecx - (uint32_t)(int8_t)t7 & 0x1fu : 0x1fu)) & t9)));
    ecx = ecx - (uint32_t)(int8_t)t7;
    t11 = xi_ld8(XI_PTR(unsigned char *, esi + arg_0xc));
    d12 = xi_fr(pnx_fcw, xi_fr(pnx_fcw, (double)arg_0x10 * (double)xi_ldf32(XI_PTR(unsigned char *, 0x10344120u + esi * 4u))) + (double)xi_ldf32(XI_PTR(unsigned char *, eax) + (0)));
    xi_stf32(XI_PTR(unsigned char *, eax) + (0), (float)((float)d12));
    t13 = arg_0x8;
    d14 = xi_fr(pnx_fcw, xi_fr(pnx_fcw, (double)arg_0x10 * (double)xi_ldf32(XI_PTR(unsigned char *, 0x10344124u + esi * 4u))) + (double)xi_ldf32(XI_PTR(unsigned char *, eax) + (4)));
    xi_stf32(XI_PTR(unsigned char *, eax) + (4), (float)((float)d14));
    if ((int8_t)xi_ld8(XI_PTR(unsigned char *, ebp + ((uint32_t)((int32_t)edx >> ((ecx - (uint32_t)(int8_t)t11 & 0x1fu) < 0x20u ? ecx - (uint32_t)(int8_t)t11 & 0x1fu : 0x1fu)) & t13))) < 0) goto L_102cf6db;
    eax = eax + 8u;
    esi = (uint32_t)(int8_t)xi_ld8(XI_PTR(unsigned char *, ebp + ((uint32_t)((int32_t)edx >> ((ecx - (uint32_t)(int8_t)t11 & 0x1fu) < 0x20u ? ecx - (uint32_t)(int8_t)t11 & 0x1fu : 0x1fu)) & t13)));
    ecx = ecx - (uint32_t)(int8_t)t11;
    t15 = xi_ld8(XI_PTR(unsigned char *, esi + arg_0xc));
    d16 = xi_fr(pnx_fcw, xi_fr(pnx_fcw, (double)arg_0x10 * (double)xi_ldf32(XI_PTR(unsigned char *, 0x10344120u + esi * 4u))) + (double)xi_ldf32(XI_PTR(unsigned char *, eax) + (0)));
    xi_stf32(XI_PTR(unsigned char *, eax) + (0), (float)((float)d16));
    t17 = arg_0x8;
    d18 = xi_fr(pnx_fcw, xi_fr(pnx_fcw, (double)arg_0x10 * (double)xi_ldf32(XI_PTR(unsigned char *, 0x10344124u + esi * 4u))) + (double)xi_ldf32(XI_PTR(unsigned char *, eax) + (4)));
    xi_stf32(XI_PTR(unsigned char *, eax) + (4), (float)((float)d18));
    if ((int8_t)xi_ld8(XI_PTR(unsigned char *, ebp + ((uint32_t)((int32_t)edx >> ((ecx - (uint32_t)(int8_t)t15 & 0x1fu) < 0x20u ? ecx - (uint32_t)(int8_t)t15 & 0x1fu : 0x1fu)) & t17))) < 0) goto L_102cf6db;
    eax = eax + 8u;
    edx = (uint32_t)(int8_t)xi_ld8(XI_PTR(unsigned char *, ebp + ((uint32_t)((int32_t)edx >> ((ecx - (uint32_t)(int8_t)t15 & 0x1fu) < 0x20u ? ecx - (uint32_t)(int8_t)t15 & 0x1fu : 0x1fu)) & t17)));
    ecx = ecx - (uint32_t)(int8_t)t15;
    t19 = xi_ld8(XI_PTR(unsigned char *, edx + arg_0xc));
    d20 = xi_fr(pnx_fcw, xi_fr(pnx_fcw, (double)arg_0x10 * (double)xi_ldf32(XI_PTR(unsigned char *, 0x10344120u + edx * 4u))) + (double)xi_ldf32(XI_PTR(unsigned char *, eax) + (0)));
    xi_stf32(XI_PTR(unsigned char *, eax) + (0), (float)((float)d20));
    d21 = xi_fr(pnx_fcw, xi_fr(pnx_fcw, (double)arg_0x10 * (double)xi_ldf32(XI_PTR(unsigned char *, 0x10344124u + edx * 4u))) + (double)xi_ldf32(XI_PTR(unsigned char *, eax) + (4)));
    xi_stf32(XI_PTR(unsigned char *, eax) + (4), (float)((float)d21));
    if (eax + 8u < arg6)
    {
        eax = eax + 8u;
        ebx = loc_4;
        edi = loc_4 + (uint32_t)(int8_t)t19 + (edi & 0xfffffff8u) - ecx;
        goto L_102cf50f;
    }
    edi = loc_4 + (uint32_t)(int8_t)t19 + (edi & 0xfffffff8u) - ecx;
    xi_st32(XI_PTR(unsigned char *, arg1) + (64), (uint32_t)(edi));
    return;
L_102cf681: ;
    t22 = xi_ld32(XI_PTR(unsigned char *, 0x10344350u + eax * 4u));
    arg_0x8 = (uint32_t)(t22);
    edx = t22;
    esi = arg5;
L_102cf690: ;
    t23 = xi_ld32(XI_PTR(unsigned char *, arg1) + (60));
    *out_eax = arg1;
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x0u);
    t24 = (atrac3_dec_peek_bits(t23, edi, ebx, &pnx_callee_eax, &pnx_callee_ecx, &pnx_callee_edx), pnx_callee_eax);
    if ((int8_t)xi_ld8(XI_PTR(unsigned char *, ebp + t24)) < 0) goto L_102cf6db;
    eax = (uint32_t)(int8_t)xi_ld8(XI_PTR(unsigned char *, ebp + t24));
    t25 = arg_0x8;
    t26 = xi_ld8(XI_PTR(unsigned char *, eax + arg_0xc));
    d27 = xi_fr(pnx_fcw, xi_fr(pnx_fcw, (double)arg_0x10 * (double)xi_ldf32(XI_PTR(unsigned char *, eax * 4u + arg_0x8))) + (double)xi_ldf32(XI_PTR(unsigned char *, esi) + (0)));
    xi_stf32(XI_PTR(unsigned char *, esi) + (0), (float)((float)d27));
    if (esi + 4u < arg6)
    {
        edx = t25;
        esi = esi + 4u;
        edi = edi + (uint32_t)(int8_t)t26;
        goto L_102cf690;
    }
    edi = edi + (uint32_t)(int8_t)t26;
    xi_st32(XI_PTR(unsigned char *, arg1) + (64), (uint32_t)(edi));
    return;
L_102cf6db: ;
    t28 = xi_ld32(XI_PTR(unsigned char *, arg1) + (68)) | 2u;
    xi_st32(XI_PTR(unsigned char *, arg1) + (68), (uint32_t)(t28));
    return;
}
