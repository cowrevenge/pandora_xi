/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10181bb0 */
#define XI_TYPED
#include "VisibleCheck_10181bb0.h"
#include "VisibleCheck_inner_step_10181fe0.h"
#include "ZoneMap_MulPointXyz_10181f60.h"

uint32_t VisibleCheck(uintptr_t arg2, uintptr_t in_eax, uintptr_t in_ebx, uintptr_t in_edi, uintptr_t in_esi, uintptr_t in_fswx, uintptr_t arg_0x4, double *pnx_st, unsigned *pnx_top, uint32_t pnx_fcw, uintptr_t *out_ebx, uintptr_t *out_ecx, uintptr_t *out_edi, uintptr_t *out_edx, uintptr_t *out_esi)
{
    XI_ENTER
#ifdef XI_STACK
#define l_80 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-128)))
#define l_7c (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-124)))
#define l_78 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-120)))
#define l_74 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-116)))
#define l_70 (*(struct o_10005a40_v6146 *)(uintptr_t)(xi_my + (-112)))
#define l_6c (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-108)))
#define l_68 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-104)))
#define l_64 (*(struct o_10005a40_v6146 *)(uintptr_t)(xi_my + (-100)))
#define l_60 (*(struct o_10005a40_v6653 *)(uintptr_t)(xi_my + (-96)))
#define l_5c (*(struct o_10005a40_v6653 *)(uintptr_t)(xi_my + (-92)))
#define l_58 (*(struct o_10005a40_v6653 *)(uintptr_t)(xi_my + (-88)))
#define l_54 (*(struct o_10005a40_v6653 *)(uintptr_t)(xi_my + (-84)))
#define l_50 (*(struct o_10005a40_v6653 *)(uintptr_t)(xi_my + (-80)))
#define l_4c (*(struct o_10005a40_v6653 *)(uintptr_t)(xi_my + (-76)))
#define l_48 (*(struct o_100c63d0_v5265 *)(uintptr_t)(xi_my + (-72)))
#define l_3c (*(struct o_10003640_1 *)(uintptr_t)(xi_my + (-60)))
#define l_30 (*(struct o_10003640_1 *)(uintptr_t)(xi_my + (-48)))
#define l_24 (*(struct o_10003640_1 *)(uintptr_t)(xi_my + (-36)))
#define l_18 (*(struct o_10003640_1 *)(uintptr_t)(xi_my + (-24)))
#define l_c (*(struct o_10003640_1 *)(uintptr_t)(xi_my + (-12)))
#else
    struct o_10005a40_v6732 l_80;
    struct o_10005a40_v6732 l_7c;
    struct o_10005a40_v6732 l_78;
    struct o_10005a40_v6732 l_74;
    struct o_10005a40_v6146 l_70;
    struct o_10005a40_v6732 l_6c;
    struct o_10005a40_v6732 l_68;
    struct o_10005a40_v6146 l_64;
    struct o_10005a40_v6653 l_60;
    struct o_10005a40_v6653 l_5c;
    struct o_10005a40_v6653 l_58;
    struct o_10005a40_v6653 l_54;
    struct o_10005a40_v6653 l_50;
    struct o_10005a40_v6653 l_4c;
    struct o_100c63d0_v5265 l_48;
    struct o_10003640_1 l_3c;
    struct o_10003640_1 l_30;
    struct o_10003640_1 l_24;
    struct o_10003640_1 l_18;
    struct o_10003640_1 l_c;
#endif
    double d1;
    double d10;
    double d11;
    double d12;
    double d13;
    double d14;
    double d15;
    double d16;
    double d17;
    double d18;
    double d2;
    double d23;
    double d28;
    double d3;
    double d32;
    double d37;
    double d4;
    double d43;
    double d5;
    double d6;
    double d7;
    double d8;
    double d9;
    uint32_t eax;
    uint32_t ebx;
    uintptr_t ecx;
    uintptr_t edx;
    uintptr_t esi;
    double loc_50_f;
    double loc_54_f;
    double loc_5c_f;
    double loc_60_f;
    uintptr_t t19;
    uint32_t t20;
    uintptr_t t21;
    uintptr_t t22;
    uintptr_t t24;
    uint32_t t25;
    uintptr_t t26;
    uintptr_t t27;
    uintptr_t t29;
    uint32_t t30;
    uintptr_t t31;
    uintptr_t t33;
    uint32_t t34;
    uintptr_t t35;
    uintptr_t t36;
    uintptr_t t38;
    uint32_t t39;
    uint32_t t40;
    uintptr_t t41;
    uintptr_t t42;
    uintptr_t t44;
    uint32_t t45;
    double x0;
    double x1;
    l_64.f_0 = in_ebx;
    l_68.f_0 = in_esi;
    l_6c.f_0 = in_edi;
    d1 = (double)((float)xi_fr(pnx_fcw, xi_fr(pnx_fcw, xi_fr(pnx_fcw, xi_fr(pnx_fcw, ((double)((struct o_10181bb0_7 *)arg_0x4)->f_0) * ((double)((struct o_10181bb0_0 *)arg2)->f_0)) + xi_fr(pnx_fcw, ((double)((struct o_10181bb0_7 *)arg_0x4)->f_20) * ((double)((struct o_10181bb0_0 *)arg2)->f_8))) + xi_fr(pnx_fcw, ((double)((struct o_10181bb0_0 *)arg2)->f_4) * ((double)((struct o_10181bb0_7 *)arg_0x4)->f_10))) + ((double)((struct o_10181bb0_7 *)arg_0x4)->f_30)));
    l_60.f_0 = (float)((float)d1);
    d2 = xi_fr(pnx_fcw, xi_fr(pnx_fcw, xi_fr(pnx_fcw, xi_fr(pnx_fcw, ((double)((struct o_10181bb0_0 *)arg2)->f_4) * ((double)((struct o_10181bb0_7 *)arg_0x4)->f_14)) + xi_fr(pnx_fcw, ((double)((struct o_10181bb0_7 *)arg_0x4)->f_4) * ((double)((struct o_10181bb0_0 *)arg2)->f_0))) + xi_fr(pnx_fcw, ((double)((struct o_10181bb0_7 *)arg_0x4)->f_24) * ((double)((struct o_10181bb0_0 *)arg2)->f_8))) + ((double)((struct o_10181bb0_7 *)arg_0x4)->f_34));
    l_5c.f_0 = (float)((float)((double)((float)d2)));
    d3 = xi_fr(pnx_fcw, xi_fr(pnx_fcw, xi_fr(pnx_fcw, xi_fr(pnx_fcw, ((double)((struct o_10181bb0_0 *)arg2)->f_4) * ((double)((struct o_10181bb0_7 *)arg_0x4)->f_18)) + xi_fr(pnx_fcw, ((double)((struct o_10181bb0_7 *)arg_0x4)->f_28) * ((double)((struct o_10181bb0_0 *)arg2)->f_8))) + xi_fr(pnx_fcw, ((double)((struct o_10181bb0_7 *)arg_0x4)->f_8) * ((double)((struct o_10181bb0_0 *)arg2)->f_0))) + ((double)((struct o_10181bb0_7 *)arg_0x4)->f_38));
    l_58.f_0 = (float)((float)((double)((float)d3)));
    d4 = xi_fr(pnx_fcw, xi_fr(pnx_fcw, xi_fr(pnx_fcw, xi_fr(pnx_fcw, ((double)((struct o_10181bb0_0 *)arg2)->f_4) * ((double)((struct o_10181bb0_7 *)arg_0x4)->f_1c)) + xi_fr(pnx_fcw, ((double)((struct o_10181bb0_7 *)arg_0x4)->f_c) * ((double)((struct o_10181bb0_0 *)arg2)->f_0))) + xi_fr(pnx_fcw, ((double)((struct o_10181bb0_7 *)arg_0x4)->f_2c) * ((double)((struct o_10181bb0_0 *)arg2)->f_8))) + ((double)((struct o_10181bb0_7 *)arg_0x4)->f_3c));
    if (!(d4 < ((double)g_103295d8)))
    {
        eax = ((uint32_t)in_eax & 0xffff0000u) | ((uint16_t)xi_fsw(d4, (double)g_103295d8, (*pnx_top), 2u, (uint32_t)in_fswx));
        esi = arg_0x4;
        loc_60_f = d1;
        loc_5c_f = (double)((float)d2);
        x1 = d4;
        x0 = d3;
    }
    else
    {
        eax = ((uint32_t)in_eax & 0xffff0000u) | ((uint16_t)xi_fsw(d4, (double)g_103295d8, (*pnx_top), 2u, (uint32_t)in_fswx));
        esi = arg_0x4;
        loc_60_f = d1;
        loc_5c_f = (double)((float)d2);
        x1 = d4;
        x0 = d3;
        x1 = -x1;
    }
    if ((xi_fsw(loc_60_f, x1, (*pnx_top), 2u, (uint32_t)in_fswx) & 0x4100u) != 0u)
    {
        eax = xi_fsw(loc_60_f, x1, (*pnx_top), 2u, (uint32_t)in_fswx) & 0x4100u;
        ecx = 0u;
    }
    else
    {
        eax = xi_fsw(loc_60_f, x1, (*pnx_top), 2u, (uint32_t)in_fswx) & 0x4100u;
        ecx = 1u;
    }
    arg_0x4 = xi_as_u32((float)((float)(-x1)));
    d5 = (double)xi_as_f32((uint32_t)arg_0x4);
    if (!(loc_60_f < d5))
    {
        eax = (eax & 0xffff0000u) | ((uint16_t)xi_fsw(loc_60_f, d5, (*pnx_top), 2u, (uint32_t)in_fswx));
    }
    else
    {
        eax = (eax & 0xffff0000u) | ((uint16_t)xi_fsw(loc_60_f, d5, (*pnx_top), 2u, (uint32_t)in_fswx));
        ecx = ((uint32_t)ecx) | 2u;
    }
    if ((xi_fsw(loc_5c_f, x1, (*pnx_top), 2u, (uint32_t)in_fswx) & 0x4100u) != 0u)
    {
        eax = xi_fsw(loc_5c_f, x1, (*pnx_top), 2u, (uint32_t)in_fswx) & 0x4100u;
    }
    else
    {
        eax = xi_fsw(loc_5c_f, x1, (*pnx_top), 2u, (uint32_t)in_fswx) & 0x4100u;
        ecx = ((uint32_t)ecx) | 4u;
    }
    d6 = (double)xi_as_f32((uint32_t)arg_0x4);
    if (!(loc_5c_f < d6))
    {
        eax = (eax & 0xffff0000u) | ((uint16_t)xi_fsw(loc_5c_f, d6, (*pnx_top), 2u, (uint32_t)in_fswx));
    }
    else
    {
        eax = (eax & 0xffff0000u) | ((uint16_t)xi_fsw(loc_5c_f, d6, (*pnx_top), 2u, (uint32_t)in_fswx));
        ecx = ((uint32_t)ecx) | 8u;
    }
    if ((xi_fsw(x0, x1, (*pnx_top), 1u, (uint32_t)in_fswx) & 0x4100u) != 0u)
    {
        eax = xi_fsw(x0, x1, (*pnx_top), 1u, (uint32_t)in_fswx) & 0x4100u;
    }
    else
    {
        eax = xi_fsw(x0, x1, (*pnx_top), 1u, (uint32_t)in_fswx) & 0x4100u;
        ecx = ((uint32_t)ecx) | 0x10u;
    }
    d7 = (double)xi_as_f32((uint32_t)arg_0x4);
    if (!(x0 < d7))
    {
        eax = (eax & 0xffff0000u) | ((uint16_t)xi_fsw(x0, d7, (*pnx_top), 0u, (uint32_t)in_fswx));
    }
    else
    {
        eax = (eax & 0xffff0000u) | ((uint16_t)xi_fsw(x0, d7, (*pnx_top), 0u, (uint32_t)in_fswx));
        ecx = ((uint32_t)ecx) | 0x20u;
    }
    if ((((uint32_t)ecx) & 0x3fu) != 0u)
    {
        ebx = ((uint32_t)ecx) & 0x3fu;
        goto L_10181cbc;
    }
    return 0u;
L_10181cbc:;
    d8 = (double)((float)xi_fr(pnx_fcw, xi_fr(pnx_fcw, xi_fr(pnx_fcw, xi_fr(pnx_fcw, ((double)((struct o_10027e90_1 *)esi)->f_20) * ((double)((struct o_10181bb0_0 *)arg2)->f_14)) + xi_fr(pnx_fcw, ((double)((struct o_10181bb0_0 *)arg2)->f_c) * ((double)((struct o_10027e90_1 *)esi)->f_0))) + xi_fr(pnx_fcw, ((double)((struct o_10027e90_1 *)esi)->f_10) * ((double)((struct o_10181bb0_0 *)arg2)->f_10))) + ((double)((struct o_10027e90_1 *)esi)->f_30)));
    l_54.f_0 = (float)((float)d8);
    d9 = (double)((float)xi_fr(pnx_fcw, xi_fr(pnx_fcw, xi_fr(pnx_fcw, xi_fr(pnx_fcw, ((double)((struct o_10181bb0_0 *)arg2)->f_c) * ((double)((struct o_10027e90_1 *)esi)->f_4)) + xi_fr(pnx_fcw, ((double)((struct o_10181bb0_0 *)arg2)->f_14) * ((double)((struct o_10027e90_1 *)esi)->f_24))) + xi_fr(pnx_fcw, ((double)((struct o_10181bb0_0 *)arg2)->f_10) * ((double)((struct o_10027e90_1 *)esi)->f_14))) + ((double)((struct o_10027e90_1 *)esi)->f_34)));
    l_50.f_0 = (float)((float)d9);
    d10 = (double)((float)xi_fr(pnx_fcw, xi_fr(pnx_fcw, xi_fr(pnx_fcw, xi_fr(pnx_fcw, ((double)((struct o_10027e90_1 *)esi)->f_8) * ((double)((struct o_10181bb0_0 *)arg2)->f_c)) + xi_fr(pnx_fcw, ((double)((struct o_10027e90_1 *)esi)->f_28) * ((double)((struct o_10181bb0_0 *)arg2)->f_14))) + xi_fr(pnx_fcw, ((double)((struct o_10027e90_1 *)esi)->f_18) * ((double)((struct o_10181bb0_0 *)arg2)->f_10))) + ((double)((struct o_10027e90_1 *)esi)->f_38)));
    l_4c.f_0 = (float)((float)d10);
    d11 = xi_fr(pnx_fcw, xi_fr(pnx_fcw, xi_fr(pnx_fcw, xi_fr(pnx_fcw, ((double)((struct o_10181bb0_0 *)arg2)->f_c) * ((double)((struct o_10027e90_1 *)esi)->f_c)) + xi_fr(pnx_fcw, ((double)((struct o_10181bb0_0 *)arg2)->f_14) * ((double)((struct o_10027e90_1 *)esi)->f_2c))) + xi_fr(pnx_fcw, ((double)((struct o_10181bb0_0 *)arg2)->f_10) * ((double)((struct o_10027e90_1 *)esi)->f_1c))) + ((double)((struct o_10027e90_1 *)esi)->f_3c));
    if (!(d11 < ((double)g_103295d8)))
    {
        eax = (eax & 0xffff0000u) | ((uint16_t)xi_fsw(d11, (double)g_103295d8, (*pnx_top), 2u, (uint32_t)in_fswx));
        loc_54_f = d8;
        loc_50_f = d9;
        x1 = d11;
        x0 = xi_fr(pnx_fcw, xi_fr(pnx_fcw, xi_fr(pnx_fcw, xi_fr(pnx_fcw, ((double)((struct o_10027e90_1 *)esi)->f_8) * ((double)((struct o_10181bb0_0 *)arg2)->f_c)) + xi_fr(pnx_fcw, ((double)((struct o_10027e90_1 *)esi)->f_28) * ((double)((struct o_10181bb0_0 *)arg2)->f_14))) + xi_fr(pnx_fcw, ((double)((struct o_10027e90_1 *)esi)->f_18) * ((double)((struct o_10181bb0_0 *)arg2)->f_10))) + ((double)((struct o_10027e90_1 *)esi)->f_38));
    }
    else
    {
        eax = (eax & 0xffff0000u) | ((uint16_t)xi_fsw(d11, (double)g_103295d8, (*pnx_top), 2u, (uint32_t)in_fswx));
        loc_54_f = d8;
        loc_50_f = d9;
        x1 = d11;
        x0 = xi_fr(pnx_fcw, xi_fr(pnx_fcw, xi_fr(pnx_fcw, xi_fr(pnx_fcw, ((double)((struct o_10027e90_1 *)esi)->f_8) * ((double)((struct o_10181bb0_0 *)arg2)->f_c)) + xi_fr(pnx_fcw, ((double)((struct o_10027e90_1 *)esi)->f_28) * ((double)((struct o_10181bb0_0 *)arg2)->f_14))) + xi_fr(pnx_fcw, ((double)((struct o_10027e90_1 *)esi)->f_18) * ((double)((struct o_10181bb0_0 *)arg2)->f_10))) + ((double)((struct o_10027e90_1 *)esi)->f_38));
        x1 = -x1;
    }
    if ((xi_fsw(loc_54_f, x1, (*pnx_top), 2u, (uint32_t)in_fswx) & 0x4100u) != 0u)
    {
        eax = xi_fsw(loc_54_f, x1, (*pnx_top), 2u, (uint32_t)in_fswx) & 0x4100u;
        ecx = 0u;
    }
    else
    {
        eax = xi_fsw(loc_54_f, x1, (*pnx_top), 2u, (uint32_t)in_fswx) & 0x4100u;
        ecx = 1u;
    }
    arg_0x4 = xi_as_u32((float)((float)(-x1)));
    d12 = (double)xi_as_f32((uint32_t)arg_0x4);
    if (!(loc_54_f < d12))
    {
        eax = (eax & 0xffff0000u) | ((uint16_t)xi_fsw(loc_54_f, d12, (*pnx_top), 2u, (uint32_t)in_fswx));
    }
    else
    {
        eax = (eax & 0xffff0000u) | ((uint16_t)xi_fsw(loc_54_f, d12, (*pnx_top), 2u, (uint32_t)in_fswx));
        ecx = ((uint32_t)ecx) | 2u;
    }
    if ((xi_fsw(loc_50_f, x1, (*pnx_top), 2u, (uint32_t)in_fswx) & 0x4100u) != 0u)
    {
        eax = xi_fsw(loc_50_f, x1, (*pnx_top), 2u, (uint32_t)in_fswx) & 0x4100u;
    }
    else
    {
        eax = xi_fsw(loc_50_f, x1, (*pnx_top), 2u, (uint32_t)in_fswx) & 0x4100u;
        ecx = ((uint32_t)ecx) | 4u;
    }
    d13 = (double)xi_as_f32((uint32_t)arg_0x4);
    if (!(loc_50_f < d13))
    {
        eax = (eax & 0xffff0000u) | ((uint16_t)xi_fsw(loc_50_f, d13, (*pnx_top), 2u, (uint32_t)in_fswx));
    }
    else
    {
        eax = (eax & 0xffff0000u) | ((uint16_t)xi_fsw(loc_50_f, d13, (*pnx_top), 2u, (uint32_t)in_fswx));
        ecx = ((uint32_t)ecx) | 8u;
    }
    if ((xi_fsw(x0, x1, (*pnx_top), 1u, (uint32_t)in_fswx) & 0x4100u) != 0u)
    {
        eax = xi_fsw(x0, x1, (*pnx_top), 1u, (uint32_t)in_fswx) & 0x4100u;
    }
    else
    {
        eax = xi_fsw(x0, x1, (*pnx_top), 1u, (uint32_t)in_fswx) & 0x4100u;
        ecx = ((uint32_t)ecx) | 0x10u;
    }
    d14 = (double)xi_as_f32((uint32_t)arg_0x4);
    if (x0 < d14)
    {
        ecx = ((uint32_t)ecx) | 0x20u;
    }
    if ((ebx & ((uint32_t)ecx)) != 0u)
    {
        ebx = ebx & ((uint32_t)ecx);
        goto L_10181dbb;
    }
    return 0u;
L_10181dbb:;
    d15 = (double)((float)xi_fr(pnx_fcw, xi_fr(pnx_fcw, xi_fr(pnx_fcw, xi_fr(pnx_fcw, ((double)((struct o_10027e90_1 *)esi)->f_20) * ((double)((struct o_10181bb0_0 *)arg2)->f_20)) + xi_fr(pnx_fcw, ((double)((struct o_10027e90_1 *)esi)->f_10) * ((double)((struct o_10181bb0_0 *)arg2)->f_1c))) + xi_fr(pnx_fcw, ((double)((struct o_10181bb0_0 *)arg2)->f_18) * ((double)((struct o_10027e90_1 *)esi)->f_0))) + ((double)((struct o_10027e90_1 *)esi)->f_30)));
    l_48.f_0 = (float)((float)d15);
    d16 = (double)((float)xi_fr(pnx_fcw, xi_fr(pnx_fcw, xi_fr(pnx_fcw, xi_fr(pnx_fcw, ((double)((struct o_10181bb0_0 *)arg2)->f_20) * ((double)((struct o_10027e90_1 *)esi)->f_24)) + xi_fr(pnx_fcw, ((double)((struct o_10181bb0_0 *)arg2)->f_1c) * ((double)((struct o_10027e90_1 *)esi)->f_14))) + xi_fr(pnx_fcw, ((double)((struct o_10181bb0_0 *)arg2)->f_18) * ((double)((struct o_10027e90_1 *)esi)->f_4))) + ((double)((struct o_10027e90_1 *)esi)->f_34)));
    ((struct o_10005a40_v6653 *)&l_48.p_4)->f_0 = (float)((float)d16);
    d17 = (double)((float)xi_fr(pnx_fcw, xi_fr(pnx_fcw, xi_fr(pnx_fcw, xi_fr(pnx_fcw, ((double)((struct o_10027e90_1 *)esi)->f_8) * ((double)((struct o_10181bb0_0 *)arg2)->f_18)) + xi_fr(pnx_fcw, ((double)((struct o_10027e90_1 *)esi)->f_28) * ((double)((struct o_10181bb0_0 *)arg2)->f_20))) + xi_fr(pnx_fcw, ((double)((struct o_10027e90_1 *)esi)->f_18) * ((double)((struct o_10181bb0_0 *)arg2)->f_1c))) + ((double)((struct o_10027e90_1 *)esi)->f_38)));
    ((struct o_10005a40_v6653 *)&l_48.p_8)->f_0 = (float)((float)d17);
    d18 = xi_fr(pnx_fcw, xi_fr(pnx_fcw, xi_fr(pnx_fcw, xi_fr(pnx_fcw, ((double)((struct o_10181bb0_0 *)arg2)->f_20) * ((double)((struct o_10027e90_1 *)esi)->f_2c)) + xi_fr(pnx_fcw, ((double)((struct o_10181bb0_0 *)arg2)->f_1c) * ((double)((struct o_10027e90_1 *)esi)->f_1c))) + xi_fr(pnx_fcw, ((double)((struct o_10181bb0_0 *)arg2)->f_18) * ((double)((struct o_10027e90_1 *)esi)->f_c))) + ((double)((struct o_10027e90_1 *)esi)->f_3c));
    arg_0x4 = xi_as_u32((float)((float)d18));
    t19 = arg_0x4;
    l_70.f_0 = t19;
    l_74.f_0 = (uintptr_t)(&l_48);
    *out_ecx = (uintptr_t)(&l_48);
    t20 = VisibleCheck_inner_step((struct o_10003890_v392 *)(&l_48), t19, in_fswx, xi_as_f32((uint32_t)t19), pnx_st, pnx_top, pnx_fcw);
    t21 = (*out_ecx);
    if ((ebx & t20) != 0u)
    {
        ecx = t21;
        ebx = ebx & t20;
        goto L_10181e4f;
    }
    *out_ebx = l_64.f_0;
    *out_esi = l_68.f_0;
    *out_edi = l_6c.f_0;
    return 0u;
L_10181e4f:;
    l_70.f_0 = arg2 + 0x24u;
    l_74.f_0 = (uintptr_t)((struct o_10027e90_1 *)esi);
    l_78.f_0 = (uintptr_t)(&l_3c);
    t22 = ZoneMap_MulPointXyz((struct o_10003890_v392 *)(&l_3c), ((struct o_10027e90_1 *)esi), arg2 + 0x24u, pnx_st, pnx_top, pnx_fcw);
    d23 = xi_fpop(pnx_st, pnx_top);
    arg_0x4 = xi_as_u32((float)((float)d23));
    t24 = arg_0x4;
    l_7c.f_0 = t24;
    l_80.f_0 = (uintptr_t)(&l_3c);
    *out_edx = (uintptr_t)(&l_3c);
    t25 = VisibleCheck_inner_step((struct o_10003890_v392 *)(&l_3c), t22, in_fswx, xi_as_f32((uint32_t)t24), pnx_st, pnx_top, pnx_fcw);
    t26 = (*out_edx);
    if ((ebx & t25) != 0u)
    {
        edx = t26;
        ebx = ebx & t25;
        goto L_10181e83;
    }
    *out_ebx = l_64.f_0;
    *out_esi = l_68.f_0;
    *out_edi = l_6c.f_0;
    return 0u;
L_10181e83:;
    l_70.f_0 = arg2 + 0x30u;
    l_74.f_0 = (uintptr_t)((struct o_10027e90_1 *)esi);
    l_78.f_0 = (uintptr_t)(&l_30);
    *out_ecx = (uintptr_t)(&l_30);
    ZoneMap_MulPointXyz((struct o_10003890_v392 *)(&l_30), ((struct o_10027e90_1 *)esi), arg2 + 0x30u, pnx_st, pnx_top, pnx_fcw);
    t27 = (*out_ecx);
    d28 = xi_fpop(pnx_st, pnx_top);
    arg_0x4 = xi_as_u32((float)((float)d28));
    t29 = arg_0x4;
    l_7c.f_0 = t29;
    l_80.f_0 = (uintptr_t)(&l_30);
    t30 = VisibleCheck_inner_step((struct o_10003890_v392 *)(&l_30), (uintptr_t)(&l_30), in_fswx, xi_as_f32((uint32_t)t29), pnx_st, pnx_top, pnx_fcw);
    if ((ebx & t30) != 0u)
    {
        ebx = ebx & t30;
        goto L_10181eb7;
    }
    *out_ebx = l_64.f_0;
    *out_esi = l_68.f_0;
    *out_edi = l_6c.f_0;
    return 0u;
L_10181eb7:;
    l_70.f_0 = arg2 + 0x3cu;
    l_74.f_0 = (uintptr_t)((struct o_10027e90_1 *)esi);
    l_78.f_0 = (uintptr_t)(&l_24);
    *out_edx = (uintptr_t)(&l_24);
    ZoneMap_MulPointXyz((struct o_10003890_v392 *)(&l_24), ((struct o_10027e90_1 *)esi), arg2 + 0x3cu, pnx_st, pnx_top, pnx_fcw);
    t31 = (*out_edx);
    d32 = xi_fpop(pnx_st, pnx_top);
    arg_0x4 = xi_as_u32((float)((float)d32));
    t33 = arg_0x4;
    l_7c.f_0 = t33;
    l_80.f_0 = (uintptr_t)(&l_24);
    *out_ecx = (uintptr_t)(&l_24);
    t34 = VisibleCheck_inner_step((struct o_10003890_v392 *)(&l_24), t33, in_fswx, xi_as_f32((uint32_t)t33), pnx_st, pnx_top, pnx_fcw);
    t35 = (*out_ecx);
    if ((ebx & t34) != 0u)
    {
        ecx = t35;
        ebx = ebx & t34;
        goto L_10181eeb;
    }
    *out_ebx = l_64.f_0;
    *out_esi = l_68.f_0;
    *out_edi = l_6c.f_0;
    return 0u;
L_10181eeb:;
    l_70.f_0 = arg2 + 0x48u;
    l_74.f_0 = (uintptr_t)((struct o_10027e90_1 *)esi);
    l_78.f_0 = (uintptr_t)(&l_18);
    t36 = ZoneMap_MulPointXyz((struct o_10003890_v392 *)(&l_18), ((struct o_10027e90_1 *)esi), arg2 + 0x48u, pnx_st, pnx_top, pnx_fcw);
    d37 = xi_fpop(pnx_st, pnx_top);
    arg_0x4 = xi_as_u32((float)((float)d37));
    t38 = arg_0x4;
    l_7c.f_0 = t38;
    l_80.f_0 = (uintptr_t)(&l_18);
    *out_ecx = t38;
    *out_edx = (uintptr_t)(&l_18);
    t39 = VisibleCheck_inner_step((struct o_10003890_v392 *)(&l_18), t36, in_fswx, xi_as_f32((uint32_t)t38), pnx_st, pnx_top, pnx_fcw);
    t40 = (uint32_t)(*out_ecx);
    t41 = (*out_edx);
    if ((ebx & t39) != 0u)
    {
        ecx = t40;
        edx = t41;
        ebx = ebx & t39;
        goto L_10181f1f;
    }
    *out_ebx = l_64.f_0;
    *out_esi = l_68.f_0;
    *out_edi = l_6c.f_0;
    return 0u;
L_10181f1f:;
    l_70.f_0 = arg2 + 0x54u;
    l_74.f_0 = (uintptr_t)((struct o_10027e90_1 *)esi);
    l_78.f_0 = (uintptr_t)(&l_c);
    t42 = ZoneMap_MulPointXyz((struct o_10003890_v392 *)(&l_c), ((struct o_10027e90_1 *)esi), arg2 + 0x54u, pnx_st, pnx_top, pnx_fcw);
    d43 = xi_fpop(pnx_st, pnx_top);
    arg_0x4 = xi_as_u32((float)((float)d43));
    t44 = arg_0x4;
    l_7c.f_0 = t44;
    l_80.f_0 = (uintptr_t)(&l_c);
    t45 = VisibleCheck_inner_step((struct o_10003890_v392 *)(&l_c), t42, in_fswx, xi_as_f32((uint32_t)t44), pnx_st, pnx_top, pnx_fcw);
    *out_ebx = l_64.f_0;
    *out_esi = l_68.f_0;
    *out_edi = l_6c.f_0;
    return (t45 & ebx) != 0u;
}

#undef l_18
#undef l_24
#undef l_30
#undef l_3c
#undef l_48
#undef l_4c
#undef l_50
#undef l_54
#undef l_58
#undef l_5c
#undef l_60
#undef l_64
#undef l_68
#undef l_6c
#undef l_70
#undef l_74
#undef l_78
#undef l_7c
#undef l_80
#undef l_c

/* the judge's shim includes this file and calls it with 32-bit words */
#define VisibleCheck(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a11, a12, a13, a14, a15) (XI_SP(a6) VisibleCheck((uintptr_t)(uintptr_t)(a0), (uintptr_t)(uintptr_t)(a1), (uintptr_t)(uintptr_t)(a2), (uintptr_t)(uintptr_t)(a3), (uintptr_t)(uintptr_t)(a4), (uintptr_t)(uintptr_t)(a5), (uintptr_t)(uintptr_t)(a7), (a8), (a9), (a10), (uintptr_t *)(uintptr_t)(a11), (uintptr_t *)(uintptr_t)(a12), (uintptr_t *)(uintptr_t)(a13), (uintptr_t *)(uintptr_t)(a14), (uintptr_t *)(uintptr_t)(a15)))
