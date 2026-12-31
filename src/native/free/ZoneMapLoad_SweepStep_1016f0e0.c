/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_1016f0e0 */
#define XI_TYPED
#include "ZoneMapLoad_SweepStep_1016f0e0.h"

/* not converted yet: InterpolatePosition_FPfPfPfPf_native */
#ifdef XI_JUDGE32
#include "InterpolatePosition_FPfPfPfPf_native_1016f320.h"
#ifdef XI_STACK
#define InterpolatePosition_FPfPfPfPf_native(sp, a0, a1, a2, a3, a4, a6, a7, a8, a9, a10, a11, a12, a13, a14, a15, a16) (InterpolatePosition_FPfPfPfPf_native)((unsigned char *)(uintptr_t)(a0), (uint32_t)(uintptr_t)(a1), (uint32_t)(uintptr_t)(a2), (uint32_t)(uintptr_t)(a3), (uint32_t)(uintptr_t)(a4), (uint32_t)(uintptr_t)(xi_my + (sp)), (uint32_t)(uintptr_t)(a6), (uint32_t)(uintptr_t)(a7), (a8), (a9), (a10), (uint32_t *)(uintptr_t)(a11), (uint32_t *)(uintptr_t)(a12), (uint32_t *)(uintptr_t)(a13), (uint32_t *)(uintptr_t)(a14), (uint32_t *)(uintptr_t)(a15), (uint32_t *)(uintptr_t)(a16))
#else
#define InterpolatePosition_FPfPfPfPf_native(sp, a0, a1, a2, a3, a4, a6, a7, a8, a9, a10, a11, a12, a13, a14, a15, a16) (InterpolatePosition_FPfPfPfPf_native)((unsigned char *)(uintptr_t)(a0), (uint32_t)(uintptr_t)(a1), (uint32_t)(uintptr_t)(a2), (uint32_t)(uintptr_t)(a3), (uint32_t)(uintptr_t)(a4), (uint32_t)(uintptr_t)((unsigned char[0x8000]){0} + 0x7c00), (uint32_t)(uintptr_t)(a6), (uint32_t)(uintptr_t)(a7), (a8), (a9), (a10), (uint32_t *)(uintptr_t)(a11), (uint32_t *)(uintptr_t)(a12), (uint32_t *)(uintptr_t)(a13), (uint32_t *)(uintptr_t)(a14), (uint32_t *)(uintptr_t)(a15), (uint32_t *)(uintptr_t)(a16))
#endif
#else
extern void InterpolatePosition_FPfPfPfPf_native(uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, double *, unsigned *, uint32_t, uintptr_t *, uintptr_t *, uintptr_t *, uintptr_t *, uintptr_t *, uintptr_t *);
#define InterpolatePosition_FPfPfPfPf_native(sp, ...) (InterpolatePosition_FPfPfPfPf_native)(__VA_ARGS__)
#endif
uint32_t ZoneMapLoad_SweepStep(uint32_t pnx_entry, struct o_1016f0e0_1 *self, uintptr_t arg1, uint32_t in_ebp, uint32_t in_ebx, uint32_t in_edi, uint32_t in_esi, uint32_t in_fswx, struct o_1016f0e0_8 *machine_ebp, struct o_10023290_v29 *machine_edi, struct o_1016f0e0_1 *machine_esi, uintptr_t arg_0x8, double *pnx_st, unsigned *pnx_top, uint32_t pnx_fcw, uintptr_t *out_eax, uintptr_t *out_ebp, uintptr_t *out_ebx, uintptr_t *out_ecx, uintptr_t *out_edi, uintptr_t *out_edx, uintptr_t *out_esi)
{
    XI_ENTER
#ifdef XI_STACK
#define l_38 (*(uintptr_t *)(uintptr_t)(xi_my + (-56)))
#define l_34 (*(uintptr_t *)(uintptr_t)(xi_my + (-52)))
#define l_30 (*(uint32_t *)(uintptr_t)(xi_my + (-48)))
#define l_2c (*(uint32_t *)(uintptr_t)(xi_my + (-44)))
#define l_28 (*(uint32_t *)(uintptr_t)(xi_my + (-40)))
#define l_24 (*(uint32_t *)(uintptr_t)(xi_my + (-36)))
#define l_20 (*(struct o_10023290_v29 **)(uintptr_t)(xi_my + (-32)))
#define l_1c (*(float *)(uintptr_t)(xi_my + (-28)))
#define l_10 (*(float *)(uintptr_t)(xi_my + (-16)))
#define l_c (*(struct o_10036c70_13 *)(uintptr_t)(xi_my + (-12)))
#else
    uintptr_t l_38;
    uintptr_t l_34;
    uint32_t l_30;
    uint32_t l_2c;
    uint32_t l_28;
    uint32_t l_24;
    struct o_10023290_v29 *l_20;
    float l_1c;
    float l_10;
    struct o_10036c70_13 l_c;
#endif
    uintptr_t pnx_callee_ebx = 0u;
    uintptr_t pnx_callee_edi = 0u;
    uintptr_t pnx_callee_esi = 0u;
    double d1;
    double d11;
    double d12;
    double d13;
    double d14;
    double d2;
    double d5;
    double d6;
    double d7;
    uintptr_t eax;
    uintptr_t ebp;
    uintptr_t ecx;
    uintptr_t edi;
    uintptr_t edx;
    uint32_t loc_10;
    double loc_1c_f;
    uintptr_t loc_20;
    uint32_t loc_24;
    uint32_t loc_28;
    uint32_t loc_2c;
    uint32_t loc_30;
    double loc_4_f;
    double loc_8_f;
    uint32_t t10;
    uint32_t t15;
    uintptr_t t16;
    uint32_t t17;
    uint32_t t18;
    struct o_10023290_v29 *t19;
    uint32_t t20;
    uint32_t t21;
    uint32_t t3;
    uintptr_t t4;
    uint32_t t8;
    uintptr_t t9;
    switch (pnx_entry)
    {
        case 1:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (uintptr_t)((struct o_10023290_v29 *)(*out_edx));
            ebp = (uintptr_t)machine_ebp;
            self = machine_esi;
            edi = (uintptr_t)machine_edi;
            in_edi = l_30;
            in_esi = l_2c;
            in_ebp = l_28;
            in_ebx = l_24;
            loc_1c_f = l_1c;
            loc_10 = *(uint32_t *)&l_10;
            *out_ebp = l_28;
            *out_ebx = l_24;
            *out_edi = l_30;
            *out_esi = l_2c;
            goto E_1016f113;
        case 2:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (uintptr_t)((struct o_10023290_v29 *)(*out_edx));
            ebp = (uintptr_t)machine_ebp;
            self = machine_esi;
            edi = (uintptr_t)machine_edi;
            in_edi = l_30;
            in_esi = l_2c;
            in_ebp = l_28;
            in_ebx = l_24;
            loc_1c_f = l_1c;
            loc_10 = *(uint32_t *)&l_10;
            *out_ebp = l_28;
            *out_ebx = l_24;
            *out_edi = l_30;
            *out_esi = l_2c;
            goto E_1016f11a;
        case 3:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (uintptr_t)((struct o_10023290_v29 *)(*out_edx));
            ebp = (uintptr_t)machine_ebp;
            self = machine_esi;
            edi = (uintptr_t)machine_edi;
            loc_30 = l_30;
            loc_2c = l_2c;
            loc_28 = l_28;
            loc_24 = l_24;
            loc_20 = (uintptr_t)l_20;
            loc_1c_f = l_1c;
            loc_8_f = *((float *)&l_c.p_4);
            loc_4_f = *((float *)&l_c.p_8);
            goto E_1016f149;
        case 4:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (uintptr_t)((struct o_10023290_v29 *)(*out_edx));
            ebp = (uintptr_t)machine_ebp;
            self = machine_esi;
            edi = (uintptr_t)machine_edi;
            loc_30 = l_30;
            loc_2c = l_2c;
            loc_28 = l_28;
            loc_24 = l_24;
            loc_20 = (uintptr_t)l_20;
            loc_1c_f = l_1c;
            loc_10 = *(uint32_t *)&l_10;
            loc_8_f = *((float *)&l_c.p_4);
            loc_4_f = *((float *)&l_c.p_8);
            goto E_1016f1dc;
        case 5:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (uintptr_t)((struct o_10023290_v29 *)(*out_edx));
            ebp = (uintptr_t)machine_ebp;
            self = machine_esi;
            edi = (uintptr_t)machine_edi;
            loc_30 = l_30;
            loc_2c = l_2c;
            loc_28 = l_28;
            loc_24 = l_24;
            loc_20 = (uintptr_t)l_20;
            loc_1c_f = l_1c;
            loc_10 = *(uint32_t *)&l_10;
            loc_8_f = *((float *)&l_c.p_4);
            loc_4_f = *((float *)&l_c.p_8);
            goto E_1016f1e6;
        case 6:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (uintptr_t)((struct o_10023290_v29 *)(*out_edx));
            ebp = (uintptr_t)machine_ebp;
            self = machine_esi;
            edi = (uintptr_t)machine_edi;
            loc_30 = l_30;
            loc_2c = l_2c;
            loc_28 = l_28;
            loc_24 = l_24;
            loc_20 = (uintptr_t)l_20;
            loc_1c_f = l_1c;
            loc_10 = *(uint32_t *)&l_10;
            loc_8_f = *((float *)&l_c.p_4);
            loc_4_f = *((float *)&l_c.p_8);
            goto E_1016f1fc;
        case 7:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (uintptr_t)((struct o_10023290_v29 *)(*out_edx));
            ebp = (uintptr_t)machine_ebp;
            self = machine_esi;
            edi = (uintptr_t)machine_edi;
            goto E_1016f217;
        case 8:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (uintptr_t)((struct o_10023290_v29 *)(*out_edx));
            ebp = (uintptr_t)machine_ebp;
            self = machine_esi;
            edi = (uintptr_t)machine_edi;
            loc_30 = l_30;
            loc_2c = l_2c;
            loc_28 = l_28;
            loc_24 = l_24;
            loc_20 = (uintptr_t)l_20;
            loc_1c_f = l_1c;
            loc_10 = *(uint32_t *)&l_10;
            loc_8_f = *((float *)&l_c.p_4);
            loc_4_f = *((float *)&l_c.p_8);
            goto E_1016f21b;
        case 9:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (uintptr_t)((struct o_10023290_v29 *)(*out_edx));
            ebp = (uintptr_t)machine_ebp;
            self = machine_esi;
            edi = (uintptr_t)machine_edi;
            loc_30 = l_30;
            loc_2c = l_2c;
            loc_28 = l_28;
            loc_24 = l_24;
            loc_20 = (uintptr_t)l_20;
            loc_1c_f = l_1c;
            loc_10 = *(uint32_t *)&l_10;
            loc_8_f = *((float *)&l_c.p_4);
            loc_4_f = *((float *)&l_c.p_8);
            goto E_1016f22f;
        case 10:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (uintptr_t)((struct o_10023290_v29 *)(*out_edx));
            ebp = (uintptr_t)machine_ebp;
            self = machine_esi;
            edi = (uintptr_t)machine_edi;
            loc_30 = l_30;
            loc_2c = l_2c;
            loc_28 = l_28;
            loc_24 = l_24;
            loc_20 = (uintptr_t)l_20;
            loc_1c_f = l_1c;
            loc_10 = *(uint32_t *)&l_10;
            loc_8_f = *((float *)&l_c.p_4);
            loc_4_f = *((float *)&l_c.p_8);
            goto E_1016f237;
        case 11:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (uintptr_t)((struct o_10023290_v29 *)(*out_edx));
            ebp = (uintptr_t)machine_ebp;
            self = machine_esi;
            edi = (uintptr_t)machine_edi;
            loc_30 = l_30;
            loc_2c = l_2c;
            loc_28 = l_28;
            loc_24 = l_24;
            loc_20 = (uintptr_t)l_20;
            loc_1c_f = l_1c;
            loc_8_f = *((float *)&l_c.p_4);
            loc_4_f = *((float *)&l_c.p_8);
            goto E_1016f253;
        case 12:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (uintptr_t)((struct o_10023290_v29 *)(*out_edx));
            ebp = (uintptr_t)machine_ebp;
            self = machine_esi;
            edi = (uintptr_t)machine_edi;
            loc_30 = l_30;
            loc_2c = l_2c;
            loc_28 = l_28;
            loc_24 = l_24;
            loc_20 = (uintptr_t)l_20;
            loc_1c_f = l_1c;
            loc_10 = *(uint32_t *)&l_10;
            loc_8_f = *((float *)&l_c.p_4);
            loc_4_f = *((float *)&l_c.p_8);
            goto E_1016f261;
        case 13:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (uintptr_t)((struct o_10023290_v29 *)(*out_edx));
            ebp = (uintptr_t)machine_ebp;
            self = machine_esi;
            edi = (uintptr_t)machine_edi;
            loc_30 = l_30;
            loc_2c = l_2c;
            loc_28 = l_28;
            loc_24 = l_24;
            loc_20 = (uintptr_t)l_20;
            loc_1c_f = l_1c;
            loc_10 = *(uint32_t *)&l_10;
            loc_8_f = *((float *)&l_c.p_4);
            loc_4_f = *((float *)&l_c.p_8);
            goto E_1016f271;
        case 14:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (uintptr_t)((struct o_10023290_v29 *)(*out_edx));
            ebp = (uintptr_t)machine_ebp;
            self = machine_esi;
            edi = (uintptr_t)machine_edi;
            loc_30 = l_30;
            loc_2c = l_2c;
            loc_28 = l_28;
            loc_24 = l_24;
            loc_20 = (uintptr_t)l_20;
            loc_1c_f = l_1c;
            loc_10 = *(uint32_t *)&l_10;
            goto E_1016f2b0;
        case 15:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (uintptr_t)((struct o_10023290_v29 *)(*out_edx));
            ebp = (uintptr_t)machine_ebp;
            self = machine_esi;
            edi = (uintptr_t)machine_edi;
            goto E_1016f2cb;
        case 16:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (uintptr_t)((struct o_10023290_v29 *)(*out_edx));
            ebp = (uintptr_t)machine_ebp;
            self = machine_esi;
            edi = (uintptr_t)machine_edi;
            goto E_1016f2d3;
        case 17:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (uintptr_t)((struct o_10023290_v29 *)(*out_edx));
            ebp = (uintptr_t)machine_ebp;
            self = machine_esi;
            edi = (uintptr_t)machine_edi;
            goto E_1016f2db;
        case 18:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (uintptr_t)((struct o_10023290_v29 *)(*out_edx));
            ebp = (uintptr_t)machine_ebp;
            self = machine_esi;
            edi = (uintptr_t)machine_edi;
            goto E_1016f2e4;
        case 19:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (uintptr_t)((struct o_10023290_v29 *)(*out_edx));
            ebp = (uintptr_t)machine_ebp;
            edi = (uintptr_t)machine_edi;
            goto E_1016f2ef;
        case 20:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (uintptr_t)((struct o_10023290_v29 *)(*out_edx));
            ebp = (uintptr_t)machine_ebp;
            edi = (uintptr_t)machine_edi;
            goto E_1016f2fb;
        case 21:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (uintptr_t)((struct o_10023290_v29 *)(*out_edx));
            ebp = (uintptr_t)machine_ebp;
            edi = (uintptr_t)machine_edi;
            loc_30 = l_30;
            loc_2c = l_2c;
            loc_28 = l_28;
            loc_24 = l_24;
            loc_20 = (uintptr_t)l_20;
            loc_1c_f = l_1c;
            loc_10 = *(uint32_t *)&l_10;
            goto E_1016f2ff;
        default:
            break;
    }
E_1016f0e0:;
    l_24 = in_ebx;
    l_28 = in_ebp;
    l_2c = in_esi;
    l_30 = in_edi;
    *(uint32_t *)&l_10 = 0u;
    d1 = xi_fr(pnx_fcw, ((double)((struct o_1016f0e0_12 *)arg_0x8)->f_0) * ((double)g_1032b15c));
    l_1c = (float)((float)((double)((float)d1)));
    d2 = (double)((struct o_1016f0e0_12 *)arg_0x8)->f_8;
    if ((xi_fsw((double)g_103295d8, d2, (*pnx_top), 0u, in_fswx) & 0x4100u) != 0u)
    {
        loc_10 = 0u;
        loc_1c_f = (double)((float)d1);
    }
    else
    {
        ecx = (uintptr_t)((struct o_1016f0e0_12 *)arg_0x8);
        loc_1c_f = (double)((float)d1);
    E_1016f113:;
        t3 = *(uint32_t *)&((struct o_1016f0e0_v131 *)ecx)->f_8;
        *(uint32_t *)&l_10 = t3;
        loc_10 = t3;
    }
E_1016f11a:;
    t4 = self->f_34120;
    self->f_34124 = (uint8_t)1u;
    self->f_34125 = (uint8_t)0u;
    self->f_34126 = (uint8_t)0u;
    self->f_3412c = 0x3e800000u;
    l_20 = (struct o_10023290_v29 *)(&self->p_341ac);
    ecx = t4;
    edx = (uintptr_t)(&self->p_341ac);
    loc_24 = in_ebx;
    loc_28 = in_ebp;
    loc_2c = in_esi;
    loc_30 = in_edi;
    loc_20 = (uintptr_t)(&self->p_341ac);
L_1016f149:;
E_1016f149:;
    d5 = xi_fr(pnx_fcw, xi_fr(pnx_fcw, xi_fr(pnx_fcw, xi_fr(pnx_fcw, ((double)self->f_3416c) + ((double)self->f_3417c)) * ((double)g_103295d8)) + xi_fr(pnx_fcw, ((double)l_10) * ((double)self->f_3418c))) + ((double)self->f_3419c));
    l_c.f_0 = (float)((float)((double)((float)d5)));
    d6 = xi_fr(pnx_fcw, xi_fr(pnx_fcw, xi_fr(pnx_fcw, xi_fr(pnx_fcw, ((double)self->f_34170) + ((double)self->f_34180)) * ((double)g_103295d8)) + xi_fr(pnx_fcw, ((double)l_10) * ((double)self->f_34190))) + ((double)self->f_341a0));
    *((float *)&l_c.p_4) = (float)((float)((double)((float)d6)));
    d7 = xi_fr(pnx_fcw, xi_fr(pnx_fcw, xi_fr(pnx_fcw, xi_fr(pnx_fcw, ((double)self->f_34184) + ((double)self->f_34174)) * ((double)g_103295d8)) + xi_fr(pnx_fcw, ((double)l_10) * ((double)self->f_34194))) + ((double)self->f_341a4));
    self->f_34134 = 0x4b18967fu;
    self->f_34130 = 0x4b18967fu;
    *((float *)&l_c.p_8) = (float)((float)((double)((float)d7)));
    t8 = self->f_34126;
    *((float *)edx) = (float)((float)d5);
    if (((uint8_t)t8) != 0u)
    {
        loc_10 = *(uint32_t *)&l_10;
        loc_4_f = (double)((float)d7);
    }
    else
    {
        loc_10 = *(uint32_t *)&l_10;
        loc_8_f = (double)((float)d6);
        loc_4_f = (double)((float)d7);
    E_1016f1dc:;
        self->f_341b0 = (uint32_t)cow_f2bits(loc_8_f);
    }
E_1016f1e6:;
    self->f_341b4 = (uint32_t)cow_f2bits(loc_4_f);
    if (((int32_t)ecx) <= 0)
    {
        eax = cow_f2bits(loc_4_f);
        goto L_1016f21b;
    }
    eax = cow_f2bits(loc_4_f);
    ebp = (uintptr_t)(&self->p_1a120);
    edi = 0u;
L_1016f1fc:;
E_1016f1fc:;
    l_34 = (uintptr_t)(&l_c);
    l_38 = (uintptr_t)((struct o_100aaf70_v5 *)ebp);
    *out_eax = eax;
    *out_edx = edx;
    t9 = (InterpolatePosition_FPfPfPfPf_native(-60, (uintptr_t)self, (uintptr_t)((struct o_100aaf70_v5 *)ebp), (uintptr_t)(&l_c), 0u, 0u, (uintptr_t)((struct o_100aaf70_v5 *)ebp), (uintptr_t)(&l_c), pnx_st, pnx_top, 0u, out_eax, &pnx_callee_ebx, out_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi), (*out_eax));
    t10 = (uint32_t)(*out_edx);
    if (((int32_t)((uint32_t)edi + 1u)) < ((int32_t)self->f_34120))
    {
        eax = t9;
        edx = t10;
        ebp = (uintptr_t)((((struct o_100aaf70_v5 *)ebp) + (1)));
        edi = (uint32_t)edi + 1u;
        loc_24 = l_24;
        loc_28 = l_28;
        loc_2c = l_2c;
        loc_30 = l_30;
        loc_10 = *(uint32_t *)&l_10;
        loc_1c_f = (double)l_1c;
        loc_20 = (uintptr_t)l_20;
        goto L_1016f1fc;
    }
    eax = t9;
    ecx = self->f_34120;
E_1016f217:;
    edx = (uintptr_t)l_20;
    loc_24 = l_24;
    loc_28 = l_28;
    loc_2c = l_2c;
    loc_30 = l_30;
    loc_10 = *(uint32_t *)&l_10;
    loc_1c_f = (double)l_1c;
    loc_20 = (uintptr_t)l_20;
L_1016f21b:;
E_1016f21b:;
    d11 = (double)((struct o_1016f0e0_12 *)arg_0x8)->f_8;
    if ((xi_fsw(cow_bits2f(loc_10), d11, (*pnx_top), 0u, in_fswx) & 0x100u) == 0u)
    {
        goto L_1016f261;
    }
    eax = xi_fsw(cow_bits2f(loc_10), d11, (*pnx_top), 0u, in_fswx) & 0x100u;
    edi = (uintptr_t)((struct o_1016f0e0_12 *)arg_0x8);
E_1016f22f:;
    if (self->f_34125 != 0u)
    {
        goto L_1016f261;
    }
E_1016f237:;
    d12 = (double)((float)xi_fr(pnx_fcw, loc_1c_f + cow_bits2f(loc_10)));
    l_10 = (float)((float)d12);
    d13 = xi_fr(pnx_fcw, loc_1c_f + cow_bits2f(loc_10));
    d14 = (double)((struct o_1000be50_v31 *)edi)->f_8;
    if ((xi_fsw(d13, d14, (*pnx_top), 0u, in_fswx) & 0x4100u) == 0u)
    {
    E_1016f253:;
        t15 = *(uint32_t *)&((struct o_1016f0e0_v131 *)edi)->f_8;
        *(uint32_t *)&l_10 = t15;
    }
    goto L_1016f149;
L_1016f261:;
E_1016f261:;
    t16 = self->f_34120;
    self->f_34124 = (uint8_t)0u;
    arg_0x8 = 0u;
    eax = t16;
L_1016f271:;
E_1016f271:;
    self->f_34125 = (uint8_t)0u;
    self->f_34126 = (uint8_t)0u;
    *(uint32_t *)&l_c.f_0 = *(uint32_t *)&((struct o_1001e6d0_1 *)edx)->f_0;
    t17 = *(uint32_t *)&((struct o_1001e6d0_1 *)edx)->f_4;
    *(uint32_t *)&(*((float *)&l_c.p_4)) = t17;
    t18 = *(uint32_t *)&((struct o_1001e6d0_1 *)edx)->f_8;
    *(uint32_t *)&(*((float *)&l_c.p_8)) = t18;
    self->f_34130 = 0x4b18967fu;
    self->f_34134 = 0x4b18967fu;
    if (((int32_t)eax) <= 0)
    {
        goto L_1016f2ff;
    }
    ebp = (uintptr_t)(&self->p_1a120);
    edi = 0u;
L_1016f2b0:;
E_1016f2b0:;
    l_34 = (uintptr_t)(&l_c);
    l_38 = (uintptr_t)((struct o_100aaf70_v5 *)ebp);
    (InterpolatePosition_FPfPfPfPf_native(-60, (uintptr_t)self, (uintptr_t)((struct o_100aaf70_v5 *)ebp), (uintptr_t)(&l_c), 0u, 0u, (uintptr_t)((struct o_100aaf70_v5 *)ebp), (uintptr_t)(&l_c), pnx_st, pnx_top, 0u, out_eax, &pnx_callee_ebx, out_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi), 0u);
    if (((int32_t)((uint32_t)edi + 1u)) < ((int32_t)self->f_34120))
    {
        eax = self->f_34120;
        ebp = (uintptr_t)((((struct o_100aaf70_v5 *)ebp) + (1)));
        edi = (uint32_t)edi + 1u;
        loc_24 = l_24;
        loc_28 = l_28;
        loc_2c = l_2c;
        loc_30 = l_30;
        loc_20 = (uintptr_t)l_20;
        goto L_1016f2b0;
    }
    eax = self->f_34120;
E_1016f2cb:;
    if (self->f_34125 != 0u)
    {
        goto L_1016f2db;
    }
E_1016f2d3:;
    if (self->f_34126 == 0u)
    {
        goto L_1016f2fb;
    }
L_1016f2db:;
E_1016f2db:;
    if (((int32_t)arg_0x8) > 2)
    {
        goto L_1016f2ef;
    }
    ecx = arg_0x8;
E_1016f2e4:;
    t19 = l_20;
    arg_0x8 = (uint32_t)((uint32_t)ecx + 1u);
    edx = (uintptr_t)t19;
    loc_24 = l_24;
    loc_28 = l_28;
    loc_2c = l_2c;
    loc_30 = l_30;
    loc_20 = (uintptr_t)l_20;
    goto L_1016f271;
L_1016f2ef:;
E_1016f2ef:;
    *out_ebx = l_24;
    *out_esi = l_2c;
    *out_edi = l_30;
    *out_ebp = l_28;
    return (uint32_t)eax & 0xffffff00u;
L_1016f2fb:;
E_1016f2fb:;
    edx = (uintptr_t)l_20;
    loc_24 = l_24;
    loc_28 = l_28;
    loc_2c = l_2c;
    loc_30 = l_30;
L_1016f2ff:;
E_1016f2ff:;
    ((struct o_1000d950_0 *)arg1)->f_0 = ((struct o_1000d950_0 *)edx)->f_0;
    t20 = ((struct o_1000d950_0 *)edx)->f_4;
    ((struct o_1000d950_0 *)arg1)->f_4 = t20;
    t21 = ((struct o_1000d950_0 *)edx)->f_8;
    ((struct o_1000d950_0 *)arg1)->f_8 = t21;
    *out_ebx = loc_24;
    *out_esi = loc_2c;
    *out_edi = loc_30;
    *out_ebp = loc_28;
    return ((uint32_t)arg1 & 0xffffff00u) | 1u;
    return (uint32_t)eax;
}

