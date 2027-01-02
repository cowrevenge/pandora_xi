/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_102e2047 */
#define XI_TYPED
#include "CD3DXCodec_ctor_102e2047.h"
#include "vector_ctor_iterator_102d31ed.h"

uintptr_t CD3DXCodec_ctor(struct o_102e2047_0 *self, struct o_102e2047_1 *arg1, uint32_t arg3, uint32_t in_df, uintptr_t in_eax, uint32_t in_ebp, uint32_t in_ebx, uint32_t in_edi, uintptr_t in_edx, uint32_t in_esi, uint32_t arg_0x8, double *pnx_st, unsigned *pnx_top, uint32_t pnx_fcw, uintptr_t *out_ecx, uintptr_t *out_edx)
{
    XI_ENTER
#ifdef XI_STACK
#define l_30 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-48)))
#define l_2c (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-44)))
#define l_28 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-40)))
#define l_24 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-36)))
#define l_20 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-32)))
#define l_1c (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-28)))
#define l_18 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-24)))
#define l_14 (*(struct o_10005a40_v6653 *)(uintptr_t)(xi_my + (-20)))
#define l_10 (*(struct o_10005a40_v6653 *)(uintptr_t)(xi_my + (-16)))
#define l_c (*(struct o_10005a40_v6653 *)(uintptr_t)(xi_my + (-12)))
#define l_8 (*(struct o_10005a40_v6653 *)(uintptr_t)(xi_my + (-8)))
#define l_4 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-4)))
#else
    struct o_10005a40_v6732 l_30;
    struct o_100013c0_t3 l_2c;
    struct o_100013c0_t3 l_28;
    struct o_10005a40_v6732 l_24;
    struct o_100013c0_t3 l_20;
    struct o_100013c0_t3 l_1c;
    struct o_100013c0_t3 l_18;
    struct o_10005a40_v6653 l_14;
    struct o_10005a40_v6653 l_10;
    struct o_10005a40_v6653 l_c;
    struct o_10005a40_v6653 l_8;
    struct o_100013c0_t3 l_4;
#endif
    uintptr_t pnx_callee_eax = 0u;
    uintptr_t reg_eax = in_eax;
    double d12;
    double d14;
    double d16;
    double d17;
    double d19;
    double d21;
    double d23;
    double d25;
    double d4;
    uintptr_t eax;
    uintptr_t ecx;
    uintptr_t edi;
    uintptr_t esi;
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
    uintptr_t t26;
    uint32_t t27;
    uintptr_t t28;
    uint32_t t29;
    uint32_t t3;
    uint32_t t30;
    uint32_t t31;
    uint32_t t32;
    uint32_t t33;
    uintptr_t t34;
    uintptr_t t35;
    uint32_t t36;
    uint32_t t5;
    uint32_t t6;
    uint32_t t7;
    uint32_t t8;
    uint32_t t9;
    double x0;
    l_4.f_0 = in_ebp;
    l_18.f_0 = in_ebx;
    l_1c.f_0 = in_esi;
    l_20.f_0 = in_edi;
    l_24.f_0 = (uintptr_t)c_102d2a17;
    l_28.f_0 = 0x100u;
    l_2c.f_0 = 0x10u;
    l_30.f_0 = (uintptr_t)(&self->p_30);
    self->f_0 = (struct o_10025260_v42 *)c_10346140;
    (XI_AT(-52) vector_ctor_iterator((uintptr_t)c_102d2a17, (uintptr_t)(&self->p_30), 0x10u, 0x100u, in_edx, &pnx_callee_eax, out_edx));
    self->f_18 = arg1->f_0;
    t1 = arg1->f_4;
    self->f_4 = t1;
    t2 = arg1->f_8;
    self->f_1050 = t2;
    t3 = arg1->f_c;
    self->f_1054 = t3;
    l_24.f_0 = 6u;
    esi = (uintptr_t)(&arg1->p_28);
    edi = (uintptr_t)(&self->f_1030);
    ecx = 6u;
    while ((uint32_t)ecx)
    {
        ((struct o_100013c0_t3 *)edi)->f_0 = ((struct o_100013c0_t3 *)esi)->f_0;
        esi = (uint32_t)esi + (in_df ? (-4) : 4u);
        edi = (uint32_t)edi + (in_df ? (-4) : 4u);
        ecx--;
    }
    if (arg1->f_40 != 0u)
    {
        ecx = (uintptr_t)(&g_103ccbd0);
    }
    else
    {
        ecx = (uintptr_t)(&g_103ccb50);
    }
    d4 = (double)g_10329e94;
    self->f_2c = ecx;
    t5 = arg_0x8 >> 3u;
    self->f_1068 = t5;
    t6 = arg_0x8;
    self->f_1048 = 0u;
    self->f_104c = 0;
    self->f_c = (uint32_t)(t6 != 0u);
    self->f_8 = arg3;
    t7 = arg1->f_44;
    t8 = arg1->f_44;
    self->f_10 = t7;
    if (t8 == 0u)
    {
        x0 = d4;
    }
    else
    {
        x0 = d4;
        t9 = arg1->f_44;
        t10 = (uint8_t)(t9 >> 0x10u);
        arg_0x8 = t10;
        t11 = (uint8_t)(t9 >> 8u);
        d12 = xi_fr(pnx_fcw, ((double)((int32_t)arg_0x8)) * x0);
        arg_0x8 = t11;
        l_14.f_0 = (float)((float)((double)((float)d12)));
        t13 = arg_0x8;
        arg_0x8 = (uint8_t)t9;
        d14 = (double)((float)xi_fr(pnx_fcw, ((double)((int32_t)t13)) * x0));
        l_10.f_0 = (float)((float)d14);
        t15 = arg_0x8;
        arg_0x8 = t9 >> 0x18u;
        d16 = (double)((float)xi_fr(pnx_fcw, ((double)((int32_t)t15)) * x0));
        l_c.f_0 = (float)((float)d16);
        d17 = (double)((float)xi_fr(pnx_fcw, ((double)((int32_t)arg_0x8)) * x0));
        l_8.f_0 = (float)((float)d17);
        esi = (uintptr_t)(&l_14);
        edi = (uintptr_t)(&self->p_1c);
        ((struct o_100013c0_t3 *)edi)->f_0 = *(uint32_t *)&((struct o_10005a40_v6653 *)esi)->f_0;
        esi = (uint32_t)esi + (in_df ? (-4) : 4u);
        edi = (uint32_t)edi + (in_df ? (-4) : 4u);
        ((struct o_100013c0_t3 *)edi)->f_0 = *(uint32_t *)&((struct o_10005a40_v6653 *)esi)->f_0;
        esi = (uint32_t)esi + (in_df ? (-4) : 4u);
        edi = (uint32_t)edi + (in_df ? (-4) : 4u);
        ((struct o_100013c0_t3 *)edi)->f_0 = *(uint32_t *)&((struct o_10005a40_v6653 *)esi)->f_0;
        esi = (uint32_t)esi + (in_df ? (-4) : 4u);
        edi = (uint32_t)edi + (in_df ? (-4) : 4u);
        ((struct o_100013c0_t3 *)edi)->f_0 = *(uint32_t *)&((struct o_10005a40_v6653 *)esi)->f_0;
        esi = (uint32_t)esi + (in_df ? (-4) : 4u);
        edi = (uint32_t)edi + (in_df ? (-4) : 4u);
    }
    if (self->f_4 == 0x29u)
    {
        goto L_102e2150;
    }
    ecx = self->f_4;
    if (((uint32_t)ecx) == 0x28u)
    {
        goto L_102e2150;
    }
    self->f_14 = 0u;
L_102e21de:;
    t26 = (uint32_t)self->f_103c - self->f_1034;
    t27 = self->f_1040;
    t28 = self->f_1038;
    self->f_105c = t26;
    t29 = self->f_1044 - t27;
    t30 = self->f_1068;
    t31 = self->f_1030;
    self->f_1060 = t29;
    self->f_1058 = (uint32_t)((uint32_t)t28 - t31);
    t32 = t30 * ((uint32_t)t28 - t31);
    t33 = self->f_c;
    self->f_1064 = t32;
    if (t33 != 0u)
    {
        eax = t30;
        esi = t31;
        self->f_18 = (uint32_t)((((((uint32_t)eax) * ((uint32_t)esi)) + (uint32_t)self->f_18) + (self->f_1050 * self->f_1034)) + (self->f_1054 * self->f_1040));
        t34 = self->f_1058;
        self->f_1038 = t34;
        t35 = self->f_105c;
        self->f_103c = t35;
        t36 = self->f_1060;
        self->f_1030 = 0u;
        self->f_1034 = 0u;
        self->f_1040 = 0u;
        self->f_1044 = t36;
    }
    *out_edx = (uintptr_t)(&self->f_1030);
    return (uintptr_t)self;
L_102e2150:;
    self->f_14 = 1u;
    if (arg1->f_48 == 0)
    {
        eax = (uintptr_t)(&self->p_38);
        ecx = 0x100u;
    L_102e21c5:;
        ((struct o_102e2047_v73 *)eax)->f_4 = (float)((float)1.0);
        ((struct o_102e2047_v73 *)eax)->f_0 = (float)((float)1.0);
        ((struct o_102e2047_v73 *)eax)[-1].f_c = (float)((float)1.0);
        ((struct o_102e2047_v73 *)eax)[-1].f_8 = (float)((float)1.0);
        if (((uint32_t)ecx) != 1u)
        {
            eax = (uintptr_t)((((struct o_102e2047_v73 *)eax) + (1)));
            ecx = ((uint32_t)ecx) - 1u;
            goto L_102e21c5;
        }
    }
    else
    {
        ecx = (uintptr_t)(&self->p_34);
        esi = 0u;
    L_102e215f:;
        t18 = *(uint8_t *)(esi + arg1->f_48);
        arg_0x8 = t18;
        d19 = xi_fr(pnx_fcw, ((double)((int32_t)arg_0x8)) * x0);
        ((float *)ecx)[-1] = (float)((float)d19);
        t20 = *(uint8_t *)(esi + arg1->f_48 + 1);
        arg_0x8 = t20;
        d21 = xi_fr(pnx_fcw, ((double)((int32_t)arg_0x8)) * x0);
        *((float *)ecx) = (float)((float)d21);
        t22 = *(uint8_t *)(esi + arg1->f_48 + 2);
        arg_0x8 = t22;
        d23 = xi_fr(pnx_fcw, ((double)((int32_t)arg_0x8)) * x0);
        ((float *)ecx)[1] = (float)((float)d23);
        t24 = *(uint8_t *)(esi + arg1->f_48 + 3);
        arg_0x8 = t24;
        d25 = xi_fr(pnx_fcw, ((double)((int32_t)arg_0x8)) * x0);
        ((float *)ecx)[2] = (float)((float)d25);
        if (((uint32_t)esi + 4u) < 0x400u)
        {
            ecx = (uintptr_t)(((float *)ecx) + (4));
            esi = (uint32_t)esi + 4u;
            goto L_102e215f;
        }
    }
    goto L_102e21de;
    return 0u;
}

#undef l_10
#undef l_14
#undef l_18
#undef l_1c
#undef l_20
#undef l_24
#undef l_28
#undef l_2c
#undef l_30
#undef l_4
#undef l_8
#undef l_c

/* the judge's shim includes this file and calls it with 32-bit words */
#define CD3DXCodec_ctor(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a11, a12, a13, a14, a15, a16) ((uint32_t)(uintptr_t)(XI_SP(a10) CD3DXCodec_ctor((struct o_102e2047_0 *)(uintptr_t)(a0), (struct o_102e2047_1 *)(uintptr_t)(a1), (a2), (a3), (uintptr_t)(uintptr_t)(a4), (a5), (a6), (a7), (uintptr_t)(uintptr_t)(a8), (a9), (a11), (a12), (a13), (a14), (uintptr_t *)(uintptr_t)(a15), (uintptr_t *)(uintptr_t)(a16))))
