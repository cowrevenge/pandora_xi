/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_102e2047.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "CD3DXCodec_ctor_102e2047.h"
#include "vector_ctor_iterator_102d31ed.h"

uint32_t CD3DXCodec_ctor(unsigned char *self, uint32_t arg1, uint32_t arg3, uint32_t in_df, uint32_t in_eax, uint32_t in_ebp, uint32_t in_ebx, uint32_t in_ecx, uint32_t in_edi, uint32_t in_edx, uint32_t in_esi, uint32_t arg_0x8, double *pnx_st, unsigned *pnx_top, uint32_t pnx_fcw, uint32_t *out_edx)
{
    uint32_t pnx_callee_eax = 0u;
    uint32_t pnx_callee_edx = 0u;
    unsigned char pnx_frame[120];
    memset(pnx_frame, 0, sizeof pnx_frame);
    unsigned char *const pnx_sp0 = pnx_frame + 80;
double d12;
    double d14;
    double d16;
    double d17;
    double d19;
    double d21;
    double d23;
    double d25;
    double d4;
    uint32_t eax;
    uint32_t ecx;
    uint32_t edi;
    uint32_t esi;
    uint32_t t1;
    uint32_t t10;
    uint32_t t11;
    uint32_t t13;
    uint32_t t15;
    uint32_t t18;
    uint32_t t2;
    uint32_t t20;
    uint32_t t22;
    uint32_t t24;
    uint32_t t26;
    uint32_t t27;
    uint32_t t28;
    uint32_t t29;
    uint32_t t3;
    uint32_t t30;
    uint32_t t31;
    uint32_t t32;
    uint32_t t33;
    uint32_t t34;
    uint32_t t35;
    uint32_t t36;
    uint32_t t5;
    uint32_t t6;
    uint32_t t7;
    uint32_t t8;
    uint32_t t9;
    double x0;
;
    xi_st32(pnx_sp0 + (-4), (uint32_t)(in_ebp));
    xi_st32(pnx_sp0 + (-24), (uint32_t)(in_ebx));
    xi_st32(pnx_sp0 + (-28), (uint32_t)(in_esi));
    xi_st32(pnx_sp0 + (-32), (uint32_t)(in_edi));
    xi_st32(pnx_sp0 + (-36), (uint32_t)(0x102d2a17u));
    xi_st32(pnx_sp0 + (-40), (uint32_t)(0x100u));
    xi_st32(pnx_sp0 + (-44), (uint32_t)(0x10u));
    xi_st32(pnx_sp0 + (-48), (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(self) + 0x30u));
    xi_st32(self + (0), (uint32_t)(0x10346140u));
    xi_st32(pnx_sp0 + (-52), xi_ld32(pnx_sp0 + (-32)));
    vector_ctor_iterator((uint32_t)(uintptr_t)(self + 0x30u), 0x10u, 0x100u, 0x102d2a17u, in_edx, in_edx, &pnx_callee_eax, &pnx_callee_edx);
    xi_st32(XI_PTRP(unsigned char *, self) + (24), (uint32_t)(xi_ld32(XI_PTR(unsigned char *, arg1) + (0))));
    t1 = xi_ld32(XI_PTR(unsigned char *, arg1) + (4));
    xi_st32(self + (4), (uint32_t)(t1));
    t2 = xi_ld32(XI_PTR(unsigned char *, arg1) + (8));
    xi_st32(self + (4176), (uint32_t)(t2));
    t3 = xi_ld32(XI_PTR(unsigned char *, arg1) + (12));
    xi_st32(self + (4180), (uint32_t)(t3));
    xi_st32(pnx_sp0 + (-36), (uint32_t)(6u));
    esi = arg1 + 0x28u;
    edi = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(self) + 0x1030u);
    ecx = 6u;
    while (ecx) { xi_st32(XI_PTR(unsigned char *, edi) + (0), (uint32_t)(xi_ld32(XI_PTR(unsigned char *, esi) + (0)))); esi += (in_df ? (uint32_t)-4 : 4u); edi += (in_df ? (uint32_t)-4 : 4u); ecx--; }
    if (xi_ld32(XI_PTR(unsigned char *, arg1) + (64)) != 0u)
    {
        ecx = 0x103ccbd0u;
    }
    else
    {
        ecx = 0x103ccb50u;
    }
    d4 = (double)(XI_GLOBAL(uint32_t, 0x10329e94u));
    xi_st32(self + (44), (uint32_t)(ecx));
    t5 = arg_0x8 >> 3u;
    xi_st32(self + (4200), (uint32_t)(t5));
    t6 = arg_0x8;
    xi_st32(self + (4168), (uint32_t)(0u));
    xi_st32(self + (4172), (uint32_t)(0u));
    xi_st32(self + (12), (uint32_t)(t6 != 0u));
    xi_st32(self + (8), (uint32_t)(arg3));
    t7 = xi_ld32(XI_PTR(unsigned char *, arg1) + (68));
    t8 = xi_ld32(XI_PTR(unsigned char *, arg1) + (68));
    xi_st32(self + (16), (uint32_t)(t7));
    if (t8 == 0u)
    {
        x0 = d4;
    }
    else
    {
        x0 = d4;
        t9 = xi_ld32(XI_PTR(unsigned char *, arg1) + (68));
        t10 = (uint8_t)(t9 >> 0x10u);
        arg_0x8 = (uint32_t)(t10);
        t11 = (uint8_t)(t9 >> 8u);
        d12 = xi_fr(pnx_fcw, (double)(int32_t)arg_0x8 * x0);
        arg_0x8 = (uint32_t)(t11);
        xi_stf32(pnx_sp0 + (-20), (float)((float)(double)(float)d12));
        t13 = arg_0x8;
        arg_0x8 = (uint32_t)((uint8_t)t9);
        d14 = (double)(float)xi_fr(pnx_fcw, (double)(int32_t)t13 * x0);
        xi_stf32(pnx_sp0 + (-16), (float)((float)d14));
        t15 = arg_0x8;
        arg_0x8 = (uint32_t)(t9 >> 0x18u);
        d16 = (double)(float)xi_fr(pnx_fcw, (double)(int32_t)t15 * x0);
        xi_stf32(pnx_sp0 + (-12), (float)((float)d16));
        d17 = (double)(float)xi_fr(pnx_fcw, (double)(int32_t)arg_0x8 * x0);
        xi_stf32(pnx_sp0 + (-8), (float)((float)d17));
        esi = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-20));
    edi = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(self) + 0x1cu);
        xi_st32(XI_PTR(unsigned char *, edi) + (0), (uint32_t)(xi_ld32(XI_PTR(unsigned char *, esi) + (0)))); esi += (in_df ? (uint32_t)-4 : 4u); edi += (in_df ? (uint32_t)-4 : 4u);
        xi_st32(XI_PTR(unsigned char *, edi) + (0), (uint32_t)(xi_ld32(XI_PTR(unsigned char *, esi) + (0)))); esi += (in_df ? (uint32_t)-4 : 4u); edi += (in_df ? (uint32_t)-4 : 4u);
        xi_st32(XI_PTR(unsigned char *, edi) + (0), (uint32_t)(xi_ld32(XI_PTR(unsigned char *, esi) + (0)))); esi += (in_df ? (uint32_t)-4 : 4u); edi += (in_df ? (uint32_t)-4 : 4u);
        xi_st32(XI_PTR(unsigned char *, edi) + (0), (uint32_t)(xi_ld32(XI_PTR(unsigned char *, esi) + (0)))); esi += (in_df ? (uint32_t)-4 : 4u); edi += (in_df ? (uint32_t)-4 : 4u);
    }
    if (xi_ld32(self + (4)) == 0x29u) goto L_102e2150;
    ecx = xi_ld32(self + (4));
    if (ecx == 0x28u) goto L_102e2150;
    xi_st32(self + (20), (uint32_t)(0u));
