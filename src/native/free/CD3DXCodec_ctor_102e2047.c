/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_102e2047.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "CD3DXCodec_ctor_102e2047.h"
#include "vector_ctor_iterator_102d31ed.h"

uint32_t CD3DXCodec_ctor(unsigned char *self, uint32_t arg1, uint32_t arg3, uint32_t in_df, uint32_t in_eax, uint32_t in_ebp, uint32_t in_ebx, uint32_t in_edi, uint32_t in_edx, uint32_t in_esi, uint32_t pnx_sp0_src, uint32_t arg_0x8, double *pnx_st, unsigned *pnx_top, uint32_t pnx_fcw, uint32_t *out_ecx, uint32_t *out_edx)
{
    unsigned char *const pnx_sp0 = XI_PTR(unsigned char *, pnx_sp0_src);
    uint32_t pnx_callee_eax = 0u;
    uint32_t reg_eax = in_eax;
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

    xi_st32(pnx_sp0 + (-4), (uint32_t)(in_ebp));
    xi_st32(pnx_sp0 + (-24), (uint32_t)(in_ebx));
    xi_st32(pnx_sp0 + (-28), (uint32_t)(in_esi));
    xi_st32(pnx_sp0 + (-32), (uint32_t)(in_edi));
    xi_st32(pnx_sp0 + (-36), (uint32_t)(0x102d2a17u));
    xi_st32(pnx_sp0 + (-40), (uint32_t)(0x100u));
    xi_st32(pnx_sp0 + (-44), (uint32_t)(0x10u));
    xi_st32(pnx_sp0 + (-48), (uint32_t)((uint32_t)(uintptr_t)(self) + 0x30u));
    xi_st32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self)), (uint32_t)(0x10346140u));
    vector_ctor_iterator(0x102d2a17u, (uint32_t)(uintptr_t)(self) + 0x30u, 0x10u, 0x100u, in_edx, (pnx_sp0_src - 0x34u), &pnx_callee_eax, out_edx);
    xi_st32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x18u), (uint32_t)(xi_ld32(XI_PTR(unsigned char *, arg1))));
    t1 = xi_ld32(XI_PTR(unsigned char *, arg1 + 4u));
    xi_st32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 4u), (uint32_t)(t1));
    t2 = xi_ld32(XI_PTR(unsigned char *, arg1 + 8u));
    xi_st32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x1050u), (uint32_t)(t2));
    t3 = xi_ld32(XI_PTR(unsigned char *, arg1 + 0xcu));
    xi_st32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x1054u), (uint32_t)(t3));
    xi_st32(pnx_sp0 + (-36), (uint32_t)(6u));
    esi = arg1 + 0x28u;
    edi = (uint32_t)(uintptr_t)(self) + 0x1030u;
    ecx = 6u;
    while (ecx) { xi_st32(XI_PTR(unsigned char *, edi), (uint32_t)(xi_ld32(XI_PTR(unsigned char *, esi)))); esi += (in_df ? (uint32_t)-4 : 4u); edi += (in_df ? (uint32_t)-4 : 4u); ecx--; }
    if (xi_ld32(XI_PTR(unsigned char *, arg1 + 0x40u)) != 0u)
    {
        ecx = 0x103ccbd0u;
    }
    else
    {
        ecx = 0x103ccb50u;
    }
    d4 = (double)(XI_GLOBAL(float, 0x10329e94u));
    xi_st32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x2cu), (uint32_t)(ecx));
    t5 = arg_0x8 >> 3u;
    xi_st32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x1068u), (uint32_t)(t5));
    t6 = arg_0x8;
    xi_st32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x1048u), (uint32_t)(0u));
    xi_st32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x104cu), (uint32_t)(0u));
    xi_st32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0xcu), (uint32_t)(t6 != 0u));
    xi_st32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 8u), (uint32_t)(arg3));
    t7 = xi_ld32(XI_PTR(unsigned char *, arg1 + 0x44u));
    t8 = xi_ld32(XI_PTR(unsigned char *, arg1 + 0x44u));
    xi_st32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x10u), (uint32_t)(t7));
    if (t8 == 0u)
    {
        x0 = d4;
    }
    else
    {
        x0 = d4;
        t9 = xi_ld32(XI_PTR(unsigned char *, arg1 + 0x44u));
        t10 = (uint8_t)(t9 >> 0x10u);
        arg_0x8 = t10;
        t11 = (uint8_t)(t9 >> 8u);
        d12 = xi_fr(pnx_fcw, (double)(int32_t)arg_0x8 * x0);
        arg_0x8 = t11;
        xi_stf32(pnx_sp0 + (-20), (float)((float)(double)(float)d12));
        t13 = arg_0x8;
        arg_0x8 = (uint8_t)t9;
        d14 = (double)(float)xi_fr(pnx_fcw, (double)(int32_t)t13 * x0);
        xi_stf32(pnx_sp0 + (-16), (float)((float)d14));
        t15 = arg_0x8;
        arg_0x8 = t9 >> 0x18u;
        d16 = (double)(float)xi_fr(pnx_fcw, (double)(int32_t)t15 * x0);
        xi_stf32(pnx_sp0 + (-12), (float)((float)d16));
        d17 = (double)(float)xi_fr(pnx_fcw, (double)(int32_t)arg_0x8 * x0);
        xi_stf32(pnx_sp0 + (-8), (float)((float)d17));
        esi = (uint32_t)(pnx_sp0_src + (uint32_t)(-20));
        edi = (uint32_t)(uintptr_t)(self) + 0x1cu;
        xi_st32(XI_PTR(unsigned char *, edi), (uint32_t)(xi_ld32(XI_PTR(unsigned char *, esi))));
        xi_st32(XI_PTR(unsigned char *, edi), (uint32_t)(xi_ld32(XI_PTR(unsigned char *, esi))));
        xi_st32(XI_PTR(unsigned char *, edi), (uint32_t)(xi_ld32(XI_PTR(unsigned char *, esi))));
        xi_st32(XI_PTR(unsigned char *, edi), (uint32_t)(xi_ld32(XI_PTR(unsigned char *, esi))));
    }
    if (xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 4u)) == 0x29u) goto L_102e2150;
    ecx = xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 4u));
    if (ecx == 0x28u) goto L_102e2150;
    xi_st32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x14u), (uint32_t)(0u));
