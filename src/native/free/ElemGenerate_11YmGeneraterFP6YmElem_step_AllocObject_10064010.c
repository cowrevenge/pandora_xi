/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10064010 */
#define XI_TYPED
#include "ElemGenerate_11YmGeneraterFP6YmElem_step_AllocObject_10064010.h"
#include "ElemGenerate_11YmGeneraterFP6YmElem_step_AllocObject_shared_step_10074700.h"
#include "Mem_AllocObject_10028640.h"
#include "Rand_SignedUniformTimes_1006bfd0.h"

uintptr_t ElemGenerate_11YmGeneraterFP6YmElem_step_AllocObject(uint32_t pnx_entry, struct o_10064010_1 *self, uintptr_t in_eax, uintptr_t in_ebx, uintptr_t in_edi, uintptr_t in_edx, uintptr_t in_esi, uintptr_t machine_ebx, struct o_10064010_8 *machine_edi, struct o_10064010_1 *machine_esi, double *pnx_st, unsigned *pnx_top, uint32_t pnx_fcw, uintptr_t *out_ebx, uintptr_t *out_ecx, uintptr_t *out_edi, uintptr_t *out_edx, uintptr_t *out_esi)
{
    XI_ENTER
#ifdef XI_STACK
#define l_5c (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-92)))
#define l_58 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-88)))
#define l_54 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-84)))
#define l_50 (*(struct o_10005a40_v6146 *)(uintptr_t)(xi_my + (-80)))
#define l_4c (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-76)))
#define l_48 (*(float *)(uintptr_t)(xi_my + (-72)))
#define l_44 (*(struct o_10005a40_v6653 *)(uintptr_t)(xi_my + (-68)))
#define l_40 (*(float *)(uintptr_t)(xi_my + (-64)))
#define l_3c (*(struct o_10005a40_v6653 *)(uintptr_t)(xi_my + (-60)))
#define l_38 (*(struct o_10005a40_v6653 *)(uintptr_t)(xi_my + (-56)))
#define l_34 (*(float *)(uintptr_t)(xi_my + (-52)))
#define l_30 (*(struct o_10005a40_v6653 *)(uintptr_t)(xi_my + (-48)))
#define l_2c (*(struct o_10005a40_v6653 *)(uintptr_t)(xi_my + (-44)))
#define l_28 (*(struct o_10005a40_v6653 *)(uintptr_t)(xi_my + (-40)))
#define l_24 (*(struct o_10005a40_v6653 *)(uintptr_t)(xi_my + (-36)))
#define l_20 (*(struct o_10005a40_v6653 *)(uintptr_t)(xi_my + (-32)))
#define l_1c (*(struct o_10005a40_v6653 *)(uintptr_t)(xi_my + (-28)))
#define l_18 (*(struct o_10005a40_v6653 *)(uintptr_t)(xi_my + (-24)))
#define l_14 (*(struct o_10005a40_v6653 *)(uintptr_t)(xi_my + (-20)))
#define l_4 (*(struct o_10005a40_v6653 *)(uintptr_t)(xi_my + (-4)))
#else
    struct o_100013c0_t3 l_5c;
    struct o_10005a40_v6732 l_58;
    struct o_100013c0_t3 l_54;
    struct o_10005a40_v6146 l_50;
    struct o_10005a40_v6732 l_4c;
    float l_48;
    struct o_10005a40_v6653 l_44;
    float l_40;
    struct o_10005a40_v6653 l_3c;
    struct o_10005a40_v6653 l_38;
    float l_34;
    struct o_10005a40_v6653 l_30;
    struct o_10005a40_v6653 l_2c;
    struct o_10005a40_v6653 l_28;
    struct o_10005a40_v6653 l_24;
    struct o_10005a40_v6653 l_20;
    struct o_10005a40_v6653 l_1c;
    struct o_10005a40_v6653 l_18;
    struct o_10005a40_v6653 l_14;
    struct o_10005a40_v6653 l_4;
#endif
    uintptr_t reg_eax = in_eax;
    double d10;
    double d14;
    double d18;
    double d19;
    double d2;
    double d21;
    double d23;
    double d24;
    double d28;
    double d29;
    double d30;
    double d31;
    double d32;
    double d7;
    double d8;
    double d9;
    uintptr_t eax;
    uintptr_t ebx;
    uintptr_t ecx;
    uintptr_t edi;
    uintptr_t edx;
    double loc_28_f;
    double loc_2c_f;
    double loc_30_f;
    uint32_t t1;
    uintptr_t t11;
    uintptr_t t12;
    uintptr_t t13;
    uintptr_t t15;
    uintptr_t t16;
    uintptr_t t17;
    uint32_t t20;
    uintptr_t t22;
    uint32_t t25;
    uint32_t t26;
    uintptr_t t27;
    uintptr_t t3;
    uintptr_t t4;
    uintptr_t t5;
    uintptr_t t6;
    switch (pnx_entry)
    {
        case 1:
            eax = in_eax;
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            self = machine_esi;
            edi = (uintptr_t)machine_edi;
            in_edi = l_50.f_0;
            in_esi = l_4c.f_0;
            in_ebx = *(uint32_t *)&l_48;
            loc_30_f = l_30.f_0;
            loc_2c_f = l_2c.f_0;
            loc_28_f = l_28.f_0;
            *out_ebx = *(uint32_t *)&l_48;
            *out_edi = l_50.f_0;
            *out_esi = l_4c.f_0;
            goto E_1006406d;
        case 2:
            eax = in_eax;
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            edi = (uintptr_t)machine_edi;
            in_edi = l_50.f_0;
            in_esi = l_4c.f_0;
            in_ebx = *(uint32_t *)&l_48;
            loc_30_f = l_30.f_0;
            loc_2c_f = l_2c.f_0;
            loc_28_f = l_28.f_0;
            *out_ebx = *(uint32_t *)&l_48;
            *out_edi = l_50.f_0;
            *out_esi = l_4c.f_0;
            goto E_10064158;
        default:
            break;
    }
    *(uint32_t *)&l_48 = (uint32_t)in_ebx;
    l_4c.f_0 = in_esi;
    l_50.f_0 = in_edi;
    l_54.f_0 = 4u;
    self->f_44 = (uint16_t)((uint16_t)(self->f_44 + 1u));
    t1 = self->f_44;
    d2 = xi_fr(pnx_fcw, ((double)self->f_18) - ((double)g_1032961c));
    self->f_18 = (float)((float)d2);
    t3 = ((uint32_t)((int16_t)t1)) * 0x24u;
    l_58.f_0 = t3;
    t4 = (XI_AT(-92) Mem_AllocObject((uintptr_t)self, t3, 4u, in_edx, out_ecx, out_edx));
    t5 = (*out_ecx);
    t6 = (*out_edx);
    d7 = (double)self->f_c;
    self->f_40 = t4;
    d8 = xi_fr(pnx_fcw, d7 * ((double)self->f_34));
    l_30.f_0 = (float)((float)((double)((float)d8)));
    d9 = xi_fr(pnx_fcw, d7 * ((double)self->f_38));
    l_2c.f_0 = (float)((float)((double)((float)d9)));
    d10 = xi_fr(pnx_fcw, d7 * ((double)self->f_3c));
    l_28.f_0 = (float)((float)((double)((float)d10)));
    if (((int16_t)self->f_44) <= 0)
    {
        edx = t6;
        goto L_10064158;
    }
    eax = t4;
    ecx = t5;
    edx = t6;
    ebx = 0u;
    edi = t4;
    loc_30_f = (double)((float)d8);
    loc_2c_f = (double)((float)d9);
    loc_28_f = (double)((float)d10);
L_1006406d:;
E_1006406d:;
    l_54.f_0 = 0x3f800000u;
    *out_ecx = ecx;
    *out_edx = edx;
    t11 = Rand_SignedUniformTimes(eax, 0u, xi_as_f32(0x3f800000u), pnx_st, pnx_top, pnx_fcw, out_edx);
    t12 = (*out_ecx);
    t13 = (*out_edx);
    d14 = xi_fpop(pnx_st, pnx_top);
    l_40 = (float)((float)((double)((float)d14)));
    l_58.f_0 = 0x3f800000u;
    *out_ecx = t12;
    *out_edx = t13;
    t15 = Rand_SignedUniformTimes(t11, 0u, xi_as_f32(0x3f800000u), pnx_st, pnx_top, pnx_fcw, out_edx);
    t16 = (*out_ecx);
    t17 = (*out_edx);
    d18 = xi_fpop(pnx_st, pnx_top);
    l_44.f_0 = (float)((float)((double)((float)d18)));
    l_5c.f_0 = 0x3f800000u;
    Rand_SignedUniformTimes(t15, 0u, xi_as_f32(0x3f800000u), pnx_st, pnx_top, pnx_fcw, out_edx);
    d19 = xi_fpop(pnx_st, pnx_top);
    l_3c.f_0 = (float)((float)((double)((float)d19)));
    t20 = *(uint32_t *)&l_44.f_0;
    d21 = xi_fr(pnx_fcw, ((double)((float)d19)) * ((double)l_30.f_0));
    *(uint32_t *)&l_38.f_0 = t20;
    t22 = *(uint32_t *)&l_40;
    *(uint32_t *)&l_34 = (uint32_t)t22;
    l_24.f_0 = (float)((float)((double)((float)d21)));
    d23 = xi_fr(pnx_fcw, ((double)l_2c.f_0) * ((double)l_44.f_0));
    ((struct o_10064010_v43 *)edi)->f_0 = (uint32_t)cow_f2bits((double)((float)d21));
    l_20.f_0 = (float)((float)((double)((float)d23)));
    d24 = xi_fr(pnx_fcw, ((double)l_28.f_0) * ((double)l_40));
    ((struct o_10064010_v43 *)edi)->f_4 = (uint32_t)cow_f2bits((double)((float)d23));
    l_1c.f_0 = (float)((float)((double)((float)d24)));
    ((struct o_10064010_v43 *)edi)->f_8 = (uint32_t)cow_f2bits((double)((float)d24));
    {
        *out_ecx = (uintptr_t)(&l_3c);
        ElemGenerate_11YmGeneraterFP6YmElem_step_AllocObject_shared_step(reg_eax, out_ecx, out_edx);
    }
    t25 = *(uint32_t *)&l_3c.f_0;
    ((struct o_10064010_v43 *)edi)->f_c = t25;
    t26 = *(uint32_t *)&l_38.f_0;
    ((struct o_10064010_v43 *)edi)->f_10 = t26;
    t27 = *(uint32_t *)&l_34;
    ((struct o_10064010_v43 *)edi)->f_14 = t27;
    d28 = xi_fr(pnx_fcw, ((double)l_3c.f_0) * ((double)self->f_8));
    l_18.f_0 = (float)((float)((double)((float)d28)));
    d29 = xi_fr(pnx_fcw, ((double)l_38.f_0) * ((double)self->f_8));
    l_14.f_0 = (float)((float)((double)((float)d29)));
    d30 = xi_fr(pnx_fcw, xi_fr(pnx_fcw, ((double)self->f_8) * ((double)l_34)) + ((double)self->f_24));
    d31 = xi_fr(pnx_fcw, ((double)((float)d28)) + ((double)self->f_1c));
    d32 = xi_fr(pnx_fcw, ((double)((float)d29)) + ((double)self->f_20));
    l_4.f_0 = (float)((float)((double)((float)d30)));
    ((struct o_10064010_v43 *)edi)->f_18 = (float)((float)d31);
    ((struct o_10064010_v43 *)edi)->f_20 = (uint32_t)cow_f2bits((double)((float)d30));
    ((struct o_10064010_v43 *)edi)->f_1c = (float)((float)d32);
    if (((int32_t)((uint32_t)ebx + 1u)) < ((int16_t)self->f_44))
    {
        eax = t27;
        ecx = cow_f2bits((double)((float)d30));
        edx = (uint32_t)((int16_t)self->f_44);
        ebx = (uint32_t)ebx + 1u;
        edi = (uintptr_t)((((struct o_10064010_v43 *)edi) + (1)));
        loc_30_f = (double)l_30.f_0;
        loc_2c_f = (double)l_2c.f_0;
        loc_28_f = (double)l_28.f_0;
        goto L_1006406d;
    }
    edx = (uint32_t)((int16_t)self->f_44);
L_10064158:;
E_10064158:;
    *out_ebx = in_ebx;
    *out_esi = in_esi;
    *out_edi = in_edi;
    *out_edx = edx;
    return reg_eax;
}

