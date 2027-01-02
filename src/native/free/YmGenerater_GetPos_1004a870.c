/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_1004a870 */
#define XI_TYPED
#include "YmGenerater_GetPos_1004a870.h"
#include "app_get_bg_height_10015690.h"
#include "app_get_bg_width_10015680.h"
#include "occlusion_query_entry_1006c280.h"

uintptr_t YmGenerater_GetPos(struct o_1004a870_0 *arg4, uintptr_t arg2, uintptr_t in_esi, uintptr_t in_fswx, uintptr_t arg_0x4, uint32_t arg_0xc, double *pnx_st, unsigned *pnx_top, uint32_t pnx_fcw, uintptr_t *out_eax, uintptr_t *out_ecx, uintptr_t *out_edx)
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
#define l_1c (*(struct o_10005a40_v6653 *)(uintptr_t)(xi_my + (-28)))
#define l_18 (*(struct o_10005a40_v6653 *)(uintptr_t)(xi_my + (-24)))
#define l_14 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-20)))
#define l_10 (*(struct o_1004a870_v54 *)(uintptr_t)(xi_my + (-16)))
#else
    struct o_10005a40_v6732 l_38;
    struct o_10005a40_v6732 l_34;
    float l_30;
    float l_2c;
    struct o_10005a40_v6732 l_28;
    struct o_10005a40_v6146 l_24;
    struct o_100013c0_t3 l_20;
    struct o_10005a40_v6653 l_1c;
    struct o_10005a40_v6653 l_18;
    struct o_10005a40_v6732 l_14;
    struct o_1004a870_v54 l_10;
#endif
    uintptr_t pnx_callee_eax = 0u;
    double d1;
    double d15;
    double d19;
    double d2;
    double d7;
    double d8;
    uint32_t eax;
    uintptr_t ecx;
    uintptr_t edx;
    uintptr_t t10;
    uintptr_t t11;
    uint32_t t12;
    uintptr_t t13;
    uintptr_t t14;
    uintptr_t t16;
    uintptr_t t17;
    uintptr_t t18;
    uint32_t t20;
    uintptr_t t21;
    uint32_t t3;
    uintptr_t t4;
    uintptr_t t5;
    uintptr_t t6;
    uintptr_t t9;
    l_14.f_0 = in_esi;
    d1 = (double)((float)((double)((struct o_1003d220_v238 *)g_1047bfa8)->f_dc4));
    l_18.f_0 = (float)((float)d1);
    d2 = (double)((float)((double)((struct o_1003d220_v238 *)g_1047bfa8)->f_dc0));
    l_1c.f_0 = (float)((float)d2);
    t3 = (uint32_t)(g_1047bfa8 + 0xb10u);
    l_20.f_0 = t3;
    t4 = arg_0x4;
    l_24.f_0 = t4;
    l_28.f_0 = 8u;
    *(uint32_t *)&l_2c = (uint32_t)arg2;
    *(uint32_t *)&l_30 = (uint32_t)(uintptr_t)(&l_10);
    *out_edx = ((struct o_10027de0_v40 *)g_1047cf7c)->f_0;
    t5 = ((struct o_10027de0_v40 *)g_1047cf7c)->f_0;
    XI_CALL_AT(-20, (uintptr_t)((struct o_100364e0_v203 *)t5)->f_8c, 0x12u, (uintptr_t)0u, (uintptr_t)g_1047cf7c, (uintptr_t)0u, 7u, (uintptr_t)(&l_10), (uintptr_t)arg2, (uintptr_t)8u, (uintptr_t)t4, (uintptr_t)t3, (uintptr_t)cow_f2bits(d2), (uintptr_t)cow_f2bits(d1));
    t6 = (*out_edx);
    if (((struct o_10027de0_v40 *)g_1047cf7c)->f_a94 == 0u)
    {
        eax = ((struct o_10027de0_v40 *)g_1047cf7c)->f_a94;
        edx = t6;
        goto L_1004a970;
    }
    eax = ((struct o_10027de0_v40 *)g_1047cf7c)->f_a94;
    ecx = g_1047cf7c;
    edx = t6;
    if (((uint8_t)arg_0xc) != 0u)
    {
        eax = (eax & 0xffffff00u) | ((uint8_t)arg_0xc);
        goto L_1004a8d7;
    }
    eax = (eax & 0xffffff00u) | ((uint8_t)arg_0xc);
    *out_edx = edx;
    return (eax & 0xffffff00u) | 1u;
