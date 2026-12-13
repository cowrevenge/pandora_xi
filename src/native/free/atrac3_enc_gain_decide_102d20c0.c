/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_102d20c0.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "atrac3_enc_gain_decide_102d20c0.h"

uint32_t atrac3_enc_gain_decide(uint32_t in_ebp, uint32_t in_ebx, uint32_t in_edi, uint32_t in_esi, uint32_t in_fswx, uint32_t arg_0x4, uint32_t arg_0x8, uint32_t arg_0xc, double *pnx_st, unsigned *pnx_top, uint32_t pnx_fcw)
{
    unsigned char pnx_frame[136];
    memset(pnx_frame, 0, sizeof pnx_frame);
    unsigned char *const pnx_sp0 = pnx_frame + 96;
double d10;
    double d11;
    double d12;
    double d13;
    double d14;
    double d15;
    double d16;
    double d17;
    double d18;
    double d2;
    double d22;
    double d23;
    double d24;
    double d25;
    double d26;
    double d4;
    double d6;
    double d8;
    double d9;
    uint32_t eax;
    uint32_t ebp;
    uint32_t ebx;
    uint32_t ecx;
    uint32_t edi;
    uint32_t edx;
    uint32_t esi;
    uint32_t loc_2c;
    uint32_t loc_30;
    double loc_30_f;
    uint32_t t1;
    uint32_t t19;
    uint32_t t20;
    uint32_t t21;
    uint32_t t27;
    uint32_t t28;
    uint32_t t29;
    uint32_t t3;
    uint32_t t30;
    uint32_t t31;
    uint32_t t5;
    uint32_t t7;
    double x0;
    double x1;
;
    xi_st32(pnx_sp0 + (-52), (uint32_t)(in_ebx));
    xi_st32(pnx_sp0 + (-56), (uint32_t)(in_ebp));
    xi_st32(pnx_sp0 + (-60), (uint32_t)(in_esi));
    xi_st32(pnx_sp0 + (-64), (uint32_t)(in_edi));
    t1 = xi_ld32(XI_PTR(unsigned char *, arg_0x4) + (196));
    xi_st32(pnx_sp0 + (-36), (uint32_t)(t1));
    eax = t1;
    ecx = 0u;
    edx = arg_0x4;
    ebx = 0u;
L_102d20dd: ;
    esi = arg_0x8;
    edi = ecx + 4u;
    x0 = (double)xi_ldf32(XI_PTR(unsigned char *, ecx * 4u + arg_0x8));
    ecx = ecx + 1u;
L_102d20e8: ;
    d2 = (double)xi_ldf32(XI_PTR(unsigned char *, ecx * 4u + esi));
    if (!(x0 < d2))
    {
        eax = (eax & 0xffff0000u) | (uint16_t)xi_fsw(x0, d2, (*pnx_top), 1u, in_fswx);
    }
    else
    {
        eax = (eax & 0xffff0000u) | (uint16_t)xi_fsw(x0, d2, (*pnx_top), 1u, in_fswx);
        x0 = (double)xi_ldf32(XI_PTR(unsigned char *, ecx * 4u + esi));
    }
    if ((int32_t)(ecx + 1u) < (int32_t)edi)
    {
        ecx = ecx + 1u;
        goto L_102d20e8;
    }
    ecx = ecx + 1u;
    xi_stf32(XI_PTR(unsigned char *, ebx * 4u + (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-32))), (uint32_t)((float)x0));
    if ((int32_t)(ebx + 1u) < 8)
    {
        ebx = ebx + 1u;
        goto L_102d20db;
    }
    ebx = ebx + 1u;
    t3 = arg_0xc;
    xi_stf32(XI_PTR(unsigned char *, edx) + (196), (uint32_t)((float)x0));
    if ((int32_t)t3 <= 0)
    {
        eax = t3;
        edi = 0x40u;
    }
    else
    {
        eax = t3;
        edi = -(eax * 8u) + 0x40u;
    }
    if ((int32_t)ecx >= (int32_t)edi) goto L_102d2141;