#undef l_14
#undef l_18
#undef l_1c
#undef l_20
#undef l_24
#undef l_28
#undef l_2c
#undef l_30
#undef l_34
#undef l_38
#undef l_3c
#undef l_4
#undef l_40
#undef l_44
#undef l_48
#undef l_4c
#undef l_50
#undef l_54
#undef l_58
#undef l_5c

/* the judge's shim includes this file and calls it with 32-bit words */
#define ElemGenerate_11YmGeneraterFP6YmElem_step_AllocObject(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a11, a12, a13, a14, a15, a16, a17, a18) ((uint32_t)(uintptr_t)(XI_SP(a10) ElemGenerate_11YmGeneraterFP6YmElem_step_AllocObject(((a0) == 0x1006406du ? 1u : (a0) == 0x10064158u ? 2u : 0u), (struct o_10064010_1 *)(uintptr_t)(a1), (uintptr_t)(uintptr_t)(a2), (uintptr_t)(uintptr_t)(a3), (uintptr_t)(uintptr_t)(a4), (uintptr_t)(uintptr_t)(a5), (uintptr_t)(uintptr_t)(a6), (uintptr_t)(uintptr_t)(a7), (struct o_10064010_8 *)(uintptr_t)(a8), (struct o_10064010_1 *)(uintptr_t)(a9), (a11), (a12), (a13), (uintptr_t *)(uintptr_t)(a14), (uintptr_t *)(uintptr_t)(a15), (uintptr_t *)(uintptr_t)(a16), (uintptr_t *)(uintptr_t)(a17), (uintptr_t *)(uintptr_t)(a18))))