L_1004a8d7:;
    d7 = (double)((struct o_10027de0_v40 *)ecx)->f_a98;
    if (d7 < ((double)g_103295d8))
    {
        eax = (eax & 0xffff0000u) | ((uint16_t)xi_fsw(d7, (double)g_103295d8, (*pnx_top), 0u, (uint32_t)in_fswx));
        goto L_1004a970;
    }
    eax = (eax & 0xffff0000u) | ((uint16_t)xi_fsw(d7, (double)g_103295d8, (*pnx_top), 0u, (uint32_t)in_fswx));
    d8 = (double)((struct o_10027de0_v40 *)ecx)->f_a9c;
    if ((xi_fsw(d8, (double)g_1032961c, (*pnx_top), 0u, (uint32_t)in_fswx) & 0x4100u) == 0u)
    {
        eax = xi_fsw(d8, (double)g_1032961c, (*pnx_top), 0u, (uint32_t)in_fswx) & 0x4100u;
        goto L_1004a970;
    }
    eax = xi_fsw(d8, (double)g_1032961c, (*pnx_top), 0u, (uint32_t)in_fswx) & 0x4100u;
    if (arg4 == 0)
    {
        goto L_1004a969;
    }
    *(uint32_t *)&l_18.f_0 = 0u;
    *(uint32_t *)&l_1c.f_0 = 1u;
    l_20.f_0 = 1u;
    l_24.f_0 = g_10456d58.f_0;
    l_28.f_0 = g_10456d50.f_0;
    t9 = *(uint32_t *)&((struct o_10027de0_v40 *)ecx)->f_a98;
    t10 = g_10456d50.f_0;
    t11 = g_10456d58.f_0;
    arg_0x4 = t9;
    *out_eax = t10;
    *out_ecx = t9;
    *out_edx = t11;
    {
        pnx_callee_eax = (*out_eax);
        t12 = (app_get_bg_height(&pnx_callee_eax), (uint32_t)pnx_callee_eax);
    }
    t13 = (*out_ecx);
    t14 = (*out_edx);
    *(uint32_t *)&l_2c = (uint32_t)t13;
    arg_0xc = (uint16_t)t12;
    d15 = (double)((float)((double)((int32_t)arg_0xc)));
    l_2c = (float)((float)d15);
    *out_eax = (uint16_t)t12;
    *out_ecx = t13;
    {
        pnx_callee_eax = (uint32_t)(*out_eax);
        t16 = (app_get_bg_width(&pnx_callee_eax), pnx_callee_eax);
    }
    t17 = (*out_ecx);
    *(uint32_t *)&l_30 = (uint32_t)t17;
    t18 = arg_0x4;
    arg_0xc = (uint16_t)t16;
    d19 = (double)((float)((double)((int32_t)arg_0xc)));
    l_30 = (float)((float)d19);
    l_34.f_0 = t18;
    l_38.f_0 = (uintptr_t)(&l_10);
    *out_eax = (uint16_t)t16;
    *out_edx = (uintptr_t)(&l_10);
    t20 = (uint32_t)(XI_AT(-60) occlusion_query_entry(arg4, *(uint32_t *)&l_2c, l_28.f_0, l_24.f_0, 1u, 1u, 0u, &l_10, t18, cow_f2bits(d19), (*out_edx), &pnx_callee_eax, out_edx));
    t21 = (*out_edx);
    if (t20 == 0u)
    {
        eax = t20;
        edx = t21;
        goto L_1004a970;
    }
    eax = t20;
    edx = t21;
L_1004a969:;
    *out_edx = edx;
    return (eax & 0xffffff00u) | 1u;
L_1004a970:;
    *out_edx = edx;
    return eax & 0xffffff00u;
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
#define YmGenerater_GetPos(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a11, a12) ((uint32_t)(uintptr_t)(XI_SP(a4) YmGenerater_GetPos((struct o_1004a870_0 *)(uintptr_t)(a0), (uintptr_t)(uintptr_t)(a1), (uintptr_t)(uintptr_t)(a2), (uintptr_t)(uintptr_t)(a3), (uintptr_t)(uintptr_t)(a5), (a6), (a7), (a8), (a9), (uintptr_t *)(uintptr_t)(a10), (uintptr_t *)(uintptr_t)(a11), (uintptr_t *)(uintptr_t)(a12))))