L_102d2127: ;
    d4 = (double)xi_ldf32(XI_PTR(unsigned char *, ecx * 4u + arg_0x8));
    if (!(x0 < d4))
    {
        eax = (eax & 0xffff0000u) | (uint16_t)xi_fsw(x0, d4, (*pnx_top), 1u, in_fswx);
    }
    else
    {
        eax = (eax & 0xffff0000u) | (uint16_t)xi_fsw(x0, d4, (*pnx_top), 1u, in_fswx);
        esi = arg_0x8;
        x0 = (double)xi_ldf32(XI_PTR(unsigned char *, ecx * 4u + esi));
    }
    if ((int32_t)(ecx + 1u) < (int32_t)edi)
    {
        ecx = ecx + 1u;
        goto L_102d2127;
    }
L_102d2141: ;
    if (x0 < (double)(XI_GLOBAL(uint32_t, 0x103456f4u)))
    {
        x0 = (double)(XI_GLOBAL(uint32_t, 0x103456f4u));
    }
    t5 = arg_0x8;
    d6 = xi_fr(pnx_fcw, (double)(XI_GLOBAL(uint32_t, 0x103456f0u)) * x0);
    xi_st32(XI_PTR(unsigned char *, edx) + (28), (uint32_t)(0x20u));
    xi_stf32(pnx_sp0 + (-48), (float)((float)(double)(float)d6));
    t7 = ebx * 0x10u + t5 - 4u;
    xi_st32(pnx_sp0 + (-44), (uint32_t)(t7));
    eax = t5;
    ebp = 4u;
    esi = ebx * 4u - 1u;
    edi = 7u;
    loc_30_f = (double)(float)d6;
    loc_2c = t7;
L_102d218b: ;
    d8 = (double)xi_ldf32(XI_PTR(unsigned char *, esi + (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-35))));
    arg_0x4 = xi_as_u32((float)((float)d8));
    if (d8 < x0) goto L_102d2260;
    eax = (eax & 0xffff0000u) | (uint16_t)xi_fsw(d8, x0, (*pnx_top), 1u, in_fswx);
    d9 = (double)xi_as_f32(arg_0x4);
    if ((xi_fsw(d9, (double)(XI_GLOBAL(uint32_t, 0x103456ecu)), (*pnx_top), 1u, in_fswx) & 0x4100u) != 0u) goto L_102d224c;
    eax = xi_fsw(d9, (double)(XI_GLOBAL(uint32_t, 0x103456ecu)), (*pnx_top), 1u, in_fswx) & 0x4100u;
    d10 = (double)xi_as_f32(arg_0x4);
    if ((xi_fsw(d10, loc_30_f, (*pnx_top), 1u, in_fswx) & 0x4100u) != 0u) goto L_102d224c;
    if (ebx == 0u)
    {
        ecx = ebx * 4u;
    }
    else
    {
        ecx = ebx * 4u;
        d11 = (double)xi_ldf32(XI_PTR(unsigned char *, loc_2c) + (4));
        if (d11 < loc_30_f)
        {
            if ((double)xi_ldf32(XI_PTR(unsigned char *, loc_2c) + (0)) < loc_30_f)
            {
                d12 = (double)xi_ldf32(XI_PTR(unsigned char *, loc_2c) + (-4));
                if (!(d12 < loc_30_f))
                {
                    ecx = esi;
                }
                else
                {
                    ecx = esi - 1u;
                }
            }
        }
    }
    d13 = xi_fr(pnx_fcw, (double)xi_as_f32(arg_0x4) / x0);
    xi_st32(XI_PTR(unsigned char *, edi * 4u + edx - 4u), (uint32_t)(ecx));
    d14 = (double)(float)xi_fr(pnx_fcw, d13 * (double)(XI_GLOBAL(uint32_t, 0x103456e8u)));
    xi_stf32(pnx_sp0 + (-40), (float)((float)d14));
    if ((int32_t)((cow_f2bits(d14) >> 0x17u) - 0x7fu) <= (int32_t)ebp)
    {
        eax = (cow_f2bits(d14) >> 0x17u) - 0x7fu;
        edi = edi - 1u;
    }
    else
    {
        edi = edi - 1u;
        eax = ebp;
    }
    xi_st32(XI_PTR(unsigned char *, edi * 4u + edx + 0x20u), (uint32_t)(-eax));
    if ((int32_t)(ebp - eax) <= 0)
    {
        ebp = ebp - eax;
        goto L_102d2279;
    }
    ebp = ebp - eax;
    if (edi == 5u) goto L_102d2279;
