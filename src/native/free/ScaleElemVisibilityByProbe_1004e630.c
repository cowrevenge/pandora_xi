/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_1004e630 */
#define XI_TYPED
#include "ScaleElemVisibilityByProbe_1004e630.h"
#include "app_get_bg_height_10015690.h"
#include "app_get_bg_width_10015680.h"
#include "occlusion_query_entry_1006c280.h"

uintptr_t ScaleElemVisibilityByProbe(struct o_1004a870_0 *arg3, uint32_t in_esi, uint32_t arg_0x4, uintptr_t arg_0x8, double *pnx_st, unsigned *pnx_top, uint32_t pnx_fcw, uintptr_t *out_eax, uintptr_t *out_ecx, uintptr_t *out_edx)
{
    XI_ENTER
#ifdef XI_STACK
#define l_38 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-56)))
#define l_34 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-52)))
#define l_30 (*(float *)(uintptr_t)(xi_my + (-48)))
#define l_2c (*(float *)(uintptr_t)(xi_my + (-44)))
#define l_28 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-40)))
#define l_24 (*(struct o_10005a40_v6146 *)(uintptr_t)(xi_my + (-36)))
#define l_20 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-32)))
#define l_1c (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-28)))
#define l_18 (*(struct o_10005a40_v6653 *)(uintptr_t)(xi_my + (-24)))
#define l_14 (*(struct o_10005a40_v6653 *)(uintptr_t)(xi_my + (-20)))
#define l_10 (*(struct o_1004a870_v54 *)(uintptr_t)(xi_my + (-16)))
#else
    struct o_10005a40_v6732 l_38;
    struct o_10005a40_v6732 l_34;
    float l_30;
    float l_2c;
    struct o_10005a40_v6732 l_28;
    struct o_10005a40_v6146 l_24;
    struct o_100013c0_t3 l_20;
    struct o_10005a40_v6732 l_1c;
    struct o_10005a40_v6653 l_18;
    struct o_10005a40_v6653 l_14;
    struct o_1004a870_v54 l_10;
#endif
    uintptr_t pnx_callee_eax = 0u;
    double d1;
    double d14;
    double d18;
    double d2;
    double d7;
    uintptr_t ecx;
    uintptr_t t10;
    uint32_t t11;
    uintptr_t t12;
    uintptr_t t13;
    uintptr_t t15;
    uintptr_t t16;
    uintptr_t t17;
    uint32_t t19;
    uintptr_t t3;
    uint32_t t4;
    uintptr_t t5;
    uintptr_t t6;
    uintptr_t t8;
    uintptr_t t9;
    d1 = (double)((float)((double)((struct o_1003d220_v238 *)g_1047bfa8)->f_dc4));
    l_14.f_0 = (float)((float)d1);
    d2 = (double)((float)((double)((struct o_1003d220_v238 *)g_1047bfa8)->f_dc0));
    l_18.f_0 = (float)((float)d2);
    t3 = (uintptr_t)(&g_1047bbb4->f_50);
    l_1c.f_0 = t3;
    t4 = arg_0x4;
    l_20.f_0 = t4;
    l_24.f_0 = 8u;
    t5 = (uint32_t)arg_0x8;
    l_28.f_0 = t5;
    *(uint32_t *)&l_2c = (uint32_t)(uintptr_t)(&l_10);
    *out_eax = (uintptr_t)(&l_10);
    t6 = XI_CALL_AT(-16, (uintptr_t)((struct o_100364e0_v203 *)((struct o_10027de0_v40 *)g_1047cf7c)->f_0)->f_8c, 0x12u, (uintptr_t)0u, (uintptr_t)g_1047cf7c, (uintptr_t)0u, 7u, (uintptr_t)(&l_10), (uintptr_t)t5, (uintptr_t)8u, (uintptr_t)t4, (uintptr_t)t3, (uintptr_t)cow_f2bits(d2), (uintptr_t)cow_f2bits(d1));
    d7 = (double)((struct o_10027de0_v40 *)g_1047cf7c)->f_a98;
    if (!(d7 < ((double)g_103295d8)))
    {
        ecx = g_1047cf7c;
        goto L_1004e699;
    }
    xi_fpush(pnx_st, pnx_top, (double)g_103295d8);
    return (*out_eax);
L_1004e699:;
    *(uint32_t *)&l_14.f_0 = in_esi;
    arg_0x4 = 0u;
    if (arg3 != 0)
    {
        *(uint32_t *)&l_18.f_0 = 0u;
        l_1c.f_0 = 1u;
        l_20.f_0 = 1u;
        l_24.f_0 = g_10456d58.f_0;
        l_28.f_0 = g_10456d50.f_0;
        t8 = *(uint32_t *)&((struct o_10027de0_v40 *)ecx)->f_a98;
        t9 = g_10456d50.f_0;
        t10 = g_10456d58.f_0;
        arg_0x8 = t8;
        *out_eax = t9;
        *out_ecx = t8;
        *out_edx = t10;
        {
            pnx_callee_eax = (*out_eax);
            t11 = (app_get_bg_height(&pnx_callee_eax), (uint32_t)pnx_callee_eax);
        }
        t12 = (*out_ecx);
        t13 = (*out_edx);
        *(uint32_t *)&l_2c = (uint32_t)t12;
        arg_0x4 = (uint16_t)t11;
        d14 = (double)((float)((double)((int32_t)arg_0x4)));
        l_2c = (float)((float)d14);
        *out_eax = (uint16_t)t11;
        *out_ecx = t12;
        {
            pnx_callee_eax = (uint32_t)(*out_eax);
            t15 = (app_get_bg_width(&pnx_callee_eax), pnx_callee_eax);
        }
        t16 = (*out_ecx);
        *(uint32_t *)&l_30 = (uint32_t)t16;
        t17 = arg_0x8;
        arg_0x4 = (uint16_t)t15;
        d18 = (double)((float)((double)((int32_t)arg_0x4)));
        l_30 = (float)((float)d18);
        l_34.f_0 = t17;
        l_38.f_0 = (uintptr_t)(&l_10);
        *out_eax = (uint16_t)t15;
        t19 = (uint32_t)(XI_AT(-60) occlusion_query_entry(arg3, *(uint32_t *)&l_2c, l_28.f_0, l_24.f_0, 1u, 1u, 0u, &l_10, t17, cow_f2bits(d18), (*out_edx), &pnx_callee_eax, out_edx));
        arg_0x4 = t19;
    }
    xi_fpush(pnx_st, pnx_top, xi_fr(pnx_fcw, ((double)((int32_t)arg_0x4)) * ((double)g_1032ae50)));
    return (*out_eax);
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

/* the judge's shim includes this file and calls it with 32-bit words */
#define ScaleElemVisibilityByProbe(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10) ((uint32_t)(uintptr_t)(XI_SP(a2) ScaleElemVisibilityByProbe((struct o_1004a870_0 *)(uintptr_t)(a0), (a1), (a3), (uintptr_t)(uintptr_t)(a4), (a5), (a6), (a7), (uintptr_t *)(uintptr_t)(a8), (uintptr_t *)(uintptr_t)(a9), (uintptr_t *)(uintptr_t)(a10))))
