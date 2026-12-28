/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_102b51c0 */
#define XI_TYPED
#include "SqshCurves_in_file_sqshCurves_c_inner_step_102b51c0.h"

/* not converted yet: SqshCurves_in_file_sqshCurves_c_inner_step_inner_step */
#ifdef XI_JUDGE32
#include "SqshCurves_in_file_sqshCurves_c_inner_step_inner_step_102b4d60.h"
#ifdef XI_STACK
#define SqshCurves_in_file_sqshCurves_c_inner_step_inner_step(sp, a0, a1, a2, a3, a4, a5, a6, a7, a9, a10, a11, a12, a13, a14, a15, a16, a17, a18, a19, a20) ((uintptr_t)(uint32_t)(SqshCurves_in_file_sqshCurves_c_inner_step_inner_step)((unsigned char *)(uintptr_t)(a0), (uint32_t)(uintptr_t)(a1), (uint32_t)(uintptr_t)(a2), (uint32_t)(uintptr_t)(a3), (uint32_t)(uintptr_t)(a4), (uint32_t)(uintptr_t)(a5), (uint32_t)(uintptr_t)(a6), (uint32_t)(uintptr_t)(a7), (uint32_t)(uintptr_t)(xi_my + (sp)), (a9), (a10), (a11), (a12), (a13), (a14), (uint32_t *)(uintptr_t)(a15), (uint32_t *)(uintptr_t)(a16), (uint32_t *)(uintptr_t)(a17), (uint32_t *)(uintptr_t)(a18), (uint32_t *)(uintptr_t)(a19), (uint32_t *)(uintptr_t)(a20)))
#else
#define SqshCurves_in_file_sqshCurves_c_inner_step_inner_step(sp, a0, a1, a2, a3, a4, a5, a6, a7, a9, a10, a11, a12, a13, a14, a15, a16, a17, a18, a19, a20) ((uintptr_t)(uint32_t)(SqshCurves_in_file_sqshCurves_c_inner_step_inner_step)((unsigned char *)(uintptr_t)(a0), (uint32_t)(uintptr_t)(a1), (uint32_t)(uintptr_t)(a2), (uint32_t)(uintptr_t)(a3), (uint32_t)(uintptr_t)(a4), (uint32_t)(uintptr_t)(a5), (uint32_t)(uintptr_t)(a6), (uint32_t)(uintptr_t)(a7), (uint32_t)(uintptr_t)((unsigned char[0x8000]){0} + 0x7c00), (a9), (a10), (a11), (a12), (a13), (a14), (uint32_t *)(uintptr_t)(a15), (uint32_t *)(uintptr_t)(a16), (uint32_t *)(uintptr_t)(a17), (uint32_t *)(uintptr_t)(a18), (uint32_t *)(uintptr_t)(a19), (uint32_t *)(uintptr_t)(a20)))
#endif
#else
extern uintptr_t SqshCurves_in_file_sqshCurves_c_inner_step_inner_step(uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, float, float, float, double *, unsigned *, uint32_t, uintptr_t *, uintptr_t *, uintptr_t *, uintptr_t *, uintptr_t *, uintptr_t *);
#define SqshCurves_in_file_sqshCurves_c_inner_step_inner_step(sp, ...) (SqshCurves_in_file_sqshCurves_c_inner_step_inner_step)(__VA_ARGS__)
#endif
uint32_t SqshCurves_in_file_sqshCurves_c_inner_step(uint32_t pnx_entry, uint32_t in_esi, uint32_t machine_esi, uintptr_t arg_0x4, uintptr_t arg_0x8, uintptr_t arg_0xc, uint32_t arg_0x10, double *pnx_st, unsigned *pnx_top, uint32_t pnx_fcw, uintptr_t *out_ecx, uintptr_t *out_edx, uintptr_t *out_esi)
{
    XI_ENTER
#ifdef XI_STACK
#define l_18 (*(uintptr_t *)(uintptr_t)(xi_my + (-24)))
#define l_14 (*(uintptr_t *)(uintptr_t)(xi_my + (-20)))
#define l_10 (*(uintptr_t *)(uintptr_t)(xi_my + (-16)))
#define l_c (*(uint32_t *)(uintptr_t)(xi_my + (-12)))
#define l_8 (*(float *)(uintptr_t)(xi_my + (-8)))
#define l_4 (*(float *)(uintptr_t)(xi_my + (-4)))
#else
    uintptr_t l_18;
    uintptr_t l_14;
    uintptr_t l_10;
    uint32_t l_c;
    float l_8;
    float l_4;
#endif
    uintptr_t pnx_callee_ebp = 0u;
    uintptr_t pnx_callee_ebx = 0u;
    uintptr_t pnx_callee_edi = 0u;
    uintptr_t pnx_callee_esi = 0u;
    double d10;
    double d11;
    double d12;
    double d13;
    double d14;
    double d4;
    double d6;
    double d9;
    uint32_t esi = in_esi;
    uint32_t loc_4;
    uint32_t loc_c;
    uintptr_t t1;
    uintptr_t t2;
    uintptr_t t3;
    uintptr_t t5;
    uintptr_t t7;
    uintptr_t t8;
    double x0;
    switch (pnx_entry)
    {
        case 1:
            esi = machine_esi;
            in_esi = l_c;
            *out_esi = l_c;
            goto E_102b51cd;
        case 2:
            esi = machine_esi;
            x0 = xi_st(pnx_st, pnx_top, 0);
            (*pnx_top) = ((*pnx_top) + 1u) & 7u;
            goto E_102b51e1;
        case 3:
            esi = machine_esi;
            in_esi = l_c;
            *out_esi = l_c;
            goto E_102b51e9;
        case 4:
            esi = machine_esi;
            loc_c = l_c;
            loc_4 = *(uint32_t *)&l_4;
            goto E_102b5205;
        case 5:
            esi = machine_esi;
            x0 = xi_st(pnx_st, pnx_top, 0);
            (*pnx_top) = ((*pnx_top) + 1u) & 7u;
            goto E_102b5225;
        case 6:
            esi = machine_esi;
            loc_c = l_c;
            loc_4 = *(uint32_t *)&l_4;
            goto E_102b5263;
        default:
            break;
    }
E_102b51c0:;
    l_c = in_esi;
    if (arg_0x10 != 1u)
    {
        esi = arg_0x10;
        goto L_102b51e9;
    }
E_102b51cd:;
    t1 = arg_0xc;
    l_10 = t1;
    t2 = arg_0x8;
    l_14 = t2;
    t3 = arg_0x4;
    l_18 = t3;
    ((uint32_t)SqshCurves_in_file_sqshCurves_c_inner_step_inner_step(-28, (uintptr_t)((void *)(*out_ecx)), t3, t2, t1, 0u, (*out_edx), esi, 0u, t3, t2, t1, pnx_st, pnx_top, 0u, &pnx_callee_ebp, &pnx_callee_ebx, out_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi));
    d4 = xi_fpop(pnx_st, pnx_top);
    x0 = d4;
E_102b51e1:;
    *out_esi = l_c;
    xi_fpush(pnx_st, pnx_top, x0);
    return 0u;
L_102b51e9:;
E_102b51e9:;
    arg_0x10 = 0x3f800000u;
    *(uint32_t *)&l_4 = 0u;
    *(uint32_t *)&l_8 = 0u;
    if (esi == 0u)
    {
        loc_c = in_esi;
        loc_4 = 0u;
        goto L_102b5263;
    }
    loc_c = in_esi;
    loc_4 = 0u;
L_102b5205:;
E_102b5205:;
    t5 = arg_0xc;
    d6 = xi_fr(pnx_fcw, cow_bits2f(loc_4) + ((double)arg_0x10));
    l_10 = t5;
    t7 = arg_0x8;
    l_14 = t7;
    t8 = arg_0x4;
    l_18 = t8;
    l_4 = (float)((float)((double)((float)d6)));
    ((uint32_t)SqshCurves_in_file_sqshCurves_c_inner_step_inner_step(-28, (uintptr_t)((void *)(*out_ecx)), t8, t7, t5, 0u, (*out_edx), esi, 0u, t8, t7, t5, pnx_st, pnx_top, 0u, &pnx_callee_ebp, &pnx_callee_ebx, out_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi));
    d9 = xi_fpop(pnx_st, pnx_top);
    x0 = d9;
E_102b5225:;
    d10 = xi_fr(pnx_fcw, xi_fr(pnx_fcw, x0 * ((double)arg_0x10)) + ((double)l_8));
    l_8 = (float)((float)((double)((float)d10)));
    d11 = xi_fr(pnx_fcw, ((double)arg_0x10) * ((double)g_10329a08));
    arg_0x10 = (float)((float)d11);
    d12 = (double)arg_0x4;
    arg_0x4 = (float)((float)xi_fr(pnx_fcw, d12 + d12));
    d13 = (double)arg_0x8;
    arg_0x8 = (float)((float)xi_fr(pnx_fcw, d13 + d13));
    d14 = (double)arg_0xc;
    arg_0xc = (float)((float)xi_fr(pnx_fcw, d14 + d14));
    if (esi != 1u)
    {
        esi = esi - 1u;
        loc_c = l_c;
        loc_4 = *(uint32_t *)&l_4;
        goto L_102b5205;
    }
    loc_c = l_c;
    loc_4 = *(uint32_t *)&l_4;
L_102b5263:;
E_102b5263:;
    *out_esi = loc_c;
    xi_fpush(pnx_st, pnx_top, xi_fr(pnx_fcw, ((double)l_8) / cow_bits2f(loc_4)));
    return 0u;
    return 0u;
}

#undef SqshCurves_in_file_sqshCurves_c_inner_step_inner_step
#undef l_10
#undef l_14
#undef l_18
#undef l_4
#undef l_8
#undef l_c

/* the judge's shim includes this file and calls it with 32-bit words */
#define SqshCurves_in_file_sqshCurves_c_inner_step(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a11, a12, a13) (XI_SP(a3) SqshCurves_in_file_sqshCurves_c_inner_step(((a0) == 0x102b51cdu ? 1u : (a0) == 0x102b51e1u ? 2u : (a0) == 0x102b51e9u ? 3u : (a0) == 0x102b5205u ? 4u : (a0) == 0x102b5225u ? 5u : (a0) == 0x102b5263u ? 6u : 0u), (a1), (a2), (uintptr_t)(uintptr_t)(a4), (uintptr_t)(uintptr_t)(a5), (uintptr_t)(uintptr_t)(a6), (a7), (a8), (a9), (a10), (uintptr_t *)(uintptr_t)(a11), (uintptr_t *)(uintptr_t)(a12), (uintptr_t *)(uintptr_t)(a13)))