L_102d224e: ;
    d15 = (double)(float)xi_fr(pnx_fcw, (double)xi_as_f32(arg_0x4) * (double)(XI_GLOBAL(uint32_t, 0x103456f0u)));
    xi_stf32(pnx_sp0 + (-48), (float)((float)d15));
    loc_30_f = d15;
    x0 = (double)xi_as_f32(arg_0x4);
L_102d2260: ;
    xi_st32(pnx_sp0 + (-44), (uint32_t)(loc_2c - 0x10u));
    if ((int32_t)(ebx - 1u) >= 0)
    {
        eax = loc_2c - 0x10u;
        ebx = ebx - 1u;
        esi = esi - 4u;
        loc_2c = loc_2c - 0x10u;
        goto L_102d218b;
    }
L_102d2279: ;
    d16 = xi_fr(pnx_fcw, (double)xi_ldf32(XI_PTR(unsigned char *, edx) + (192)) * (double)(XI_GLOBAL(uint32_t, 0x103456e4u)));
    arg_0x4 = xi_as_u32((float)((float)d16));
    if ((int32_t)(0x83u - (arg_0x4 >> 0x17u)) <= 15)
    {
        ebx = 0x83u - (arg_0x4 >> 0x17u);
    }
    else
    {
        ebx = 0xfu;
    }
    if ((int32_t)(ebx - ebp) <= 0)
    {
        ecx = 0u;
    }
    else
    {
        ebx = ebx - ebp;
        xi_st32(pnx_sp0 + (-44), (uint32_t)(0x3fcccccdu));
        if (arg_0xc != 0xffffffffu)
        {
            eax = arg_0xc;
            loc_2c = 0x3fcccccdu;
        }
        else
        {
            eax = arg_0xc;
            xi_st32(pnx_sp0 + (-44), (uint32_t)(0x40000000u));
            loc_2c = 0x40000000u;
        }
        d17 = (double)xi_ldf32(XI_PTR(unsigned char *, edx) + (192));
        d18 = (double)xi_ldf32(XI_PTR(unsigned char *, arg_0x8) + (0));
        if (!(d17 < d18))
        {
            x0 = d17;
        }
        else
        {
            esi = arg_0x8;
            x0 = d17;
            x0 = (double)xi_ldf32(XI_PTR(unsigned char *, esi) + (0));
        }
        t19 = xi_ld32(XI_PTR(unsigned char *, edi * 4u + edx));
        arg_0x4 = (uint32_t)(0u);
        if ((int32_t)t19 <= 0)
        {
            ecx = 0u;
            x1 = xi_fr(pnx_fcw, cow_bits2f(loc_2c) * x0);
            goto L_102d23eb;
        }
        x1 = xi_fr(pnx_fcw, cow_bits2f(loc_2c) * x0);
        arg_0xc = (uint32_t)(edx + 0x1cu);
        t20 = arg_0x8 + 4u;
        xi_st32(pnx_sp0 + (-48), (uint32_t)(t20));
        ecx = 0u;
        ebp = edx + 0x20u;
        esi = 0u;
        loc_30 = t20;
L_102d230b: ;
        t21 = xi_ld32(XI_PTR(unsigned char *, loc_30) + (0));
        arg_0x8 = (uint32_t)(t21);
        d22 = (double)arg_0x8;
        if (d22 < x0) goto L_102d23d0;
        eax = (t21 & 0xffff0000u) | (uint16_t)xi_fsw(d22, x0, (*pnx_top), 2u, in_fswx);
        d23 = (double)arg_0x8;
        if ((xi_fsw(d23, (double)(XI_GLOBAL(uint32_t, 0x103456ecu)), (*pnx_top), 2u, in_fswx) & 0x4100u) != 0u) goto L_102d23c0;
        eax = xi_fsw(d23, (double)(XI_GLOBAL(uint32_t, 0x103456ecu)), (*pnx_top), 2u, in_fswx) & 0x4100u;
        d24 = (double)arg_0x8;
        if ((xi_fsw(d24, x1, (*pnx_top), 1u, in_fswx) & 0x4100u) != 0u) goto L_102d23c2;
        d25 = xi_fr(pnx_fcw, (double)arg_0x8 / x0);
        xi_st32(XI_PTR(unsigned char *, ecx * 4u + edx), (uint32_t)(esi));
        d26 = (double)(float)xi_fr(pnx_fcw, d25 * (double)(XI_GLOBAL(uint32_t, 0x103456e8u)));
        xi_stf32(pnx_sp0 + (-40), (float)((float)d26));
        if ((int32_t)ecx < 1)
        {
            eax = (cow_f2bits(d26) >> 0x17u) - 0x7fu;
        }
        else
        {
            eax = (cow_f2bits(d26) >> 0x17u) - 0x7fu;
            if (xi_ld32(XI_PTR(unsigned char *, ecx * 4u + edx - 4u)) == esi - 1u)
            {
                if ((int32_t)eax >= (int32_t)xi_ld32(XI_PTR(unsigned char *, arg_0xc) + (0)))
                {
                    esi = arg_0xc;
                    arg_0xc = (uint32_t)(esi - 4u);
                    t27 = arg_0x4;
                    xi_st32(XI_PTR(unsigned char *, ecx * 4u + edx - 4u), (uint32_t)(t27));
                    eax = eax + xi_ld32(XI_PTR(unsigned char *, ebp) + (-4));
                    ecx = ecx - 1u;
                    ebx = ebx + xi_ld32(XI_PTR(unsigned char *, ebp) + (-4));
                    ebp = ebp - 4u;
                }
            }
            esi = arg_0x4;
        }
        if ((int32_t)eax > (int32_t)ebx)
        {
            eax = ebx;
        }
        xi_st32(XI_PTR(unsigned char *, ebp) + (0), (uint32_t)(eax));
        t28 = arg_0xc + 4u;
        arg_0xc = (uint32_t)(t28);
        if (ecx + 1u == edi)
        {
            ecx = ecx + 1u;
            goto L_102d23ef;
        }
        ecx = ecx + 1u;
        ebx = ebx - eax;
        ebp = ebp + 4u;
        if ((int32_t)ebx <= 0) goto L_102d23ef;
L_102d23c4: ;
        x1 = xi_fr(pnx_fcw, (double)arg_0x8 * cow_bits2f(loc_2c));
        x0 = (double)arg_0x8;
L_102d23d0: ;
        arg_0x4 = (uint32_t)(esi + 1u);
        xi_st32(pnx_sp0 + (-48), (uint32_t)(loc_30 + 4u));
        if ((int32_t)(esi + 1u) < (int32_t)xi_ld32(XI_PTR(unsigned char *, edi * 4u + edx)))
        {
            esi = esi + 1u;
            loc_30 = loc_30 + 4u;
            goto L_102d230b;
        }
L_102d23eb: ;
    }
