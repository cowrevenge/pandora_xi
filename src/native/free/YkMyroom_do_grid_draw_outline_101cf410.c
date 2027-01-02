/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_101cf410 */
#define XI_TYPED
#include "YkMyroom_do_grid_draw_outline_101cf410.h"
#include "grid_draw_outline_10177b40.h"

void YkMyroom_do_grid_draw_outline(uint32_t arg4, uint32_t arg1, uint32_t arg2, uintptr_t arg3, uint32_t in_eax, float arg_0x14, double *pnx_st, unsigned *pnx_top, uint32_t pnx_fcw, uintptr_t *out_ecx, uintptr_t *out_edx)
{
    XI_ENTER
#ifdef XI_STACK
#define l_68 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-104)))
#define l_64 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-100)))
#define l_60 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-96)))
#define l_5c (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-92)))
#define l_58 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-88)))
#define l_54 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-84)))
#define l_50 (*(struct o_n22408 *)(uintptr_t)(xi_my + (-80)))
#define l_14 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-20)))
#else
    struct o_10005a40_v6732 l_68;
    struct o_10005a40_v6732 l_64;
    struct o_100013c0_t3 l_60;
    struct o_100013c0_t3 l_5c;
    struct o_100013c0_t3 l_58;
    struct o_100013c0_t3 l_54;
    struct o_n22408 l_50;
    struct o_100013c0_t3 l_14;
#endif
    uintptr_t pnx_callee_eax = 0u;
    uintptr_t pnx_callee_ebx = 0u;
    uint32_t reg_eax = in_eax;
    uint32_t reg_ebx = 0u;
    double d1;
    double d2;
    double d3;
    double d4;
    double d5;
    double d6;
    double d7;
    double d8;
    double d9;
    uintptr_t t10;
    l_54.f_0 = 0u;
    ((struct o_100013c0_t3 *)&l_50.p_4)->f_0 = arg4;
    ((struct o_100013c0_t3 *)&l_50.p_24)->f_0 = arg4;
    ((struct o_100013c0_t3 *)&l_50.p_14)->f_0 = arg4;
    ((struct o_100013c0_t3 *)&l_50.p_34)->f_0 = arg4;
    ((struct o_100013c0_t3 *)&l_50.p_c)->f_0 = 0x3f800000u;
    ((struct o_100013c0_t3 *)&l_50.p_1c)->f_0 = 0x3f800000u;
    ((struct o_100013c0_t3 *)&l_50.p_2c)->f_0 = 0x3f800000u;
    d1 = (double)((float)xi_fr(pnx_fcw, xi_fr(pnx_fcw, ((double)((int32_t)arg1)) * ((double)g_10329a30)) + ((double)arg_0x14)));
    l_50.f_0 = (float)((float)d1);
    l_14.f_0 = 0x3f800000u;
    d2 = (double)((float)xi_fr(pnx_fcw, xi_fr(pnx_fcw, ((double)((int32_t)arg2)) * ((double)g_10329a30)) + ((double)arg_0x14)));
    ((struct o_10005a40_v6653 *)&l_50.p_8)->f_0 = (float)((float)d2);
    d3 = (double)arg_0x14;
    ((struct o_100013c0_t3 *)&l_50.p_18)->f_0 = (uint32_t)cow_f2bits(d2);
    l_58.f_0 = (uint32_t)((uint32_t)arg3 >> 0x18u);
    d4 = xi_fr(pnx_fcw, ((double)g_10329a30) - xi_fr(pnx_fcw, d3 + d3));
    l_5c.f_0 = (uint32_t)((uint32_t)arg3 >> 0x10u);
    l_60.f_0 = (uint32_t)((uint32_t)arg3 >> 8u);
    l_64.f_0 = arg3;
    d5 = (double)((float)xi_fr(pnx_fcw, d4 + xi_fr(pnx_fcw, xi_fr(pnx_fcw, ((double)((int32_t)arg1)) * ((double)g_10329a30)) + ((double)arg_0x14))));
    ((struct o_10005a40_v6653 *)&l_50.p_10)->f_0 = (float)((float)d5);
    d6 = (double)((float)xi_fr(pnx_fcw, d4 + xi_fr(pnx_fcw, xi_fr(pnx_fcw, ((double)((int32_t)arg1)) * ((double)g_10329a30)) + ((double)arg_0x14))));
    ((struct o_10005a40_v6653 *)&l_50.p_20)->f_0 = (float)((float)d6);
    l_68.f_0 = (uintptr_t)(&l_50);
    d7 = (double)((float)xi_fr(pnx_fcw, d4 + d2));
    ((struct o_10005a40_v6653 *)&l_50.p_28)->f_0 = (float)((float)d7);
    d8 = (double)((float)xi_fr(pnx_fcw, xi_fr(pnx_fcw, ((double)((int32_t)arg1)) * ((double)g_10329a30)) + ((double)arg_0x14)));
    ((struct o_10005a40_v6653 *)&l_50.p_30)->f_0 = (float)((float)d8);
    d9 = (double)((float)xi_fr(pnx_fcw, d4 + d2));
    ((struct o_10005a40_v6653 *)&l_50.p_38)->f_0 = (float)((float)d9);
    *out_edx = (uint32_t)arg3 >> 8u;
    {
        *(uint32_t *)&l_50.f_0 = (uint32_t)cow_f2bits(d1);
        ((struct o_100013c0_t3 *)&l_50.p_4)->f_0 = arg4;
        *(uint32_t *)&((struct o_10005a40_v6653 *)&l_50.p_8)->f_0 = (uint32_t)cow_f2bits(d2);
        ((struct o_100013c0_t3 *)&l_50.p_c)->f_0 = 0x3f800000u;
        *(uint32_t *)&((struct o_10005a40_v6653 *)&l_50.p_10)->f_0 = (uint32_t)cow_f2bits(d5);
        ((struct o_100013c0_t3 *)&l_50.p_14)->f_0 = arg4;
        ((struct o_100013c0_t3 *)&l_50.p_18)->f_0 = (uint32_t)cow_f2bits(d2);
        ((struct o_100013c0_t3 *)&l_50.p_1c)->f_0 = 0x3f800000u;
        *(uint32_t *)&((struct o_10005a40_v6653 *)&l_50.p_20)->f_0 = (uint32_t)cow_f2bits(d6);
        ((struct o_100013c0_t3 *)&l_50.p_24)->f_0 = arg4;
        *(uint32_t *)&((struct o_10005a40_v6653 *)&l_50.p_28)->f_0 = (uint32_t)cow_f2bits(d7);
        ((struct o_100013c0_t3 *)&l_50.p_2c)->f_0 = 0x3f800000u;
        *(uint32_t *)&((struct o_10005a40_v6653 *)&l_50.p_30)->f_0 = (uint32_t)cow_f2bits(d8);
        ((struct o_100013c0_t3 *)&l_50.p_34)->f_0 = arg4;
        *(uint32_t *)&((struct o_10005a40_v6653 *)&l_50.p_38)->f_0 = (uint32_t)cow_f2bits(d9);
        l_14.f_0 = 0x3f800000u;
        ((XI_AT(-108) grid_draw_outline((uint32_t)arg3 >> 0x10u, (uint32_t)arg3 >> 0x18u, 0u, (struct o_10177b40_3 *)(&l_50), arg3, (uint32_t)arg3 >> 8u, reg_ebx, &pnx_callee_eax, &pnx_callee_ebx, out_edx)), pnx_callee_eax);
    }
    t10 = (*out_edx);
    *out_edx = t10;
    return;
}

#undef l_14
#undef l_50
#undef l_54
#undef l_58
#undef l_5c
#undef l_60
#undef l_64
#undef l_68

/* the judge's shim includes this file and calls it with 32-bit words */
#define YkMyroom_do_grid_draw_outline(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a11) (XI_SP(a5) YkMyroom_do_grid_draw_outline((a0), (a1), (a2), (uintptr_t)(uintptr_t)(a3), (a4), (a6), (a7), (a8), (a9), (uintptr_t *)(uintptr_t)(a10), (uintptr_t *)(uintptr_t)(a11)))