L_102e21de: ;
    t26 = xi_ld32(self + (4156)) - xi_ld32(self + (4148));
    t27 = xi_ld32(self + (4160));
    t28 = xi_ld32(self + (4152));
    xi_st32(self + (4188), (uint32_t)(t26));
    t29 = xi_ld32(self + (4164)) - t27;
    t30 = xi_ld32(self + (4200));
    t31 = xi_ld32(self + (4144));
    xi_st32(self + (4192), (uint32_t)(t29));
    xi_st32(self + (4184), (uint32_t)(t28 - t31));
    t32 = t30 * (t28 - t31);
    t33 = xi_ld32(self + (12));
    xi_st32(self + (4196), (uint32_t)(t32));
    if (t33 != 0u)
    {
        eax = t30;
        esi = t31;
        xi_st32(self + (24), (uint32_t)(eax * esi + xi_ld32(self + (24)) + xi_ld32(self + (4176)) * xi_ld32(self + (4148)) + xi_ld32(self + (4180)) * xi_ld32(self + (4160))));
        t34 = xi_ld32(self + (4184));
        xi_st32(self + (4152), (uint32_t)(t34));
        t35 = xi_ld32(self + (4188));
        xi_st32(self + (4156), (uint32_t)(t35));
        t36 = xi_ld32(self + (4192));
        xi_st32(self + (4144), (uint32_t)(0u));
        xi_st32(self + (4148), (uint32_t)(0u));
        xi_st32(self + (4160), (uint32_t)(0u));
        xi_st32(self + (4164), (uint32_t)(t36));
    }
    *out_edx = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(self) + 0x1030u);
    return (uint32_t)(uintptr_t)(self);
