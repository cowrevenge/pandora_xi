/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10188ca0 */
#define XI_TYPED
#include "XiZone_fn_10188ca0_10188ca0.h"
#include "XiArea_GetCharaLightPower_10186f60.h"
#include "ZoneMap_GetFloatRef18Plus44_10186fd0.h"
#include "fn_10026e90_10026e90.h"
#include "vec3_scale_to_100272e0.h"

uintptr_t XiZone_fn_10188ca0(struct o_100196e0_v1 *self, struct o_10188ca0_1 *arg1, uintptr_t arg2, uintptr_t in_ebx, uintptr_t in_edi, uintptr_t in_esi, double *pnx_st, unsigned *pnx_top, uint32_t pnx_fcw, uintptr_t *out_eax, uintptr_t *out_ecx, uintptr_t *out_edx)
{
    XI_ENTER
#ifdef XI_STACK
#define l_4c (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-76)))
#define l_48 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-72)))
#define l_44 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-68)))
#define l_40 (*(float *)(uintptr_t)(xi_my + (-64)))
#define l_3c (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-60)))
#define l_38 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-56)))
#define l_34 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-52)))
#define l_30 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-48)))
#define l_2c (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-44)))
#define l_28 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-40)))
#define l_24 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-36)))
#define l_20 (*(struct o_10003890_v392 *)(uintptr_t)(xi_my + (-32)))
#define l_10 (*(struct o_10005a40_v6146 *)(uintptr_t)(xi_my + (-16)))
#define l_c (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-12)))
#define l_8 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-8)))
#else
    struct o_10005a40_v6732 l_4c;
    struct o_10005a40_v6732 l_48;
    struct o_10005a40_v6732 l_44;
    float l_40;
    struct o_10005a40_v6732 l_3c;
    struct o_10005a40_v6732 l_38;
    struct o_10005a40_v6732 l_34;
    struct o_100013c0_t3 l_30;
    struct o_100013c0_t3 l_2c;
    struct o_100013c0_t3 l_28;
    struct o_100013c0_t3 l_24;
    struct o_10003890_v392 l_20;
    struct o_10005a40_v6146 l_10;
    struct o_100013c0_t3 l_c;
    struct o_100013c0_t3 l_8;
#endif
    uintptr_t pnx_callee_eax = 0u;
    double d11;
    double d5;
    uintptr_t eax;
    uintptr_t ecx;
    uintptr_t edx;
    double loc_40_f;
    uintptr_t loc_44;
    uintptr_t t1;
    uintptr_t t10;
    uint32_t t12;
    uint32_t t13;
    uint32_t t14;
    uint32_t t15;
    uint32_t t16;
    uint32_t t17;
    uint32_t t18;
    uintptr_t t19;
    uintptr_t t2;
    uintptr_t t20;
    uintptr_t t21;
    uintptr_t t3;
    uintptr_t t4;
    uintptr_t t6;
    uintptr_t t7;
    uintptr_t t8;
    struct o_100013c0_t3 *t9;
    l_34.f_0 = in_ebx;
    l_38.f_0 = in_esi;
    l_3c.f_0 = in_edi;
    arg1->f_34 = 0u;
    arg1->f_38 = 0u;
    arg1->f_3c = 0u;
    arg1->f_4c = 0u;
    arg1->f_50 = 0u;
    arg1->f_54 = 0u;
    arg1->f_58 = 0u;
    arg1->f_5c = 0u;
    arg1->f_60 = 0u;
    arg1->f_64 = 0u;
    if (((struct o_n22302 *)((unsigned char *)self - 28))->f_0 == 1u)
    {
        if (arg2 == 0)
        {
            goto L_10188d48;
        }
        if (arg2 != 1u)
        {
            goto L_10188d8a;
        }
        *(uint32_t *)&l_40 = (uint32_t)(uintptr_t)(&g_1065ca34);
        l_44.f_0 = (uintptr_t)(&l_30);
        *out_eax = (uintptr_t)(&l_30);
        t1 = fn_10026e90((struct o_10026e90_0 *)(&l_30), (struct o_10026e90_1 *)(&g_1065ca34), out_edx);
        l_48.f_0 = (uintptr_t)(&self->p_17c);
        l_4c.f_0 = (uintptr_t)(&l_10);
        *out_edx = (uintptr_t)(&l_10);
        fn_10026e90((struct o_10026e90_0 *)(&l_10), (struct o_10026e90_1 *)(&self->p_17c), out_edx);
        t2 = (*out_edx);
        *out_edx = t2;
        XiArea_GetCharaLightPower((struct o_10186f60_0 *)self, pnx_st, pnx_top, pnx_fcw);
        t3 = (*out_ecx);
        t4 = (*out_edx);
        d5 = xi_fpop(pnx_st, pnx_top);
        *(uint32_t *)&l_40 = (uint32_t)t3;
        l_40 = (float)((float)((double)((float)d5)));
        l_44.f_0 = (uintptr_t)(&self->p_19c);
        l_48.f_0 = (uintptr_t)(&l_20);
        eax = (uintptr_t)(&l_20);
        ecx = t3;
        edx = t4;
        loc_40_f = (double)((float)d5);
        loc_44 = (uintptr_t)(&self->p_19c);
    L_10188d82:;
        (vec3_scale_to(&l_20, (struct o_10003890_v392 *)((struct o_1006d3b0_0 *)loc_44), xi_as_f32(cow_f2bits(loc_40_f)), &pnx_callee_eax, out_ecx), (uint32_t)pnx_callee_eax);
    L_10188d8a:;
        t12 = *(uint32_t *)&l_20.f_0;
        t13 = ((struct o_100013c0_t3 *)&l_20.f_4)->f_0;
        t14 = ((struct o_100013c0_t3 *)&l_20.f_8)->f_0;
        arg1->f_4 = t12;
        t15 = l_30.f_0;
        arg1->f_8 = t13;
        t16 = l_2c.f_0;
        arg1->f_c = t14;
        t17 = l_28.f_0;
        arg1->f_24 = t15;
        t18 = l_24.f_0;
        arg1->f_28 = t16;
        t19 = l_10.f_0;
        arg1->f_2c = t17;
        t20 = l_c.f_0;
        arg1->f_30 = t18;
        t21 = l_8.f_0;
        arg1->f_10 = 0x3f800000u;
        arg1->f_40 = t19;
        arg1->f_44 = t20;
        arg1->f_48 = t21;
        eax = t19;
    }
    else
    {
        arg1->f_40 = 0u;
        arg1->f_4 = 0x437f0000u;
        arg1->f_8 = 0x437f0000u;
        arg1->f_c = 0x437f0000u;
        arg1->f_10 = 0x437f0000u;
        arg1->f_24 = 0x437f0000u;
        arg1->f_28 = 0x437f0000u;
        arg1->f_2c = 0x437f0000u;
        arg1->f_30 = 0x437f0000u;
        arg1->f_44 = 0x3f800000u;
        arg1->f_48 = 0u;
        eax = 0x437f0000u;
    }
    arg1->f_14 = 0u;
    arg1->f_18 = 0u;
    arg1->f_1c = 0u;
    arg1->f_20 = 0u;
    arg1->f_0 = 3u;
    return eax;
L_10188d48:;
    *(uint32_t *)&l_40 = (uint32_t)(uintptr_t)(&g_1065ca34);
    l_44.f_0 = (uintptr_t)(&l_30);
    *out_ecx = (uintptr_t)(&l_30);
    fn_10026e90((struct o_10026e90_0 *)(&l_30), (struct o_10026e90_1 *)(&g_1065ca34), out_edx);
    t6 = (uintptr_t)((struct o_100013c0_t3 *)(*out_ecx));
    l_48.f_0 = (uintptr_t)(&self->p_14c);
    l_4c.f_0 = (uintptr_t)(&l_10);
    *out_edx = (uintptr_t)(&self->p_14c);
    fn_10026e90((struct o_10026e90_0 *)(&l_10), (struct o_10026e90_1 *)(&self->p_14c), out_edx);
    t7 = (*out_edx);
    *out_edx = t7;
    t8 = ZoneMap_GetFloatRef18Plus44((struct o_10186fd0_0 *)self, pnx_st, pnx_top, pnx_fcw);
    t9 = ((struct o_100013c0_t3 *)(*out_ecx));
    t10 = (*out_edx);
    d11 = xi_fpop(pnx_st, pnx_top);
    *(uint32_t *)&l_40 = (uint32_t)(uintptr_t)t9;
    l_40 = (float)((float)((double)((float)d11)));
    l_44.f_0 = (uintptr_t)(&self->p_16c);
    l_48.f_0 = (uintptr_t)(&l_20);
    eax = t8;
    ecx = (uintptr_t)(&l_20);
    edx = t10;
    loc_40_f = (double)((float)d11);
    loc_44 = (uintptr_t)(&self->p_16c);
    goto L_10188d82;
    return 0u;
}

#undef l_10
#undef l_20
#undef l_24
#undef l_28
#undef l_2c
#undef l_30
#undef l_34
#undef l_38
#undef l_3c
#undef l_40
#undef l_44
#undef l_48
#undef l_4c
#undef l_8
#undef l_c

/* the judge's shim includes this file and calls it with 32-bit words */
#define XiZone_fn_10188ca0(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a11, a12) ((uint32_t)(uintptr_t)(XI_SP(a6) XiZone_fn_10188ca0((struct o_100196e0_v1 *)(uintptr_t)(a0), (struct o_10188ca0_1 *)(uintptr_t)(a1), (uintptr_t)(uintptr_t)(a2), (uintptr_t)(uintptr_t)(a3), (uintptr_t)(uintptr_t)(a4), (uintptr_t)(uintptr_t)(a5), (a7), (a8), (a9), (uintptr_t *)(uintptr_t)(a10), (uintptr_t *)(uintptr_t)(a11), (uintptr_t *)(uintptr_t)(a12))))
