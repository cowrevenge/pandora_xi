/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_100aa3e0 */
#define XI_TYPED
#include "GetIntsecOf2Line_100aa3e0.h"
#include "VCalibrate2_fn_10026eb0_10026eb0.h"
#include "sceVu0OuterProduct_10027550.h"
#include "vec3_normalize_copy_10027510.h"
#include "vec3_sub_10027120.h"

uintptr_t GetIntsecOf2Line(uint32_t pnx_entry, struct o_1004e360_1 *arg4, struct o_1004e360_1 *arg5, struct o_10003890_v392 *arg1, struct o_10003890_v392 *arg2, struct o_1004e360_1 *arg3, uintptr_t in_esi, double *pnx_st, unsigned *pnx_top, uint32_t pnx_fcw, uintptr_t *out_eax, uintptr_t *out_ecx, uintptr_t *out_edx, uintptr_t *out_esi)
{
    XI_ENTER
#ifdef XI_STACK
#define l_68 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-104)))
#define l_64 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-100)))
#define l_60 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-96)))
#define l_5c (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-92)))
#define l_58 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-88)))
#define l_54 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-84)))
#define l_50 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-80)))
#define l_4c (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-76)))
#define l_48 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-72)))
#define l_44 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-68)))
#define l_40 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-64)))
#define l_3c (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-60)))
#define l_38 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-56)))
#define l_34 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-52)))
#define l_30 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-48)))
#define l_2c (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-44)))
#define l_28 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-40)))
#define l_24 (*(struct o_10003890_v392 *)(uintptr_t)(xi_my + (-36)))
#define l_18 (*(struct o_10005a40_v6653 *)(uintptr_t)(xi_my + (-24)))
#define l_14 (*(struct o_10005a40_v6653 *)(uintptr_t)(xi_my + (-20)))
#define l_10 (*(struct o_10005a40_v6653 *)(uintptr_t)(xi_my + (-16)))
#define l_c (*(struct o_10003890_v392 *)(uintptr_t)(xi_my + (-12)))
#else
    struct o_10005a40_v6732 l_68;
    struct o_10005a40_v6732 l_64;
    struct o_10005a40_v6732 l_60;
    struct o_10005a40_v6732 l_5c;
    struct o_10005a40_v6732 l_58;
    struct o_10005a40_v6732 l_54;
    struct o_10005a40_v6732 l_50;
    struct o_10005a40_v6732 l_4c;
    struct o_10005a40_v6732 l_48;
    struct o_10005a40_v6732 l_44;
    struct o_10005a40_v6732 l_40;
    struct o_10005a40_v6732 l_3c;
    struct o_10005a40_v6732 l_38;
    struct o_10005a40_v6732 l_34;
    struct o_10005a40_v6732 l_30;
    struct o_10005a40_v6732 l_2c;
    struct o_10005a40_v6732 l_28;
    struct o_10003890_v392 l_24;
    struct o_10005a40_v6653 l_18;
    struct o_10005a40_v6653 l_14;
    struct o_10005a40_v6653 l_10;
    struct o_10003890_v392 l_c;
#endif
    uintptr_t pnx_callee_eax = 0u;
    uintptr_t pnx_callee_esi = 0u;
    double d10;
    double d11;
    double d12;
    double d7;
    double d9;
    uintptr_t ecx;
    uintptr_t edx;
    uint32_t t1;
    uint32_t t2;
    uint32_t t3;
    uint32_t t4;
    uintptr_t t5;
    uint32_t t6;
    uintptr_t t8;
    double x0;
    switch (pnx_entry)
    {
        case 1:
            ecx = (*out_ecx);
            edx = (*out_edx);
            in_esi = l_28.f_0;
            x0 = xi_st(pnx_st, pnx_top, 0);
            *out_esi = l_28.f_0;
            goto E_100aa482;
        case 2:
            ecx = (*out_ecx);
            edx = (*out_edx);
            in_esi = l_28.f_0;
            x0 = xi_st(pnx_st, pnx_top, 0);
            *out_esi = l_28.f_0;
            goto E_100aa493;
        default:
            break;
    }
    l_28.f_0 = in_esi;
    l_2c.f_0 = (uintptr_t)arg2;
    l_30.f_0 = (uintptr_t)arg3;
    l_34.f_0 = (uintptr_t)(&l_c);
    *out_edx = (uintptr_t)(&l_c);
    {
        pnx_callee_eax = (uint32_t)(*out_eax);
        (vec3_sub(&l_c, (struct o_10003890_v392 *)arg3, arg2, &pnx_callee_eax, out_ecx, out_edx), (uint32_t)pnx_callee_eax);
    }
    t1 = (uint32_t)(*out_edx);
    l_38.f_0 = (uintptr_t)arg4;
    l_3c.f_0 = (uintptr_t)arg5;
    l_40.f_0 = (uintptr_t)(&l_24);
    *out_ecx = (uintptr_t)(&l_24);
    {
        pnx_callee_eax = (uint32_t)(*out_eax);
        (vec3_sub(&l_24, (struct o_10003890_v392 *)arg5, (struct o_10003890_v392 *)arg4, &pnx_callee_eax, out_ecx, out_edx), pnx_callee_eax);
    }
    t2 = (uint32_t)(*out_ecx);
    l_44.f_0 = (uintptr_t)(&l_c);
    l_48.f_0 = (uintptr_t)(&l_c);
    *out_eax = (uintptr_t)(&l_c);
    {
        l_40.f_0 = (uintptr_t)(&l_24);
        t3 = (uint32_t)vec3_normalize_copy((uintptr_t)(&l_c), (uintptr_t)(&l_c), (*out_eax), (*out_esi), (*out_esi), (*out_esi), &pnx_callee_eax, &pnx_callee_esi);
    }
    l_4c.f_0 = (uintptr_t)(&l_24);
    l_50.f_0 = (uintptr_t)(&l_24);
    {
        l_48.f_0 = (uintptr_t)(&l_c);
        vec3_normalize_copy((uintptr_t)(&l_24), (uintptr_t)(&l_24), (*out_eax), (*out_esi), (*out_esi), (*out_esi), &pnx_callee_eax, &pnx_callee_esi);
    }
    l_54.f_0 = (uintptr_t)(&l_24);
    l_58.f_0 = (uintptr_t)(&l_c);
    l_5c.f_0 = (uintptr_t)(&l_18);
    (XI_AT(-96) sceVu0OuterProduct((uintptr_t)(&l_18), &l_c, &l_24, (*out_edx), pnx_st, pnx_top, pnx_fcw, &pnx_callee_eax, out_edx));
    l_60.f_0 = (uintptr_t)(&l_c);
    l_64.f_0 = (uintptr_t)(&l_18);
    l_68.f_0 = (uintptr_t)(&l_18);
    *out_eax = (uintptr_t)(&l_c);
    *out_ecx = (uintptr_t)(&l_18);
    *out_edx = (uintptr_t)(&l_18);
    t4 = (uint32_t)(XI_AT(-108) sceVu0OuterProduct((uintptr_t)(&l_18), (struct o_10003890_v392 *)(&l_18), &l_c, (*out_edx), pnx_st, pnx_top, pnx_fcw, &pnx_callee_eax, out_edx));
    t5 = (*out_ecx);
    t6 = (uint32_t)(*out_edx);
    d7 = xi_fr(pnx_fcw, xi_fr(pnx_fcw, xi_fr(pnx_fcw, ((double)((struct o_10005a40_v6653 *)&l_24.f_8)->f_0) * ((double)l_10.f_0)) + xi_fr(pnx_fcw, ((double)((struct o_10005a40_v6653 *)&l_24.f_4)->f_0) * ((double)l_14.f_0))) + xi_fr(pnx_fcw, ((double)l_24.f_0) * ((double)l_18.f_0)));
    if (d7 != ((double)g_103295d8))
    {
        x0 = d7;
        goto L_100aa493;
    }
    ecx = t5;
    edx = t6;
    x0 = d7;
E_100aa482:;
    l_2c.f_0 = (uintptr_t)arg4;
    l_30.f_0 = (uintptr_t)arg1;
    *out_eax = (uintptr_t)arg1;
    t8 = VCalibrate2_fn_10026eb0((struct o_10026eb0_0 *)arg1, (struct o_10026eb0_1 *)arg4, &pnx_callee_eax, out_edx);
    *out_esi = in_esi;
    return t8;
L_100aa493:;
E_100aa493:;
    d9 = xi_fr(pnx_fcw, xi_fr(pnx_fcw, ((double)l_24.f_0) * (-xi_fr(pnx_fcw, xi_fr(pnx_fcw, xi_fr(pnx_fcw, xi_fr(pnx_fcw, ((double)l_10.f_0) * ((double)arg4->f_8)) + xi_fr(pnx_fcw, ((double)l_14.f_0) * ((double)arg4->f_4))) + xi_fr(pnx_fcw, ((double)l_18.f_0) * ((double)arg4->f_0))) / x0))) + ((double)arg4->f_0));
    d10 = xi_fr(pnx_fcw, xi_fr(pnx_fcw, xi_fr(pnx_fcw, xi_fr(pnx_fcw, ((double)l_10.f_0) * ((double)arg4->f_8)) + xi_fr(pnx_fcw, ((double)l_14.f_0) * ((double)arg4->f_4))) + xi_fr(pnx_fcw, ((double)l_18.f_0) * ((double)arg4->f_0))) / x0);
    arg1->f_0 = (float)((float)d9);
    d11 = xi_fr(pnx_fcw, xi_fr(pnx_fcw, ((double)((struct o_10005a40_v6653 *)&l_24.f_4)->f_0) * (-d10)) + ((double)arg4->f_4));
    arg1->f_4 = (float)((float)d11);
    d12 = xi_fr(pnx_fcw, xi_fr(pnx_fcw, ((double)((struct o_10005a40_v6653 *)&l_24.f_8)->f_0) * (-d10)) + ((double)arg4->f_8));
    arg1->f_8 = (float)((float)d12);
    *out_esi = in_esi;
    return (uintptr_t)arg1;
}

#undef l_10
#undef l_14
#undef l_18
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
#undef l_4c
#undef l_50
#undef l_54
#undef l_58
#undef l_5c
#undef l_60
#undef l_64
#undef l_68
#undef l_c

/* the judge's shim includes this file and calls it with 32-bit words */
#define GetIntsecOf2Line(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a11, a12, a13, a14) ((uint32_t)(uintptr_t)(XI_SP(a7) GetIntsecOf2Line(((a0) == 0x100aa482u ? 1u : (a0) == 0x100aa493u ? 2u : 0u), (struct o_1004e360_1 *)(uintptr_t)(a1), (struct o_1004e360_1 *)(uintptr_t)(a2), (struct o_10003890_v392 *)(uintptr_t)(a3), (struct o_10003890_v392 *)(uintptr_t)(a4), (struct o_1004e360_1 *)(uintptr_t)(a5), (uintptr_t)(uintptr_t)(a6), (a8), (a9), (a10), (uintptr_t *)(uintptr_t)(a11), (uintptr_t *)(uintptr_t)(a12), (uintptr_t *)(uintptr_t)(a13), (uintptr_t *)(uintptr_t)(a14))))