L_102e2150: ;
    xi_st32(self + (20), (uint32_t)(1u));
    if (xi_ld32(XI_PTR(unsigned char *, arg1) + (72)) == 0u)
    {
    eax = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(self) + 0x38u);
        ecx = 0x100u;
L_102e21c5: ;
        xi_stf32(XI_PTR(unsigned char *, eax) + (4), (uint32_t)((float)1.0));
        xi_stf32(XI_PTR(unsigned char *, eax) + (0), (uint32_t)((float)1.0));
        xi_stf32(XI_PTR(unsigned char *, eax) + (-4), (uint32_t)((float)1.0));
        xi_stf32(XI_PTR(unsigned char *, eax) + (-8), (uint32_t)((float)1.0));
        if (ecx != 1u)
        {
            eax = eax + 0x10u;
            ecx = ecx - 1u;
            goto L_102e21c5;
        }
    }
    else
    {
    ecx = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(self) + 0x34u);
        esi = 0u;
L_102e215f: ;
        t18 = xi_ld8(XI_PTR(unsigned char *, esi + xi_ld32(XI_PTR(unsigned char *, arg1) + (72))));
        arg_0x8 = (uint32_t)(t18);
        d19 = xi_fr(pnx_fcw, (double)(int32_t)arg_0x8 * x0);
        xi_stf32(XI_PTR(unsigned char *, ecx) + (-4), (uint32_t)((float)d19));
        t20 = xi_ld8(XI_PTR(unsigned char *, esi + xi_ld32(XI_PTR(unsigned char *, arg1) + (72)) + 1u));
        arg_0x8 = (uint32_t)(t20);
        d21 = xi_fr(pnx_fcw, (double)(int32_t)arg_0x8 * x0);
        xi_stf32(XI_PTR(unsigned char *, ecx) + (0), (uint32_t)((float)d21));
        t22 = xi_ld8(XI_PTR(unsigned char *, esi + xi_ld32(XI_PTR(unsigned char *, arg1) + (72)) + 2u));
        arg_0x8 = (uint32_t)(t22);
        d23 = xi_fr(pnx_fcw, (double)(int32_t)arg_0x8 * x0);
        xi_stf32(XI_PTR(unsigned char *, ecx) + (4), (uint32_t)((float)d23));
        t24 = xi_ld8(XI_PTR(unsigned char *, esi + xi_ld32(XI_PTR(unsigned char *, arg1) + (72)) + 3u));
        arg_0x8 = (uint32_t)(t24);
        d25 = xi_fr(pnx_fcw, (double)(int32_t)arg_0x8 * x0);
        xi_stf32(XI_PTR(unsigned char *, ecx) + (8), (uint32_t)((float)d25));
        if (esi + 4u < 0x400u)
        {
            ecx = ecx + 0x10u;
            esi = esi + 4u;
            goto L_102e215f;
        }
    }
    goto L_102e21de;
    return eax;
}
