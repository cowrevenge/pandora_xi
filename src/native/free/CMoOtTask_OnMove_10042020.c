/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10042020 */
#define XI_TYPED
#include "CMoOtTask_OnMove_10042020.h"
#include "CMoOtTask_OnMove_shared_step_100555b0.h"
#include "KO_MapLocation_fn_1000bdb0_1000bdb0.h"

uint32_t CMoOtTask_OnMove(uint32_t pnx_entry, struct o_10042020_1 *self, uintptr_t in_edi, uintptr_t in_esi, uint32_t in_fswx, uint32_t machine_edi, struct o_10042020_1 *machine_esi, double *pnx_st, unsigned *pnx_top, uint32_t pnx_fcw, uintptr_t *out_eax, uintptr_t *out_ecx, uintptr_t *out_edi, uintptr_t *out_edx, uintptr_t *out_esi)
{
    XI_ENTER
#ifdef XI_STACK
#define l_48 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-72)))
#define l_44 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-68)))
#define l_40 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-64)))
#define l_3c (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-60)))
#define l_38 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-56)))
#define l_34 (*(struct o_10005a40_v6653 *)(uintptr_t)(xi_my + (-52)))
#define l_30 (*(float *)(uintptr_t)(xi_my + (-48)))
#define l_2c (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-44)))
#define l_28 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-40)))
#define l_24 (*(uintptr_t *)(uintptr_t)(xi_my + (-36)))
#define l_20 (*(float *)(uintptr_t)(xi_my + (-32)))
#define l_1c (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-28)))
#define l_18 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-24)))
#define l_14 (*(struct o_10005a40_v6653 *)(uintptr_t)(xi_my + (-20)))
#define l_10 (*(struct o_10111f10_t3 *)(uintptr_t)(xi_my + (-16)))
#else
    struct o_10005a40_v6732 l_48;
    struct o_10005a40_v6732 l_44;
    struct o_100013c0_t3 l_40;
    struct o_100013c0_t3 l_3c;
    struct o_10005a40_v6732 l_38;
    struct o_10005a40_v6653 l_34;
    float l_30;
    struct o_100013c0_t3 l_2c;
    struct o_10005a40_v6732 l_28;
    uintptr_t l_24;
    float l_20;
    struct o_10005a40_v6732 l_1c;
    struct o_10005a40_v6732 l_18;
    struct o_10005a40_v6653 l_14;
    struct o_10111f10_t3 l_10;
#endif
    uintptr_t pnx_callee_eax = 0u;
    double d10;
    double d13;
    double d14;
    double d2;
    double d5;
    double d7;
    uintptr_t eax;
    uintptr_t ecx;
    uintptr_t t1;
    uintptr_t t11;
    uintptr_t t12;
    uint32_t t15;
    uintptr_t t16;
    uintptr_t t17;
    uintptr_t t18;
    uintptr_t t19;
    uintptr_t t20;
    uintptr_t t21;
    uintptr_t t22;
    struct o_10035940_v52 *t23;
    uintptr_t t24;
    uintptr_t t25;
    uintptr_t t3;
    uintptr_t t4;
    uintptr_t t6;
    uintptr_t t8;
    uintptr_t t9;
    double x0;
    switch (pnx_entry)
    {
        case 1:
            eax = (uint32_t)(*out_eax);
            ecx = (uintptr_t)((struct o_100c63d0_v4843 **)(*out_ecx));
            self = machine_esi;
            in_edi = machine_edi;
            in_esi = *(uint32_t *)&l_20;
            x0 = xi_st(pnx_st, pnx_top, 0);
            *out_esi = *(uint32_t *)&l_20;
            goto E_1004204b;
        case 2:
            eax = (uint32_t)(*out_eax);
            ecx = (uintptr_t)((struct o_100c63d0_v4843 **)(*out_ecx));
            self = machine_esi;
            in_edi = machine_edi;
            in_esi = *(uint32_t *)&l_20;
            x0 = xi_st(pnx_st, pnx_top, 0);
            *out_esi = *(uint32_t *)&l_20;
            goto E_10042059;
        case 3:
            eax = (uint32_t)(*out_eax);
            ecx = (uintptr_t)((struct o_100c63d0_v4843 **)(*out_ecx));
            self = machine_esi;
            in_edi = machine_edi;
            goto E_1004206c;
        case 4:
            eax = (uint32_t)(*out_eax);
            ecx = (uintptr_t)((struct o_100c63d0_v4843 **)(*out_ecx));
            self = machine_esi;
            in_edi = machine_edi;
            in_esi = *(uint32_t *)&l_20;
            x0 = xi_st(pnx_st, pnx_top, 0);
            *out_esi = *(uint32_t *)&l_20;
            goto E_10042187;
        case 5:
            eax = (uint32_t)(*out_eax);
            ecx = (uintptr_t)((struct o_100c63d0_v4843 **)(*out_ecx));
            self = machine_esi;
            in_edi = machine_edi;
            in_esi = *(uint32_t *)&l_20;
            *out_esi = *(uint32_t *)&l_20;
            goto E_10042189;
        default:
            break;
    }
    *(uint32_t *)&l_20 = (uint32_t)in_esi;
    t1 = self->f_b8;
    d2 = xi_fr(pnx_fcw, ((double)((struct o_1003d220_v238 *)g_1047bfa8)->f_eb0) + ((double)self->f_ac));
    self->f_ac = (float)((float)d2);
    if (t1 == 0)
    {
        eax = t1;
        x0 = d2;
        goto L_10042187;
    }
    eax = t1;
    x0 = d2;
E_1004204b:;
    if (self->f_b4 == 0)
    {
        goto L_10042187;
    }
    ecx = (uintptr_t)self->f_b4;
E_10042059:;
    if ((xi_fsw(x0, (double)g_1032ae48, (*pnx_top), 0u, in_fswx) & 0x100u) == 0u)
    {
        eax = xi_fsw(x0, (double)g_1032ae48, (*pnx_top), 0u, in_fswx) & 0x100u;
        goto L_10042189;
    }
E_1004206c:;
    l_24 = in_edi;
    l_28.f_0 = (uintptr_t)(&l_10);
    l_2c.f_0 = 0u;
    XI_CALL_AT(-44, (uintptr_t)(*((struct o_100c63d0_v4843 **)ecx))->f_1c4, 0x12u, (uintptr_t)0u, (uintptr_t)((struct o_100c63d0_v4843 **)ecx), (uintptr_t)0u, 0u);
    t3 = l_18.f_0;
    t4 = l_10.f_0;
    d5 = xi_fr(pnx_fcw, ((double)l_14.f_0) - ((double)g_1032a39c));
    self->f_94 = t3;
    self->f_9c = t4;
    l_14.f_0 = (float)((float)((double)((float)d5)));
    self->f_98 = (float)((float)d5);
    t6 = *(uint32_t *)&self->f_98;
    d7 = xi_fr(pnx_fcw, ((double)self->f_ac) * ((double)g_1032ae44));
    *(uint32_t *)&l_20 = (uint32_t)t6;
    t8 = self->f_94;
    l_24 = t8;
    t9 = self->f_9c;
    l_1c.f_0 = t9;
    self->f_b0 = (float)((float)d7);
    d10 = xi_fr(pnx_fcw, cow_bits2f((uint32_t)t6) - xi_fr(pnx_fcw, xi_fr(pnx_fcw, ((double)self->f_ac) * ((double)g_1032ae44)) * ((double)g_10329a08)));
    l_20 = (float)((float)((double)((float)d10)));
    t11 = (uint32_t)((struct o_10027de0_v40 *)g_1047cf7c)->f_a90 + 1u;
    t12 = ((struct o_10027de0_v40 *)g_1047cf7c)->a_a10[(int32_t)((uint32_t)((struct o_10027de0_v40 *)g_1047cf7c)->f_a90)].f_0;
    ((struct o_10027de0_v40 *)g_1047cf7c)->f_a90 = t11;
    *(uint32_t *)&l_30 = (uint32_t)t12;
    *(uint32_t *)&l_34.f_0 = 3u;
    KO_MapLocation_fn_1000bdb0((struct o_1000bdb0_0 *)((struct o_1003d220_v238 *)g_1047bfa8)->f_dc8, 3u, t12, 0u);
    d13 = (double)((float)((double)((struct o_1003d220_v238 *)g_1047bfa8)->f_dc4));
    l_30 = (float)((float)d13);
    d14 = (double)((float)((double)((struct o_1003d220_v238 *)g_1047bfa8)->f_dc0));
    l_34.f_0 = (float)((float)d14);
    l_38.f_0 = t12;
    t15 = (uint32_t)(g_1047bfa8 + 0xb50u);
    l_3c.f_0 = t15;
    l_40.f_0 = 1u;
    l_44.f_0 = (uintptr_t)(&self->a_a0[0]);
    l_48.f_0 = (uintptr_t)(&l_24);
    *out_eax = (uintptr_t)(&l_24);
    *out_edx = ((struct o_10027de0_v40 *)g_1047cf7c)->f_0;
    t16 = ((struct o_10027de0_v40 *)g_1047cf7c)->f_0;
    t17 = XI_CALL_AT(-36, (uintptr_t)((struct o_100364e0_v203 *)t16)->f_80, 0x12u, (uintptr_t)0u, (uintptr_t)g_1047cf7c, (uintptr_t)0u, 9u, (uintptr_t)(&l_24), (uintptr_t)(&self->a_a0[0]), (uintptr_t)1u, (uintptr_t)t15, (uintptr_t)t12, (uintptr_t)cow_f2bits(d14), (uintptr_t)cow_f2bits(d13), (uintptr_t)0u, (uintptr_t)(&l_10));
    t18 = (*out_edx);
    t19 = self->f_a8;
    l_28.f_0 = t19;
    *out_edx = t18;
    ((XI_AT(-44) CMoOtTask_OnMove_shared_step((struct o_100555b0_0 *)self, t19, t19, &pnx_callee_eax)), pnx_callee_eax);
    t20 = (*out_edx);
    t21 = (uint32_t)((struct o_10027de0_v40 *)g_1047cf7c)->f_a90 - 1u;
    t22 = g_1047cf7c;
    ((struct o_10027de0_v40 *)t22)->f_a90 = t21;
    ((struct o_10027de0_v40 *)t22)->a_a10[(int32_t)((uint32_t)t21)].f_0 = t12;
    *out_esi = *(uint32_t *)&l_20;
    *out_edi = l_24;
    *out_edx = t20;
    return (uint32_t)t22 & 0xffffff00u;
L_10042187:;
E_10042187:;
L_10042189:;
E_10042189:;
    l_24 = 1u;
    *out_eax = eax;
    *out_edx = (uintptr_t)self->f_0;
    t23 = self->f_0;
    t24 = XI_CALL_AT(-32, (uintptr_t)t23->a_0[0].f_18_4, 0x12u, (uintptr_t)0u, (uintptr_t)self, (uintptr_t)0u, 1u, (uintptr_t)1u);
    t25 = (*out_edx);
    *out_esi = in_esi;
    *out_edi = (uint32_t)in_edi;
    *out_edx = t25;
    return ((uint32_t)t24 & 0xffffff00u) | 1u;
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
#undef l_34
#undef l_38
#undef l_3c
#undef l_40
#undef l_44
#undef l_48

/* the judge's shim includes this file and calls it with 32-bit words */
#define CMoOtTask_OnMove(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a11, a12, a13, a14, a15) (XI_SP(a7) CMoOtTask_OnMove(((a0) == 0x1004204bu ? 1u : (a0) == 0x10042059u ? 2u : (a0) == 0x1004206cu ? 3u : (a0) == 0x10042187u ? 4u : (a0) == 0x10042189u ? 5u : 0u), (struct o_10042020_1 *)(uintptr_t)(a1), (uintptr_t)(uintptr_t)(a2), (uintptr_t)(uintptr_t)(a3), (a4), (a5), (struct o_10042020_1 *)(uintptr_t)(a6), (a8), (a9), (a10), (uintptr_t *)(uintptr_t)(a11), (uintptr_t *)(uintptr_t)(a12), (uintptr_t *)(uintptr_t)(a13), (uintptr_t *)(uintptr_t)(a14), (uintptr_t *)(uintptr_t)(a15)))
