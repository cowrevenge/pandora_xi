/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10056400 */
#define XI_TYPED
#include "YmPointLightProgElem_OnDraw_10056400.h"
#include "KO_fn_10178530_10178530.h"
#include "KO_fn_10178610_10178610.h"

uintptr_t YmPointLightProgElem_OnDraw_10056400(struct o_10056400_0 *self, uint32_t in_esi, uintptr_t *out_ecx, uintptr_t *out_edx)
{
    XI_ENTER
#ifdef XI_STACK
#define l_2c (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-44)))
#define l_28 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-40)))
#define l_24 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-36)))
#define l_20 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-32)))
#define l_1c (*(float *)(uintptr_t)(xi_my + (-28)))
#define l_18 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-24)))
#define l_14 (*(float *)(uintptr_t)(xi_my + (-20)))
#define l_10 (*(struct o_100c8280_v76 *)(uintptr_t)(xi_my + (-16)))
#else
    struct o_10005a40_v6732 l_2c;
    struct o_10005a40_v6732 l_28;
    struct o_10005a40_v6732 l_24;
    struct o_100013c0_t3 l_20;
    float l_1c;
    struct o_100013c0_t3 l_18;
    float l_14;
    struct o_100c8280_v76 l_10;
#endif
    uintptr_t pnx_callee_ebx = 0u;
    uintptr_t pnx_callee_esi = 0u;
    uintptr_t reg_eax = 0u;
    uintptr_t reg_ebx = 0u;
    double pnx_callee_st[8] = {0.0};
    uint32_t pnx_callee_top = 0u;
    double d10;
    double d11;
    double d12;
    double d4;
    double d9;
    uint32_t eax;
    uintptr_t ecx;
    uintptr_t t1;
    uint32_t t13;
    uintptr_t t14;
    uintptr_t t15;
    uint32_t t16;
    uintptr_t t17;
    uintptr_t t2;
    uintptr_t t3;
    uintptr_t t5;
    uintptr_t t6;
    uintptr_t t7;
    uintptr_t t8;
    double x0;
    l_18.f_0 = in_esi;
    t1 = self->f_54;
    l_10.f_0 = t1;
    t2 = *(uint32_t *)&self->f_58;
    *(&l_10.a_4[0]) = t2;
    t3 = self->f_5c;
    *(&l_10.a_4[1]) = t3;
    if (self->f_1b0 != 0u)
    {
        eax = ((uint32_t)t1 & 0xffffff00u) | self->f_1b0;
        ecx = t2;
        goto L_1005646b;
    }
    ecx = t2;
    *(uint32_t *)&l_1c = (uint32_t)ecx;
    d4 = (double)((float)xi_fr(0x27fu, ((double)self->f_1a8) * ((double)self->f_19c)));
    l_1c = (float)((float)d4);
    l_20.f_0 = 0u;
    t5 = self->f_f8;
    l_24.f_0 = t5;
    l_28.f_0 = (uintptr_t)(&l_10);
    t6 = self->f_194;
    l_2c.f_0 = t6;
    reg_eax = t6;
    *out_edx = (uintptr_t)(&l_10);
    t7 = KO_fn_10178610(0u, 0u, cow_f2bits(d4), (struct o_10038a20_0 *)(&l_10), t5, 0u, (struct o_10178610_6 *)reg_eax, reg_ebx, (*out_ecx), (struct o_10178610_9 *)(*out_edx), t6, (uint32_t)t5 >> 8, (uint32_t)t5 >> 16, xi_as_f32(0u), pnx_callee_st, &pnx_callee_top, 0x27fu, &pnx_callee_ebx, &pnx_callee_esi);
    t8 = (*out_edx);
    self->f_1ac = t7;
    self->f_1b0 = (uint8_t)1u;
    *out_edx = t8;
    return t7;
L_1005646b:;
    d9 = (double)self->f_1a0;
    if (!(d9 < ((double)g_103295d8)))
    {
        eax = (eax & 0xffff0000u) | ((uint16_t)xi_fsw(d9, (double)g_103295d8, 0u, 0u, 0u));
        x0 = (double)self->f_1a0;
    }
    else
    {
        eax = (eax & 0xffff0000u) | ((uint16_t)xi_fsw(d9, (double)g_103295d8, 0u, 0u, 0u));
        x0 = (double)g_103295d8;
    }
    d10 = (double)((float)xi_fr(0x27fu, xi_fr(0x27fu, ((double)self->f_1a4) * ((double)self->f_138)) * x0));
    l_14 = (float)((float)d10);
    d11 = xi_fr(0x27fu, xi_fr(0x27fu, ((double)self->f_1a4) * ((double)self->f_138)) * x0);
    if (d11 < ((double)g_103295d8))
    {
        *(uint32_t *)&l_14 = 0u;
    }
    *(uint32_t *)&l_1c = (uint32_t)ecx;
    d12 = (double)((float)xi_fr(0x27fu, ((double)self->f_1a8) * ((double)self->f_19c)));
    l_1c = (float)((float)d12);
    t13 = *(uint32_t *)&l_14;
    l_20.f_0 = t13;
    t14 = self->f_f8;
    l_24.f_0 = t14;
    l_28.f_0 = (uintptr_t)(&l_10);
    t15 = self->f_1ac;
    l_2c.f_0 = t15;
    reg_eax = t15;
    *out_edx = (uintptr_t)(&l_10);
    KO_fn_10178530(t13, cow_f2bits(d12), (struct o_10038a20_0 *)(&l_10), t14, 0u, t15, (uint32_t)t14 >> 8, (uint32_t)t14 >> 16, xi_as_f32(t13), pnx_callee_st, &pnx_callee_top, 0x27fu);
    t16 = 0u;
    t17 = (*out_edx);
    *out_edx = t17;
    return t16;
}

#undef l_10
#undef l_14
#undef l_18
#undef l_1c
#undef l_20
#undef l_24
#undef l_28
#undef l_2c

/* the judge's shim includes this file and calls it with 32-bit words */
#define YmPointLightProgElem_OnDraw_10056400(a0, a1, a2, a3, a4) ((uint32_t)(uintptr_t)(XI_SP(a2) YmPointLightProgElem_OnDraw_10056400((struct o_10056400_0 *)(uintptr_t)(a0), (a1), (uintptr_t *)(uintptr_t)(a3), (uintptr_t *)(uintptr_t)(a4))))
