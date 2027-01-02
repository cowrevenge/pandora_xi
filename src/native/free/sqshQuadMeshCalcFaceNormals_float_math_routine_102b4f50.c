/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_102b4f50 */
#define XI_TYPED
#include "sqshQuadMeshCalcFaceNormals_float_math_routine_102b4f50.h"
#include "SqshCurves_do_in_file_sqshCurves_c_inner_step_inner_step_inner_step_shared_step_102b50e0.h"

/* not converted yet: free_ftol_10311c6c */
#ifdef XI_JUDGE32
#include "free_ftol_10311c6c_10311c6c.h"
#define free_ftol_10311c6c(a0, a1, a2, a3) ((uintptr_t)(uint32_t)(free_ftol_10311c6c)((a0), (a1), (a2), (uint32_t *)(uintptr_t)(a3)))
#else
extern uintptr_t free_ftol_10311c6c(double *, unsigned *, uint32_t, uintptr_t *);
#endif
uint32_t sqshQuadMeshCalcFaceNormals_float_math_routine(void *self, uint32_t in_eax, uint32_t in_ebp, uint32_t in_ebx, uint32_t in_edi, uint32_t in_edx, uint32_t in_esi, uint32_t in_fswx, float arg_0x4, float arg_0x8, float arg_0xc, float arg_0x10, double *pnx_st, unsigned *pnx_top, uint32_t pnx_fcw, uintptr_t *out_ebp, uintptr_t *out_ebx, uintptr_t *out_ecx, uintptr_t *out_edi, uintptr_t *out_edx, uintptr_t *out_esi)
{
    XI_ENTER
#ifdef XI_STACK
#define l_4c (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-76)))
#define l_48 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-72)))
#define l_44 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-68)))
#define l_40 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-64)))
#define l_3c (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-60)))
#define l_38 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-56)))
#define l_34 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-52)))
#define l_30 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-48)))
#define l_2c (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-44)))
#define l_28 (*(uint32_t *)(uintptr_t)(xi_my + (-40)))
#define l_24 (*(uint32_t *)(uintptr_t)(xi_my + (-36)))
#define l_20 (*(uint32_t *)(uintptr_t)(xi_my + (-32)))
#define l_1c (*(struct o_10005a40_v6653 *)(uintptr_t)(xi_my + (-28)))
#define l_18 (*(uint32_t *)(uintptr_t)(xi_my + (-24)))
#define l_14 (*(uint32_t *)(uintptr_t)(xi_my + (-20)))
#define l_10 (*(struct o_10005a40_v6653 *)(uintptr_t)(xi_my + (-16)))
#define l_c (*(struct o_10005a40_v6653 *)(uintptr_t)(xi_my + (-12)))
#define l_8 (*(struct o_10005a40_v6653 *)(uintptr_t)(xi_my + (-8)))
#define l_4 (*(struct o_10005a40_v6653 *)(uintptr_t)(xi_my + (-4)))
#else
    struct o_100013c0_t3 l_4c;
    struct o_100013c0_t3 l_48;
    struct o_100013c0_t3 l_44;
    struct o_100013c0_t3 l_40;
    struct o_10005a40_v6732 l_3c;
    struct o_100013c0_t3 l_38;
    struct o_100013c0_t3 l_34;
    struct o_100013c0_t3 l_30;
    struct o_100013c0_t3 l_2c;
    uint32_t l_28;
    uint32_t l_24;
    uint32_t l_20;
    struct o_10005a40_v6653 l_1c;
    uint32_t l_18;
    uint32_t l_14;
    struct o_10005a40_v6653 l_10;
    struct o_10005a40_v6653 l_c;
    struct o_10005a40_v6653 l_8;
    struct o_10005a40_v6653 l_4;
#endif
    uintptr_t pnx_callee_eax = 0u;
    uint32_t reg_eax = in_eax;
    double d1;
    double d15;
    double d22;
    double d27;
    double d28;
    double d29;
    double d30;
    double d32;
    double d33;
    double d8;
    uint32_t eax;
    uint32_t ebp;
    uint32_t ebx;
    uintptr_t ecx;
    uint32_t edi;
    uint32_t edx;
    uint32_t esi;
    uint32_t loc_14;
    uint32_t loc_18;
    double loc_1c_f;
    uint32_t loc_20;
    uint32_t loc_24;
    uint32_t loc_28;
    uintptr_t t10;
    uint32_t t11;
    uint32_t t12;
    uintptr_t t13;
    uint32_t t14;
    uint32_t t16;
    uintptr_t t17;
    uint32_t t18;
    uint32_t t19;
    uint32_t t2;
    uintptr_t t20;
    uint32_t t21;
    uint32_t t23;
    uint32_t t24;
    uint32_t t25;
    uint32_t t26;
    uintptr_t t3;
    uint32_t t31;
    uint32_t t4;
    uint32_t t5;
    uintptr_t t6;
    uint32_t t7;
    uint32_t t9;
    double x0;
    d1 = (double)arg_0x4;
    l_2c.f_0 = in_ebx;
    l_30.f_0 = in_ebp;
    l_34.f_0 = in_esi;
    l_38.f_0 = in_edi;
    *(uint32_t *)&l_1c.f_0 = 0u;
    if (!(d1 < ((double)g_103295d8)))
    {
        eax = (in_eax & 0xffff0000u) | ((uint16_t)xi_fsw(d1, (double)g_103295d8, (*pnx_top), 1u, in_fswx));
        x0 = (double)arg_0x4;
        *out_ecx = (uintptr_t)self;
        *out_edx = in_edx;
        xi_fpush(pnx_st, pnx_top, x0);
        t5 = ((uint32_t)free_ftol_10311c6c(pnx_st, pnx_top, pnx_fcw, out_edx));
        t6 = (*out_ecx);
        t7 = (uint32_t)(*out_edx);
        l_18 = t5;
        eax = t5;
        ecx = t6;
        edx = t7;
        ebp = t5;
        loc_18 = t5;
    }
    else
    {
        eax = (in_eax & 0xffff0000u) | ((uint16_t)xi_fsw(d1, (double)g_103295d8, (*pnx_top), 1u, in_fswx));
        x0 = (double)arg_0x4;
        *out_ecx = (uintptr_t)self;
        *out_edx = in_edx;
        xi_fpush(pnx_st, pnx_top, x0);
        t2 = ((uint32_t)free_ftol_10311c6c(pnx_st, pnx_top, pnx_fcw, out_edx));
        t3 = (*out_ecx);
        t4 = (uint32_t)(*out_edx);
        l_18 = (uint32_t)(t2 - 1u);
        eax = t2;
        ecx = t3;
        edx = t4;
        ebp = t2 - 1u;
        loc_18 = t2 - 1u;
    }
    d8 = (double)arg_0x8;
    if (!(d8 < ((double)g_103295d8)))
    {
        eax = (eax & 0xffff0000u) | ((uint16_t)xi_fsw(d8, (double)g_103295d8, (*pnx_top), 1u, in_fswx));
        x0 = (double)arg_0x8;
        *out_ecx = ecx;
        *out_edx = edx;
        xi_fpush(pnx_st, pnx_top, x0);
        t12 = ((uint32_t)free_ftol_10311c6c(pnx_st, pnx_top, pnx_fcw, out_edx));
        t13 = (*out_ecx);
        t14 = (uint32_t)(*out_edx);
        l_24 = t12;
        eax = t12;
        ecx = t13;
        edx = t14;
        edi = t12;
        loc_24 = t12;
    }
    else
    {
        eax = (eax & 0xffff0000u) | ((uint16_t)xi_fsw(d8, (double)g_103295d8, (*pnx_top), 1u, in_fswx));
        x0 = (double)arg_0x8;
        *out_ecx = ecx;
        *out_edx = edx;
        xi_fpush(pnx_st, pnx_top, x0);
        t9 = ((uint32_t)free_ftol_10311c6c(pnx_st, pnx_top, pnx_fcw, out_edx));
        t10 = (*out_ecx);
        t11 = (uint32_t)(*out_edx);
        l_24 = (uint32_t)(t9 - 1u);
        eax = t9;
        ecx = t10;
        edx = t11;
        edi = t9 - 1u;
        loc_24 = t9 - 1u;
    }
    d15 = (double)arg_0xc;
    if (!(d15 < ((double)g_103295d8)))
    {
        eax = (eax & 0xffff0000u) | ((uint16_t)xi_fsw(d15, (double)g_103295d8, (*pnx_top), 1u, in_fswx));
        x0 = (double)arg_0xc;
        *out_ecx = ecx;
        *out_edx = edx;
        xi_fpush(pnx_st, pnx_top, x0);
        t19 = ((uint32_t)free_ftol_10311c6c(pnx_st, pnx_top, pnx_fcw, out_edx));
        t20 = (*out_ecx);
        t21 = (uint32_t)(*out_edx);
        l_28 = t19;
        eax = t19;
        ecx = t20;
        edx = t21;
        esi = t19;
        loc_28 = t19;
    }
    else
    {
        eax = (eax & 0xffff0000u) | ((uint16_t)xi_fsw(d15, (double)g_103295d8, (*pnx_top), 1u, in_fswx));
        x0 = (double)arg_0xc;
        *out_ecx = ecx;
        *out_edx = edx;
        xi_fpush(pnx_st, pnx_top, x0);
        t16 = ((uint32_t)free_ftol_10311c6c(pnx_st, pnx_top, pnx_fcw, out_edx));
        t17 = (*out_ecx);
        t18 = (uint32_t)(*out_edx);
        l_28 = (uint32_t)(t16 - 1u);
        eax = t16;
        ecx = t17;
        edx = t18;
        esi = t16 - 1u;
        loc_28 = t16 - 1u;
    }
    d22 = (double)arg_0x10;
    if (!(d22 < ((double)g_103295d8)))
    {
        eax = (eax & 0xffff0000u) | ((uint16_t)xi_fsw(d22, (double)g_103295d8, (*pnx_top), 1u, in_fswx));
        x0 = (double)arg_0x10;
        *out_edx = edx;
        xi_fpush(pnx_st, pnx_top, x0);
        t25 = ((uint32_t)free_ftol_10311c6c(pnx_st, pnx_top, pnx_fcw, out_edx));
        t26 = (uint32_t)(*out_edx);
        edx = t26;
        ebx = t25;
    }
    else
    {
        eax = (eax & 0xffff0000u) | ((uint16_t)xi_fsw(d22, (double)g_103295d8, (*pnx_top), 1u, in_fswx));
        x0 = (double)arg_0x10;
        *out_edx = edx;
        xi_fpush(pnx_st, pnx_top, x0);
        t23 = ((uint32_t)free_ftol_10311c6c(pnx_st, pnx_top, pnx_fcw, out_edx));
        t24 = (uint32_t)(*out_edx);
        edx = t24;
        ebx = t23 - 1u;
    }
    l_20 = (uint32_t)(ebp + 1u);
    if (((int32_t)(ebp + 1u)) < ((int32_t)ebp))
    {
        goto L_102b50cc;
    }
    eax = ebp + 1u;
    loc_20 = ebp + 1u;
L_102b501e:;
    l_14 = (uint32_t)(edi + 1u);
    d27 = (double)((float)xi_fr(pnx_fcw, ((double)arg_0x4) - ((double)((int32_t)loc_20))));
    l_10.f_0 = (float)((float)d27);
    if (((int32_t)(edi + 1u)) < ((int32_t)edi))
    {
        goto L_102b50bb;
    }
    ebp = edi + 1u;
    loc_14 = edi + 1u;
L_102b5039:;
    l_14 = (uint32_t)(esi + 1u);
    d28 = (double)((float)xi_fr(pnx_fcw, ((double)arg_0x8) - ((double)((int32_t)loc_14))));
    l_c.f_0 = (float)((float)d28);
    if (((int32_t)(esi + 1u)) < ((int32_t)esi))
    {
        goto L_102b50a8;
    }
    edi = esi + 1u;
    loc_14 = esi + 1u;
L_102b5050:;
    l_14 = (uint32_t)(ebx + 1u);
    d29 = (double)((float)xi_fr(pnx_fcw, ((double)arg_0xc) - ((double)((int32_t)loc_14))));
    l_8.f_0 = (float)((float)d29);
    if (((int32_t)(ebx + 1u)) < ((int32_t)ebx))
    {
        goto L_102b5099;
    }
    esi = ebx + 1u;
    loc_14 = ebx + 1u;
L_102b5067:;
    l_3c.f_0 = (uintptr_t)(&l_10);
    l_40.f_0 = esi;
    l_44.f_0 = edi;
    l_48.f_0 = ebp;
    l_4c.f_0 = loc_20;
    d30 = (double)((float)xi_fr(pnx_fcw, ((double)arg_0x10) - ((double)((int32_t)loc_14))));
    l_4.f_0 = (float)((float)d30);
    *out_edx = edx;
    SqshCurves_do_in_file_sqshCurves_c_inner_step_inner_step_inner_step_shared_step(0, loc_20, ebp, edi, esi, pnx_st, pnx_top, pnx_fcw, &pnx_callee_eax, out_ecx);
    t31 = (uint32_t)(*out_edx);
    d32 = xi_fpop(pnx_st, pnx_top);
    l_14 = (uint32_t)(esi - 1u);
    d33 = (double)((float)xi_fr(pnx_fcw, d32 + ((double)l_1c.f_0)));
    l_1c.f_0 = (float)((float)d33);
    if (((int32_t)(esi - 1u)) >= ((int32_t)ebx))
    {
        edx = t31;
        loc_14 = esi - 1u;
        esi = esi - 1u;
        loc_1c_f = d33;
        goto L_102b5067;
    }
    edx = t31;
    loc_1c_f = d33;
L_102b5099:;
    l_14 = (uint32_t)(edi - 1u);
    if (((int32_t)(edi - 1u)) >= ((int32_t)l_28))
    {
        loc_14 = edi - 1u;
        edi = edi - 1u;
        goto L_102b5050;
    }
    eax = l_28;
    esi = eax;
L_102b50a8:;
    l_14 = (uint32_t)(ebp - 1u);
    if (((int32_t)(ebp - 1u)) >= ((int32_t)l_24))
    {
        loc_14 = ebp - 1u;
        ebp = ebp - 1u;
        goto L_102b5039;
    }
    eax = l_24;
    edi = eax;
    eax = loc_20;
L_102b50bb:;
    l_20 = (uint32_t)(eax - 1u);
    if (((int32_t)(eax - 1u)) >= ((int32_t)l_18))
    {
        loc_20 = eax - 1u;
        eax = eax - 1u;
        goto L_102b501e;
    }
L_102b50cc:;
    *out_ebx = l_2c.f_0;
    *out_esi = l_34.f_0;
    *out_edi = l_38.f_0;
    *out_ebp = l_30.f_0;
    xi_fpush(pnx_st, pnx_top, loc_1c_f);
    return reg_eax;
}

#undef free_ftol_10311c6c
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
#undef l_4
#undef l_40
#undef l_44
#undef l_48
#undef l_4c
#undef l_8
#undef l_c

/* the judge's shim includes this file and calls it with 32-bit words */
#define sqshQuadMeshCalcFaceNormals_float_math_routine(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a11, a12, a13, a14, a15, a16, a17, a18, a19, a20, a21) (XI_SP(a8) sqshQuadMeshCalcFaceNormals_float_math_routine((void *)(uintptr_t)(a0), (a1), (a2), (a3), (a4), (a5), (a6), (a7), (a9), (a10), (a11), (a12), (a13), (a14), (a15), (uintptr_t *)(uintptr_t)(a16), (uintptr_t *)(uintptr_t)(a17), (uintptr_t *)(uintptr_t)(a18), (uintptr_t *)(uintptr_t)(a19), (uintptr_t *)(uintptr_t)(a20), (uintptr_t *)(uintptr_t)(a21)))