#undef InterpolatePosition_FPfPfPfPf_native
#undef l_10
#undef l_1c
#undef l_20
#undef l_24
#undef l_28
#undef l_2c
#undef l_30
#undef l_34
#undef l_38
#undef l_c

/* the judge's shim includes this file and calls it with 32-bit words */
#define ZoneMapLoad_SweepStep(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a11, a12, a13, a14, a15, a16, a17, a18, a19, a20, a21, a22) (XI_SP(a11) ZoneMapLoad_SweepStep(((a0) == 0x1016f113u ? 1u : (a0) == 0x1016f11au ? 2u : (a0) == 0x1016f149u ? 3u : (a0) == 0x1016f1dcu ? 4u : (a0) == 0x1016f1e6u ? 5u : (a0) == 0x1016f1fcu ? 6u : (a0) == 0x1016f217u ? 7u : (a0) == 0x1016f21bu ? 8u : (a0) == 0x1016f22fu ? 9u : (a0) == 0x1016f237u ? 10u : (a0) == 0x1016f253u ? 11u : (a0) == 0x1016f261u ? 12u : (a0) == 0x1016f271u ? 13u : (a0) == 0x1016f2b0u ? 14u : (a0) == 0x1016f2cbu ? 15u : (a0) == 0x1016f2d3u ? 16u : (a0) == 0x1016f2dbu ? 17u : (a0) == 0x1016f2e4u ? 18u : (a0) == 0x1016f2efu ? 19u : (a0) == 0x1016f2fbu ? 20u : (a0) == 0x1016f2ffu ? 21u : 0u), (struct o_1016f0e0_1 *)(uintptr_t)(a1), (uintptr_t)(uintptr_t)(a2), (a3), (a4), (a5), (a6), (a7), (struct o_1016f0e0_8 *)(uintptr_t)(a8), (struct o_10023290_v29 *)(uintptr_t)(a9), (struct o_1016f0e0_1 *)(uintptr_t)(a10), (uintptr_t)(uintptr_t)(a12), (a13), (a14), (a15), (uintptr_t *)(uintptr_t)(a16), (uintptr_t *)(uintptr_t)(a17), (uintptr_t *)(uintptr_t)(a18), (uintptr_t *)(uintptr_t)(a19), (uintptr_t *)(uintptr_t)(a20), (uintptr_t *)(uintptr_t)(a21), (uintptr_t *)(uintptr_t)(a22)))
