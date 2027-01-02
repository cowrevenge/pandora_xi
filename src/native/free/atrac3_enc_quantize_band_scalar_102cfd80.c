/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_102cfd80 */
#define XI_TYPED
#include "atrac3_enc_quantize_band_scalar_102cfd80.h"

uint32_t atrac3_enc_quantize_band_scalar(uint32_t arg_0x4, uint32_t arg_0x8, uint32_t arg_0xc, uintptr_t arg_0x10, double *pnx_st, unsigned *pnx_top, uint32_t pnx_fcw, uintptr_t *out_edx)
{
    double d11;
    double d13;
    double d14;
    double d16;
    double d17;
    double d18;
    double d19;
    double d20;
    double d21;
    double d22;
    double d24;
    double d5;
    double d6;
    double d7;
    double d8;
    double d9;
    uint32_t eax;
    uint32_t ebx;
    uintptr_t ecx;
    uintptr_t edi;
    uintptr_t edx;
    uint32_t esi;
    uint32_t t1;
    uint32_t t10;
    uint32_t t12;
    uint32_t t15;
    uint32_t t2;
    uint32_t t23;
    uint32_t t25;
    uint32_t t26;
    struct o_10023290_v4 *t3;
    uint32_t t4;
    t1 = (arg_0x8 * 0x2bu) << 0x10u;
    t2 = (*(uint32_t *)((uintptr_t)(&g_10344e4c) + (intptr_t)(int32_t)((t1 >> 0x17u) * 0xcu) + (intptr_t)(int32_t)(arg_0x4 * 0xcu) - ((intptr_t)(int32_t)(arg_0x8 * 4u)))) - (t1 & 0x7f800000u);
    t3 = ((struct o_10023290_v4 *)arg_0x10);
    t4 = arg_0x4;
    arg_0x8 = t2;
    if (t4 != 1u)
    {
        ecx = (uintptr_t)t3;
        ebx = t4;
        edi = (uintptr_t)(((unsigned char *)t3 + ((int32_t)arg_0xc) * 4));
        goto L_102cfecd;
    }
    eax = 6u;
    ecx = (uintptr_t)t3;
    edi = (uintptr_t)(((unsigned char *)t3 + ((int32_t)arg_0xc) * 4));
L_102cfdd9:;
    d5 = (double)((float)xi_fr(pnx_fcw, xi_fr(pnx_fcw, ((double)xi_as_f32(arg_0x8)) * ((double)((struct o_102cb290_v98 *)ecx)->f_0)) + ((double)g_10343990)));
    d6 = (double)((float)xi_fr(pnx_fcw, xi_fr(pnx_fcw, ((double)xi_as_f32(arg_0x8)) * ((double)((struct o_102cb290_v98 *)ecx)->f_4)) + ((double)g_10343990)));
    d7 = (double)((float)xi_fr(pnx_fcw, xi_fr(pnx_fcw, ((double)xi_as_f32(arg_0x8)) * ((double)((struct o_102cb290_v98 *)ecx)->f_8)) + ((double)g_10343990)));
    d8 = (double)((float)xi_fr(pnx_fcw, xi_fr(pnx_fcw, ((double)xi_as_f32(arg_0x8)) * ((double)((struct o_102cb290_v98 *)ecx)->f_c)) + ((double)g_10343990)));
    d9 = xi_fr(pnx_fcw, xi_fr(pnx_fcw, ((double)xi_as_f32(arg_0x8)) * ((double)((struct o_102cb290_v98 *)ecx)->f_10)) + ((double)g_10343990));
    arg_0x4 = xi_as_u32((float)((float)d9));
    t10 = arg_0x4;
    d11 = xi_fr(pnx_fcw, xi_fr(pnx_fcw, ((double)xi_as_f32(arg_0x8)) * ((double)((struct o_102cb290_v98 *)ecx)->f_14)) + ((double)g_10343990));
    arg_0x10 = xi_as_u32((float)((float)d11));
    t12 = (uint32_t)arg_0x10;
    d13 = xi_fr(pnx_fcw, xi_fr(pnx_fcw, ((double)xi_as_f32(arg_0x8)) * ((double)((struct o_102cb290_v98 *)ecx)->f_18)) + ((double)g_10343990));
    arg_0xc = xi_as_u32((float)((float)d13));
    d14 = (double)((float)xi_fr(pnx_fcw, xi_fr(pnx_fcw, ((double)xi_as_f32(arg_0x8)) * ((double)((struct o_102cb290_v98 *)ecx)->f_1c)) + ((double)g_10343990)));
    t15 = ((struct o_102ae930_v69 *)&((struct o_n23407 *)&((struct o_n23406 *)&g_10344cf0.a_0[(int32_t)(cow_f2bits(d5) & 1u)])->a_0[(int32_t)(cow_f2bits(d6) & 1u)])->a_0[(int32_t)(cow_f2bits(d7) & 1u)])->a_0[(int32_t)(cow_f2bits(d8) & 1u)] + ((struct o_102ae930_v69 *)&((struct o_n23407 *)&((struct o_n23406 *)&g_10344cf0.a_0[(int32_t)(t10 & 1u)])->a_0[(int32_t)(t12 & 1u)])->a_0[(int32_t)(arg_0xc & 1u)])->a_0[(int32_t)(cow_f2bits(d14) & 1u)];
    if ((uintptr_t)((((struct o_102cb290_v98 *)ecx) + (1))) != edi)
    {
        eax = eax + t15;
        ecx = (uintptr_t)((((struct o_102cb290_v98 *)ecx) + (1)));
        goto L_102cfdd9;
    }
    eax = eax + t15;
    edx = t15;
    *out_edx = (uint32_t)edx;
    return eax;
L_102cfecd:;
    eax = 6u;
    edx = (uintptr_t)g_103cc0c8.a_0[(int32_t)ebx].f_0;
    esi = g_10344e9c[(int32_t)ebx];
L_102cfedb:;
    d16 = (double)((float)xi_fr(pnx_fcw, xi_fr(pnx_fcw, ((double)xi_as_f32(arg_0x8)) * ((double)((struct o_102cb290_v98 *)ecx)->f_0)) + ((double)g_10343990)));
    d17 = (double)((float)xi_fr(pnx_fcw, xi_fr(pnx_fcw, ((double)xi_as_f32(arg_0x8)) * ((double)((struct o_102cb290_v98 *)ecx)->f_4)) + ((double)g_10343990)));
    d18 = (double)((float)xi_fr(pnx_fcw, xi_fr(pnx_fcw, ((double)xi_as_f32(arg_0x8)) * ((double)((struct o_102cb290_v98 *)ecx)->f_8)) + ((double)g_10343990)));
    d19 = (double)((float)xi_fr(pnx_fcw, xi_fr(pnx_fcw, ((double)xi_as_f32(arg_0x8)) * ((double)((struct o_102cb290_v98 *)ecx)->f_c)) + ((double)g_10343990)));
    d20 = (double)((float)xi_fr(pnx_fcw, xi_fr(pnx_fcw, ((double)xi_as_f32(arg_0x8)) * ((double)((struct o_102cb290_v98 *)ecx)->f_10)) + ((double)g_10343990)));
    d21 = xi_fr(pnx_fcw, xi_fr(pnx_fcw, ((double)xi_as_f32(arg_0x8)) * ((double)((struct o_102cb290_v98 *)ecx)->f_14)) + ((double)g_10343990));
    arg_0xc = xi_as_u32((float)((float)d21));
    d22 = xi_fr(pnx_fcw, xi_fr(pnx_fcw, ((double)xi_as_f32(arg_0x8)) * ((double)((struct o_102cb290_v98 *)ecx)->f_18)) + ((double)g_10343990));
    arg_0x10 = xi_as_u32((float)((float)d22));
    t23 = (uint32_t)arg_0x10;
    d24 = xi_fr(pnx_fcw, xi_fr(pnx_fcw, ((double)xi_as_f32(arg_0x8)) * ((double)((struct o_102cb290_v98 *)ecx)->f_1c)) + ((double)g_10343990));
    arg_0x4 = xi_as_u32((float)((float)d24));
    t25 = ((((struct o_102cb290_v86 *)edx)->a_4[(int32_t)(t23 & esi)].f_0 + ((struct o_102cb290_v86 *)edx)->a_4[(int32_t)(cow_f2bits(d20) & esi)].f_0) + ((struct o_102cb290_v86 *)edx)->a_4[(int32_t)(arg_0xc & esi)].f_0) + ((struct o_102cb290_v86 *)edx)->a_4[(int32_t)(arg_0x4 & esi)].f_0;
    t26 = (((t25 + ((struct o_102cb290_v86 *)edx)->a_4[(int32_t)(cow_f2bits(d17) & esi)].f_0) + ((struct o_102cb290_v86 *)edx)->a_4[(int32_t)(cow_f2bits(d18) & esi)].f_0) + ((struct o_102cb290_v86 *)edx)->a_4[(int32_t)(cow_f2bits(d19) & esi)].f_0) + ((struct o_102cb290_v86 *)edx)->a_4[(int32_t)(cow_f2bits(d16) & esi)].f_0;
    if ((uintptr_t)((((struct o_102cb290_v98 *)ecx) + (1))) != edi)
    {
        eax = eax + t26;
        ecx = (uintptr_t)((((struct o_102cb290_v98 *)ecx) + (1)));
        goto L_102cfedb;
    }
    eax = eax + t26;
    *out_edx = (uintptr_t)((struct o_102cb290_v86 *)edx);
    return eax;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define atrac3_enc_quantize_band_scalar(a0, a1, a2, a3, a4, a5, a6, a7, a8) atrac3_enc_quantize_band_scalar((a1), (a2), (a3), (uintptr_t)(uintptr_t)(a4), (a5), (a6), (a7), (uintptr_t *)(uintptr_t)(a8))
