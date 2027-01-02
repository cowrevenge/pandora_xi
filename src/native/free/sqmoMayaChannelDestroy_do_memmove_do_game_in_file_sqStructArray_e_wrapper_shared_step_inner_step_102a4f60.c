/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_102a4f60 */
#define XI_TYPED
#include "sqmoMayaChannelDestroy_do_memmove_do_game_in_file_sqStructArray_e_wrapper_shared_step_inner_step_102a4f60.h"

/* not converted yet: sqmoMayaChannelLoad_float_math_large_routine */
#ifdef XI_JUDGE32
#include "sqmoMayaChannelLoad_float_math_large_routine_102a5a90.h"
#ifdef XI_STACK
#define sqmoMayaChannelLoad_float_math_large_routine(sp, a0, a1, a2, a3, a4, a5, a7, a8, a9, a10, a11, a12, a13) ((uintptr_t)(uint32_t)(sqmoMayaChannelLoad_float_math_large_routine)((a0), (uint32_t)(uintptr_t)(a1), (uint32_t)(uintptr_t)(a2), (uint32_t)(uintptr_t)(a3), (uint32_t)(uintptr_t)(a4), (uint32_t)(uintptr_t)(a5), (uint32_t)(uintptr_t)(xi_my + (sp)), (a7), (a8), (a9), (uint32_t *)(uintptr_t)(a10), (uint32_t *)(uintptr_t)(a11), (uint32_t *)(uintptr_t)(a12), (uint32_t *)(uintptr_t)(a13)))
#else
#define sqmoMayaChannelLoad_float_math_large_routine(sp, a0, a1, a2, a3, a4, a5, a7, a8, a9, a10, a11, a12, a13) ((uintptr_t)(uint32_t)(sqmoMayaChannelLoad_float_math_large_routine)((a0), (uint32_t)(uintptr_t)(a1), (uint32_t)(uintptr_t)(a2), (uint32_t)(uintptr_t)(a3), (uint32_t)(uintptr_t)(a4), (uint32_t)(uintptr_t)(a5), (uint32_t)(uintptr_t)((unsigned char[0x8000]){0} + 0x7c00), (a7), (a8), (a9), (uint32_t *)(uintptr_t)(a10), (uint32_t *)(uintptr_t)(a11), (uint32_t *)(uintptr_t)(a12), (uint32_t *)(uintptr_t)(a13)))
#endif
#else
extern uintptr_t sqmoMayaChannelLoad_float_math_large_routine(uint32_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, double *, unsigned *, uint32_t, uintptr_t *, uintptr_t *, uintptr_t *, uintptr_t *);
#define sqmoMayaChannelLoad_float_math_large_routine(sp, ...) (sqmoMayaChannelLoad_float_math_large_routine)(__VA_ARGS__)
#endif
uint32_t sqmoMayaChannelDestroy_do_memmove_do_game_in_file_sqStructArray_e_wrapper_shared_step_inner_step(uintptr_t arg1, struct o_102a4f60_1 *arg2, uintptr_t in_ebp, uint32_t in_fswx, float arg_0xc, double *pnx_st, unsigned *pnx_top, uint32_t pnx_fcw, uintptr_t *out_ebp, uintptr_t *out_ecx, uintptr_t *out_edx)
{
    XI_ENTER
#ifdef XI_STACK
#define l_68 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-104)))
#define l_64 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-100)))
#define l_60 (*(double *)(uintptr_t)(xi_my + (-96)))
#define l_58 (*(double *)(uintptr_t)(xi_my + (-88)))
#define l_50 (*(double *)(uintptr_t)(xi_my + (-80)))
#define l_48 (*(double *)(uintptr_t)(xi_my + (-72)))
#define l_40 (*(struct o_n22752 *)(uintptr_t)(xi_my + (-64)))
#define l_28 (*(struct o_n22753 *)(uintptr_t)(xi_my + (-40)))
#define l_8 (*(struct x_YmMcb *)(uintptr_t)(xi_my + (-8)))
#define l_4 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-4)))
#else
    struct o_10005a40_v6732 l_68;
    struct o_10005a40_v6732 l_64;
    double l_60;
    double l_58;
    double l_50;
    double l_48;
    struct o_n22752 l_40;
    struct o_n22753 l_28;
    struct x_YmMcb l_8;
    struct o_10005a40_v6732 l_4;
#endif
    uintptr_t pnx_callee_eax = 0u;
    uintptr_t pnx_callee_ebp = 0u;
    double d1;
    double d10;
    double d11;
    double d12;
    double d13;
    double d14;
    double d15;
    double d2;
    double d3;
    double d4;
    double d5;
    double d6;
    double d7;
    double d8;
    uint32_t eax;
    uint32_t ecx;
    uintptr_t edx;
    uintptr_t t9;
    void *sp1 = (void *)(&l_8);
    l_4.f_0 = in_ebp;
    if (((struct o_102a4f60_0 *)arg1)->f_14 != 5u)
    {
        goto L_102a4f79;
    }
    xi_fpush(pnx_st, pnx_top, (double)((struct o_102a4f60_0 *)arg1)->f_4);
    return eax;
L_102a4f79:;
    d1 = (double)((struct o_102a4f60_0 *)arg1)->f_4;
    l_58 = (double)d1;
    d2 = (double)arg2->f_4;
    l_50 = (double)d2;
    d3 = (double)((struct o_102a4f60_0 *)arg1)->f_2c;
    l_60 = (double)d3;
    l_64.f_0 = (uintptr_t)(&l_40);
    d4 = (double)arg2->f_24;
    l_48 = (double)d4;
    l_68.f_0 = (uintptr_t)(&l_28);
    d5 = xi_fr(pnx_fcw, xi_fr(pnx_fcw, xi_fr(pnx_fcw, xi_fr(pnx_fcw, ((double)((struct o_102a4f60_0 *)arg1)->f_0) + ((double)((struct o_102a4f60_0 *)arg1)->f_0)) + ((double)((struct o_102a4f60_0 *)arg1)->f_28)) - xi_fr(pnx_fcw, ((double)arg2->f_0) + ((double)arg2->f_0))) + ((double)arg2->f_20));
    *((double *)&l_28.p_18) = (double)d5;
    d6 = (double)((struct o_102a4f60_0 *)arg1)->f_28;
    d7 = xi_fr(pnx_fcw, xi_fr(pnx_fcw, xi_fr(pnx_fcw, ((double)arg2->f_0) * g_10340b30) - xi_fr(pnx_fcw, xi_fr(pnx_fcw, d6 + d6) + xi_fr(pnx_fcw, ((double)((struct o_102a4f60_0 *)arg1)->f_0) * g_10340b30))) - ((double)arg2->f_20));
    *((double *)&l_28.p_10) = (double)d7;
    *((double *)&l_28.p_8) = (double)d6;
    d8 = xi_fr(pnx_fcw, ((double)((struct o_102a4f60_0 *)arg1)->f_0) - ((double)arg_0xc));
    l_28.f_0 = (double)d8;
    t9 = sqmoMayaChannelLoad_float_math_large_routine(100, 0x0u, (uintptr_t)(&l_28), (uintptr_t)(&l_40), in_ebp, (uint32_t)(*out_edx), in_fswx, pnx_st, pnx_top, 0u, &pnx_callee_eax, &pnx_callee_ebp, out_ecx, out_edx);
    if (((int32_t)t9) <= 0)
    {
        ecx = 0u;
        goto L_102a5026;
    }
    eax = (uint32_t)t9;
    ecx = 0u;
    edx = t9;
L_102a4ffd:;
    d10 = l_40.a_0[(int32_t)ecx].f_0_8;
    if ((xi_fsw(d10, g_10340bb0, (*pnx_top), 0u, in_fswx) & 0x100u) != 0u)
    {
        eax = xi_fsw(d10, g_10340bb0, (*pnx_top), 0u, in_fswx) & 0x100u;
        goto L_102a5021;
    }
    eax = xi_fsw(d10, g_10340bb0, (*pnx_top), 0u, in_fswx) & 0x100u;
    d11 = l_40.a_0[(int32_t)ecx].f_0_8;
    if (d11 <= g_10340ba8)
    {
        goto L_102a5026;
    }
    eax = (eax & 0xffff0000u) | ((uint16_t)xi_fsw(d11, g_10340ba8, (*pnx_top), 0u, in_fswx));
L_102a5021:;
    if (((int32_t)(ecx + 1u)) < ((int32_t)edx))
    {
        ecx = ecx + 1u;
        goto L_102a4ffd;
    }
    ecx = ecx + 1u;
L_102a5026:;
    d12 = l_60;
    d13 = l_58;
    d14 = l_50;
    d15 = xi_fr(pnx_fcw, xi_fr(pnx_fcw, xi_fr(pnx_fcw, xi_fr(pnx_fcw, l_50 * g_10340b30) - xi_fr(pnx_fcw, xi_fr(pnx_fcw, d12 + d12) + xi_fr(pnx_fcw, l_58 * g_10340b30))) - l_48) + xi_fr(pnx_fcw, xi_fr(pnx_fcw, xi_fr(pnx_fcw, xi_fr(pnx_fcw, xi_fr(pnx_fcw, d13 + d13) + l_60) - xi_fr(pnx_fcw, d14 + d14)) + l_48) * l_40.a_0[(int32_t)ecx].f_0_8));
    *out_ebp = l_4.f_0;
    xi_fpush(pnx_st, pnx_top, xi_fr(pnx_fcw, xi_fr(pnx_fcw, l_40.a_0[(int32_t)ecx].f_0_8 * xi_fr(pnx_fcw, xi_fr(pnx_fcw, d15 * l_40.a_0[(int32_t)ecx].f_0_8) + l_60)) + l_58));
    return eax;
    return eax;
}

#undef sqmoMayaChannelLoad_float_math_large_routine
#undef l_28
#undef l_4
#undef l_40
#undef l_48
#undef l_50
#undef l_58
#undef l_60
#undef l_64
#undef l_68
#undef l_8

/* the judge's shim includes this file and calls it with 32-bit words */
#define sqmoMayaChannelDestroy_do_memmove_do_game_in_file_sqStructArray_e_wrapper_shared_step_inner_step(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a11) (XI_SP(a4) sqmoMayaChannelDestroy_do_memmove_do_game_in_file_sqStructArray_e_wrapper_shared_step_inner_step((uintptr_t)(uintptr_t)(a0), (struct o_102a4f60_1 *)(uintptr_t)(a1), (uintptr_t)(uintptr_t)(a2), (a3), (a5), (a6), (a7), (a8), (uintptr_t *)(uintptr_t)(a9), (uintptr_t *)(uintptr_t)(a10), (uintptr_t *)(uintptr_t)(a11)))
