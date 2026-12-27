/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10033220 */
#define XI_TYPED
#include "Quat_NLerp_10033220.h"
#include "Quat_SetIdentityChained_10032a40.h"

void Quat_NLerp(struct o_10026ef0_0 *self, struct o_1000f790_1 *arg1, uintptr_t in_eax, uint32_t in_edx, uintptr_t in_esi, uint32_t in_fswx, uintptr_t arg_0x8, float arg_0xc, double *pnx_st, unsigned *pnx_top, uint32_t pnx_fcw)
{
    XI_ENTER
#ifdef XI_STACK
#define l_24 (*(uintptr_t *)(uintptr_t)(xi_my + (-36)))
#define l_20 (*(float *)(uintptr_t)(xi_my + (-32)))
#define l_1c (*(float *)(uintptr_t)(xi_my + (-28)))
#define l_18 (*(float *)(uintptr_t)(xi_my + (-24)))
#define l_14 (*(float *)(uintptr_t)(xi_my + (-20)))
#define l_10 (*(float *)(uintptr_t)(xi_my + (-16)))
#define l_c (*(float *)(uintptr_t)(xi_my + (-12)))
#define l_8 (*(float *)(uintptr_t)(xi_my + (-8)))
#define l_4 (*(float *)(uintptr_t)(xi_my + (-4)))
#else
    uintptr_t l_24;
    float l_20;
    float l_1c;
    float l_18;
    float l_14;
    float l_10;
    float l_c;
    float l_8;
    float l_4;
#endif
    uintptr_t pnx_callee_eax = 0u;
    uintptr_t pnx_callee_edx = 0u;
    double d1;
    double d13;
    double d14;
    double d15;
    double d16;
    double d17;
    double d18;
    double d19;
    double d5;
    double d6;
    double d7;
    double d8;
    double d9;
    uint32_t eax;
    struct o_10026ef0_0 *ecx;
    uint32_t edx;
    uint32_t t10;
    uint32_t t11;
    uint32_t t12;
    uint32_t t2;
    uint32_t t3;
    uint32_t t4;
    d1 = (double)arg_0xc;
    l_24 = in_esi;
    if (d1 != ((double)g_1032961c))
    {
        eax = ((uint32_t)in_eax & 0xffff0000u) | ((uint16_t)xi_fsw(d1, (double)g_1032961c, (*pnx_top), 0u, in_fswx));
        ecx = ((struct o_10026ef0_0 *)arg_0x8);
        goto L_1003325e;
    }
    ecx = ((struct o_10026ef0_0 *)arg_0x8);
    arg1->f_0 = *(uint32_t *)&ecx->f_0;
    t2 = *(uint32_t *)&ecx->f_4;
    arg1->f_4 = t2;
    t3 = *(uint32_t *)&ecx->f_8;
    arg1->f_8 = t3;
    t4 = *(uint32_t *)&ecx->f_c;
    arg1->f_c = t4;
    return;
L_1003325e:;
    d5 = xi_fr(pnx_fcw, xi_fr(pnx_fcw, xi_fr(pnx_fcw, xi_fr(pnx_fcw, ((double)self->f_c) * ((double)ecx->f_c)) + xi_fr(pnx_fcw, ((double)ecx->f_8) * ((double)self->f_8))) + xi_fr(pnx_fcw, ((double)ecx->f_4) * ((double)self->f_4))) + xi_fr(pnx_fcw, ((double)ecx->f_0) * ((double)self->f_0)));
    if (!(d5 < ((double)g_103295d8)))
    {
        *(uint32_t *)&l_20 = *(uint32_t *)&ecx->f_0;
        t10 = *(uint32_t *)&ecx->f_4;
        *(uint32_t *)&l_1c = t10;
        t11 = *(uint32_t *)&ecx->f_8;
        *(uint32_t *)&l_18 = t11;
        t12 = *(uint32_t *)&ecx->f_c;
        *(uint32_t *)&l_14 = t12;
        eax = t12;
        edx = t11;
    }
    else
    {
        eax = (eax & 0xffff0000u) | ((uint16_t)xi_fsw(d5, (double)g_103295d8, (*pnx_top), 0u, in_fswx));
        d6 = (double)((float)(-((double)ecx->f_0)));
        l_20 = (float)((float)d6);
        d7 = (double)((float)(-((double)ecx->f_4)));
        l_1c = (float)((float)d7);
        d8 = (double)((float)(-((double)ecx->f_8)));
        l_18 = (float)((float)d8);
        d9 = (double)((float)(-((double)ecx->f_c)));
        l_14 = (float)((float)d9);
        edx = in_edx;
    }
    d13 = xi_fr(pnx_fcw, ((double)g_1032961c) - ((double)arg_0xc));
    arg_0x8 = (float)((float)d13);
    (Quat_SetIdentityChained((struct x_KzFQuat *)(&l_10), &pnx_callee_eax, &pnx_callee_edx), pnx_callee_eax);
    d14 = (double)((float)xi_fr(pnx_fcw, xi_fr(pnx_fcw, ((double)((uint32_t)arg_0x8)) * ((double)self->f_0)) + xi_fr(pnx_fcw, ((double)l_20) * ((double)arg_0xc))));
    l_10 = (float)((float)d14);
    d15 = (double)((float)xi_fr(pnx_fcw, xi_fr(pnx_fcw, ((double)((uint32_t)arg_0x8)) * ((double)self->f_4)) + xi_fr(pnx_fcw, ((double)l_1c) * ((double)arg_0xc))));
    l_c = (float)((float)d15);
    d16 = (double)((float)xi_fr(pnx_fcw, xi_fr(pnx_fcw, ((double)((uint32_t)arg_0x8)) * ((double)self->f_8)) + xi_fr(pnx_fcw, ((double)l_18) * ((double)arg_0xc))));
    l_8 = (float)((float)d16);
    d17 = xi_fr(pnx_fcw, ((double)l_14) * ((double)arg_0xc));
    d18 = xi_fr(pnx_fcw, ((double)((uint32_t)arg_0x8)) * ((double)self->f_c));
    arg1->f_0 = (uint32_t)cow_f2bits(d14);
    arg1->f_4 = (uint32_t)cow_f2bits(d15);
    d19 = (double)((float)xi_fr(pnx_fcw, d18 + d17));
    l_4 = (float)((float)d19);
    arg1->f_8 = (uint32_t)cow_f2bits(d16);
    arg1->f_c = (uint32_t)cow_f2bits(d19);
    return;
}

#undef l_10
#undef l_14
#undef l_18
#undef l_1c
#undef l_20
#undef l_24
#undef l_4
#undef l_8
#undef l_c

/* the judge's shim includes this file and calls it with 32-bit words */
#define Quat_NLerp(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a11) (XI_SP(a6) Quat_NLerp((struct o_10026ef0_0 *)(uintptr_t)(a0), (struct o_1000f790_1 *)(uintptr_t)(a1), (uintptr_t)(uintptr_t)(a2), (a3), (uintptr_t)(uintptr_t)(a4), (a5), (uintptr_t)(uintptr_t)(a7), (a8), (a9), (a10), (a11)))
