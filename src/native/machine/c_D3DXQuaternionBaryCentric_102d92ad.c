/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_102d92ad */
#define XI_TYPED
#include "c_D3DXQuaternionBaryCentric_102d92ad.h"
#include "WithinEpsilon_102d6203.h"

uintptr_t c_D3DXQuaternionBaryCentric_102d92ad(uintptr_t in_eax, uintptr_t self, uint32_t in_edx, uint32_t in_esi, uintptr_t in_edi, uint32_t in_ebp, struct o_100013c0_t3 *arg_0x4, struct o_100013c0_t3 *arg_0x8, uintptr_t arg_0xc, uintptr_t arg_0x10, uint32_t arg_0x14, uint32_t arg_0x18, uint32_t in_df, uintptr_t *out_ecx, uintptr_t *out_edx)
{
    XI_ENTER
#ifdef XI_STACK
#define l_38 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-56)))
#define l_34 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-52)))
#define l_30 (*(float *)(uintptr_t)(xi_my + (-48)))
#define l_2c (*(float *)(uintptr_t)(xi_my + (-44)))
#define l_28 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-40)))
#define l_24 (*(struct o_10003710_v59 *)(uintptr_t)(xi_my + (-36)))
#define l_14 (*(struct o_10023290_v211 *)(uintptr_t)(xi_my + (-20)))
#else
    struct o_10005a40_v6732 l_38;
    struct o_10005a40_v6732 l_34;
    float l_30;
    float l_2c;
    struct o_100013c0_t3 l_28;
    struct o_10003710_v59 l_24;
    struct o_10023290_v211 l_14;
#endif
    double pnx_callee_st[8] = {0.0};
    uint32_t pnx_callee_top = 0u;
    double d1;
    double d12;
    double d2;
    double d6;
    double d9;
    uintptr_t ecx;
    struct o_100013c0_t3 *edi;
    uint32_t edx;
    struct o_100013c0_t3 *esi;
    uintptr_t t10;
    uint32_t t11;
    uint32_t t13;
    uint32_t t3;
    uintptr_t t4;
    uint32_t t5;
    uintptr_t t7;
    uint32_t t8;
    ((struct o_100013c0_t3 *)&l_14.p_10)->f_0 = in_ebp;
    l_28.f_0 = in_esi;
    *(uint32_t *)&l_2c = (uint32_t)self;
    *(uint32_t *)&l_30 = (uint32_t)self;
    d1 = xi_fr(0x27fu, ((double)xi_as_f32(arg_0x14)) + ((double)xi_as_f32(arg_0x18)));
    arg_0x14 = xi_as_u32((float)((float)d1));
    l_2c = (float)((float)((double)((float)0.0)));
    d2 = (double)((float)((double)xi_as_f32(arg_0x14)));
    l_30 = (float)((float)d2);
    *out_ecx = self;
    *out_edx = in_edx;
    t3 = WithinEpsilon(in_eax, 0u, xi_as_f32(cow_f2bits(d2)), xi_as_f32(cow_f2bits((double)((float)0.0))), pnx_callee_st, &pnx_callee_top, 0x27fu);
    t4 = (*out_ecx);
    t5 = (uint32_t)(*out_edx);
    if (t3 == 0u)
    {
        ecx = t4;
        edx = t5;
        *(uint32_t *)&l_2c = (uint32_t)ecx;
        d6 = (double)((float)((double)xi_as_f32(arg_0x14)));
        l_2c = (float)((float)d6);
        *(uint32_t *)&l_30 = (uint32_t)arg_0xc;
        l_34.f_0 = (uintptr_t)arg_0x8;
        l_38.f_0 = (uintptr_t)(&l_24);
        *out_ecx = ecx;
        *out_edx = edx;
        XI_CALL_AT(-40, (uintptr_t)c_102d90f1, 0x0u, (uintptr_t)0u, (uintptr_t)0u, (uintptr_t)0u, 4u, (uintptr_t)(&l_24), (uintptr_t)arg_0x8, (uintptr_t)arg_0xc, (uintptr_t)cow_f2bits(d6));
        t7 = (*out_ecx);
        t8 = (uint32_t)(*out_edx);
        *(uint32_t *)&l_2c = (uint32_t)t7;
        d9 = (double)((float)((double)xi_as_f32(arg_0x14)));
        l_2c = (float)((float)d9);
        *(uint32_t *)&l_30 = (uint32_t)arg_0x10;
        l_34.f_0 = (uintptr_t)arg_0x8;
        l_38.f_0 = (uintptr_t)(&l_14);
        *out_ecx = t7;
        *out_edx = t8;
        XI_CALL_AT(-40, (uintptr_t)c_102d90f1, 0x0u, (uintptr_t)0u, (uintptr_t)0u, (uintptr_t)0u, 4u, (uintptr_t)(&l_14), (uintptr_t)arg_0x8, (uintptr_t)arg_0x10, (uintptr_t)cow_f2bits(d9));
        t10 = (*out_ecx);
        t11 = (uint32_t)(*out_edx);
        *(uint32_t *)&l_2c = (uint32_t)t10;
        d12 = (double)((float)xi_fr(0x27fu, ((double)xi_as_f32(arg_0x18)) / ((double)xi_as_f32(arg_0x14))));
        l_2c = (float)((float)d12);
        *(uint32_t *)&l_30 = (uint32_t)(uintptr_t)(&l_14);
        l_34.f_0 = (uintptr_t)(&l_24);
        l_38.f_0 = (uintptr_t)arg_0x4;
        *out_edx = t11;
        XI_CALL_AT(-40, (uintptr_t)c_102d90f1, 0x0u, (uintptr_t)0u, (uintptr_t)0u, (uintptr_t)0u, 4u, (uintptr_t)arg_0x4, (uintptr_t)(&l_24), (uintptr_t)(&l_14), (uintptr_t)cow_f2bits(d12));
        t13 = (uint32_t)(*out_edx);
        edx = t13;
    }
    else
    {
        edx = t5;
        if (arg_0x4 != arg_0x8)
        {
            *(uint32_t *)&l_2c = (uint32_t)in_edi;
            esi = arg_0x8;
            edi = arg_0x4;
            edi->f_0 = esi->f_0;
            edi->f_0 = esi->f_0;
            edi->f_0 = esi->f_0;
            edi->f_0 = esi->f_0;
        }
    }
    *out_edx = edx;
    return (uintptr_t)arg_0x4;
}

#undef l_14
#undef l_24
#undef l_28
#undef l_2c
#undef l_30
#undef l_34
#undef l_38

/* the judge's shim includes this file and calls it with 32-bit words */
#define c_D3DXQuaternionBaryCentric_102d92ad(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a11, a12, a13, a14, a15) ((uint32_t)(uintptr_t)(XI_SP(a13) c_D3DXQuaternionBaryCentric_102d92ad((uintptr_t)(uintptr_t)(a0), (uintptr_t)(uintptr_t)(a1), (a2), (a3), (uintptr_t)(uintptr_t)(a4), (a5), (struct o_100013c0_t3 *)(uintptr_t)(a6), (struct o_100013c0_t3 *)(uintptr_t)(a7), (uintptr_t)(uintptr_t)(a8), (uintptr_t)(uintptr_t)(a9), (a10), (a11), (a12), (uintptr_t *)(uintptr_t)(a14), (uintptr_t *)(uintptr_t)(a15))))
