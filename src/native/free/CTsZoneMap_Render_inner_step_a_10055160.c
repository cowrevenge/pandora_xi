/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10055160 */
/* XI_BY(a, b): the distance in the 32-bit layout and in the 64-bit layout */
#define XI_TYPED
#include "CTsZoneMap_Render_inner_step_a_10055160.h"
#include "YmCameraTask_wraps_EvalCubicSegment_wrapper_f_10055a60.h"

struct o_10002760_0 *CTsZoneMap_Render_inner_step_a(uint32_t pnx_entry, struct o_10055160_1 *self, uintptr_t in_esi, uintptr_t machine_esi, double *pnx_st, unsigned *pnx_top, uint32_t pnx_fcw, uintptr_t *out_ecx, uintptr_t *out_esi)
{
    XI_ENTER
#ifdef XI_STACK
#define l_38 (*(float *)(uintptr_t)(xi_my + (-56)))
#define l_34 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-52)))
#define l_30 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-48)))
#define l_2c (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-44)))
#define l_28 (*(struct o_10005a40_v6653 *)(uintptr_t)(xi_my + (-40)))
#define l_24 (*(struct o_n21910 *)(uintptr_t)(xi_my + (-36)))
#define l_18 (*(struct o_n21910 *)(uintptr_t)(xi_my + (-24)))
#define l_c (*(struct o_10054f80_0 *)(uintptr_t)(xi_my + (-12)))
#else
    float l_38;
    struct o_10005a40_v6732 l_34;
    struct o_10005a40_v6732 l_30;
    struct o_10005a40_v6732 l_2c;
    struct o_10005a40_v6653 l_28;
    struct o_n21910 l_24;
    struct o_n21910 l_18;
    struct o_10054f80_0 l_c;
#endif
    uintptr_t pnx_callee_eax = 0u;
    uintptr_t reg_edx = 0u;
    double d1;
    double d5;
    double d6;
    double d7;
    double d8;
    uintptr_t t10;
    uintptr_t t2;
    uintptr_t t3;
    uintptr_t t4;
    uintptr_t t9;
    double x0;
    double x1;
    switch (pnx_entry)
    {
        case 1:
            self = ((struct o_10055160_1 *)(*out_ecx));
            in_esi = machine_esi;
            goto E_1005516a;
        case 2:
            self = ((struct o_10055160_1 *)(*out_ecx));
            in_esi = machine_esi;
            goto E_100551a0;
        case 3:
            in_esi = machine_esi;
            x1 = xi_st(pnx_st, pnx_top, 0);
            x0 = xi_st(pnx_st, pnx_top, 1);
            goto E_100551cb;
        default:
            break;
    }
    if (self->f_10 == 0u)
    {
    E_100551a0:;
        l_2c.f_0 = (uintptr_t)(&l_c);
        l_30.f_0 = (uintptr_t)(&l_18);
        l_34.f_0 = (uintptr_t)(&l_24);
        t2 = *(uint32_t *)&self->f_8;
        *(uint32_t *)&l_38 = (uint32_t)t2;
        ((XI_AT(-60) YmCameraTask_wraps_EvalCubicSegment_wrapper_f((struct o_10055a60_0 *)self->f_14, &l_c, t2, (struct o_10054f80_0 *)(&l_24), (struct o_10054f80_0 *)(&l_18), reg_edx, &pnx_callee_eax, &reg_edx)), pnx_callee_eax);
        x1 = xi_fr(pnx_fcw, ((double)l_18.f_0) - ((double)l_24.f_0));
        x0 = xi_fr(pnx_fcw, ((double)(*((float *)&l_18.a_4[1]))) - ((double)(*((float *)&l_24.a_4[1]))));
    }
    else
    {
    E_1005516a:;
        d1 = xi_fr(pnx_fcw, ((double)g_1032961c) - ((double)self->f_8));
        l_2c.f_0 = (uintptr_t)(&l_c);
        l_30.f_0 = (uintptr_t)(&l_18);
        l_34.f_0 = (uintptr_t)(&l_24);
        *(uint32_t *)&l_38 = (uint32_t)(uintptr_t)self;
        l_38 = (float)((float)((double)((float)d1)));
        ((XI_AT(-60) YmCameraTask_wraps_EvalCubicSegment_wrapper_f((struct o_10055a60_0 *)self->f_14, &l_c, cow_f2bits((double)((float)d1)), (struct o_10054f80_0 *)(&l_24), (struct o_10054f80_0 *)(&l_18), reg_edx, &pnx_callee_eax, &reg_edx)), pnx_callee_eax);
        x1 = xi_fr(pnx_fcw, ((double)l_24.f_0) - ((double)l_18.f_0));
        x0 = xi_fr(pnx_fcw, ((double)(*((float *)&l_24.a_4[1]))) - ((double)(*((float *)&l_18.a_4[1]))));
    }
E_100551cb:;
    l_2c.f_0 = in_esi;
    t3 = (uint32_t)((struct o_10027de0_v40 *)g_1047cf7c)->f_a90 + 1u;
    t4 = ((struct o_10027de0_v40 *)g_1047cf7c)->a_a10[(int32_t)((uint32_t)((struct o_10027de0_v40 *)g_1047cf7c)->f_a90)].f_0;
    ((struct o_10027de0_v40 *)g_1047cf7c)->f_a90 = t3;
    d5 = xi_fr(pnx_fcw, ((double)g_1032addc) - xi_fr(pnx_fcw, atan2(x0, x1)));
    l_28.f_0 = (float)((float)((double)((float)d5)));
    l_30.f_0 = (uint32_t)cow_f2bits((double)((float)d5));
    l_34.f_0 = t4;
    XI_CALL_AT(-44, (uintptr_t)(*(uintptr_t *)((unsigned char *)(((struct o_10027de0_v40 *)g_1047cf7c)->f_0) + XI_BY(0x64, 0xc8))), 0x12u, (uintptr_t)0u, (uintptr_t)g_1047cf7c, (uintptr_t)0u, 2u, (uintptr_t)t4, (uintptr_t)cow_f2bits((double)((float)d5)));
    d6 = (double)l_24.f_0;
    d7 = (double)(*((float *)&l_24.a_4[0]));
    d8 = (double)(*((float *)&l_24.a_4[1]));
    ((struct o_1003be10_v466 *)t4)->f_30 = (float)((float)d6);
    ((struct o_1003be10_v466 *)t4)->f_3c = 0x3f800000u;
    ((struct o_1003be10_v466 *)t4)->f_34 = (float)((float)d7);
    ((struct o_1003be10_v466 *)t4)->f_38 = (float)((float)d8);
    t9 = (uint32_t)((struct o_10027de0_v40 *)g_1047cf7c)->f_a90 - 1u;
    t10 = g_1047cf7c;
    ((struct o_10027de0_v40 *)t10)->f_a90 = t9;
    ((struct o_10027de0_v40 *)t10)->a_a10[(int32_t)((uint32_t)t9)].f_0 = t4;
    *out_esi = in_esi;
    return (struct o_10002760_0 *)t4;
}

#undef l_18
#undef l_24
#undef l_28
#undef l_2c
#undef l_30
#undef l_34
#undef l_38
#undef l_c

/* the judge's shim includes this file and calls it with 32-bit words */
#define CTsZoneMap_Render_inner_step_a(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9) ((uint32_t)(uintptr_t)(XI_SP(a4) CTsZoneMap_Render_inner_step_a(((a0) == 0x1005516au ? 1u : (a0) == 0x100551a0u ? 2u : (a0) == 0x100551cbu ? 3u : 0u), (struct o_10055160_1 *)(uintptr_t)(a1), (uintptr_t)(uintptr_t)(a2), (uintptr_t)(uintptr_t)(a3), (a5), (a6), (a7), (uintptr_t *)(uintptr_t)(a8), (uintptr_t *)(uintptr_t)(a9))))