L_102e21de: ;
    t26 = xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x103cu)) - xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x1034u));
    t27 = xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x1040u));
    t28 = xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x1038u));
    xi_st32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x105cu), (uint32_t)(t26));
    t29 = xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x1044u)) - t27;
    t30 = xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x1068u));
    t31 = xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x1030u));
    xi_st32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x1060u), (uint32_t)(t29));
    xi_st32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x1058u), (uint32_t)(t28 - t31));
    t32 = t30 * (t28 - t31);
    t33 = xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0xcu));
    xi_st32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x1064u), (uint32_t)(t32));
    if (t33 != 0u)
    {
        eax = t30;
        esi = t31;
        xi_st32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x18u), (uint32_t)(eax * esi + xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x18u)) + xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x1050u)) * xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x1034u)) + xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x1054u)) * xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x1040u))));
        t34 = xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x1058u));
        xi_st32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x1038u), (uint32_t)(t34));
        t35 = xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x105cu));
        xi_st32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x103cu), (uint32_t)(t35));
        t36 = xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x1060u));
        xi_st32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x1030u), (uint32_t)(0u));
        xi_st32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x1034u), (uint32_t)(0u));
        xi_st32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x1040u), (uint32_t)(0u));
        xi_st32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x1044u), (uint32_t)(t36));
    }
    *out_edx = (uint32_t)(uintptr_t)(self) + 0x1030u;
    return (uint32_t)(uintptr_t)(self);
L_102e2150: ;
    xi_st32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x14u), (uint32_t)(1u));
    if (xi_ld32(XI_PTR(unsigned char *, arg1 + 0x48u)) == 0u)
    {
        eax = (uint32_t)(uintptr_t)(self) + 0x38u;
        ecx = 0x100u;
L_102e21c5: ;
        xi_stf32(XI_PTR(unsigned char *, eax + 4u), (float)((float)1.0));
        xi_stf32(XI_PTR(unsigned char *, eax), (float)((float)1.0));
        xi_stf32(XI_PTR(unsigned char *, eax - 4u), (float)((float)1.0));
        xi_stf32(XI_PTR(unsigned char *, eax - 8u), (float)((float)1.0));
        if (ecx != 1u)
        {
            eax = eax + 0x10u;
            ecx = ecx - 1u;
            goto L_102e21c5;
        }
    }
    else
    {
        ecx = (uint32_t)(uintptr_t)(self) + 0x34u;
        esi = 0u;
L_102e215f: ;
        t18 = xi_ld8(XI_PTR(unsigned char *, esi + xi_ld32(XI_PTR(unsigned char *, arg1 + 0x48u))));
        arg_0x8 = t18;
        d19 = xi_fr(pnx_fcw, (double)(int32_t)arg_0x8 * x0);
        xi_stf32(XI_PTR(unsigned char *, ecx - 4u), (float)((float)d19));
        t20 = xi_ld8(XI_PTR(unsigned char *, esi + xi_ld32(XI_PTR(unsigned char *, arg1 + 0x48u)) + 1u));
        arg_0x8 = t20;
        d21 = xi_fr(pnx_fcw, (double)(int32_t)arg_0x8 * x0);
        xi_stf32(XI_PTR(unsigned char *, ecx), (float)((float)d21));
        t22 = xi_ld8(XI_PTR(unsigned char *, esi + xi_ld32(XI_PTR(unsigned char *, arg1 + 0x48u)) + 2u));
        arg_0x8 = t22;
        d23 = xi_fr(pnx_fcw, (double)(int32_t)arg_0x8 * x0);
        xi_stf32(XI_PTR(unsigned char *, ecx + 4u), (float)((float)d23));
        t24 = xi_ld8(XI_PTR(unsigned char *, esi + xi_ld32(XI_PTR(unsigned char *, arg1 + 0x48u)) + 3u));
        arg_0x8 = t24;
        d25 = xi_fr(pnx_fcw, (double)(int32_t)arg_0x8 * x0);
        xi_stf32(XI_PTR(unsigned char *, ecx + 8u), (float)((float)d25));
        if (esi + 4u < 0x400u)
        {
            ecx = ecx + 0x10u;
            esi = esi + 4u;
            goto L_102e215f;
        }
    }
    goto L_102e21de;
    return 0u;
}