L_102d23ef: ;
    if ((int32_t)edi >= 7) goto L_102d240a;
L_102d23f4: ;
    t29 = xi_ld32(XI_PTR(unsigned char *, edi * 4u + edx + 0x20u));
    xi_st32(XI_PTR(unsigned char *, ecx * 4u + edx + 0x20u), (uint32_t)(t29));
    t30 = xi_ld32(XI_PTR(unsigned char *, edi * 4u + edx));
    xi_st32(XI_PTR(unsigned char *, ecx * 4u + edx), (uint32_t)(t30));
    if ((int32_t)(edi + 1u) < 7)
    {
        ecx = ecx + 1u;
        edi = edi + 1u;
        goto L_102d23f4;
    }
    ecx = ecx + 1u;
L_102d240a: ;
    if ((int32_t)(ecx - 1u) >= 0)
    {
        esi = ecx - 1u;
        eax = 4u;
        edx = edx + esi * 4u + 0x20u;
        esi = esi + 1u;
L_102d241b: ;
        t31 = eax + xi_ld32(XI_PTR(unsigned char *, edx) + (0));
        xi_st32(XI_PTR(unsigned char *, edx) + (0), (uint32_t)(t31));
        if (esi != 1u)
        {
            eax = t31;
            edx = edx - 4u;
            esi = esi - 1u;
            goto L_102d241b;
        }
    }
    return ecx;
L_102d20db: ;
    goto L_102d20dd;
L_102d224c: ;
    goto L_102d224e;
L_102d23c0: ;
L_102d23c2: ;
    goto L_102d23c4;
    return eax;
}
