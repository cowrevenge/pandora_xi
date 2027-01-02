/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_1027a780 */
#define XI_TYPED
#include "SqQuat_float_math_routine_1027a780.h"
#include "SqQuat_float_math_routine_a_1027a880.h"

uintptr_t SqQuat_float_math_routine(uint32_t pnx_entry, struct o_1027a780_1 *arg1, uint32_t in_eax, uint32_t in_ebp, uint32_t in_ebx, uint32_t in_edi, uint32_t in_esi, uint32_t in_fswx, uint32_t machine_ebp, uint32_t machine_ebx, uint32_t machine_edi, uint32_t machine_esi, uintptr_t arg_0x8, double *pnx_st, unsigned *pnx_top, uint32_t pnx_fcw, uintptr_t *out_ebp, uintptr_t *out_ebx, uintptr_t *out_ecx, uintptr_t *out_edi, uintptr_t *out_edx, uintptr_t *out_esi)
{
    XI_ENTER
#ifdef XI_STACK
#define l_14 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-20)))
#define l_10 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-16)))
#define l_c (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-12)))
#define l_8 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-8)))
#define l_4 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-4)))
#define arg_at_4 (*(uintptr_t *)(uintptr_t)(xi_my + (4)))
#else
    struct o_100013c0_t3 l_14;
    struct o_100013c0_t3 l_10;
    struct o_100013c0_t3 l_c;
    struct o_100013c0_t3 l_8;
    struct o_10005a40_v6732 l_4;
    uintptr_t arg_at_4;
    arg_at_4 = (uintptr_t)arg1;
#endif
    uintptr_t pnx_callee_ebp = 0u;
    uintptr_t pnx_callee_ebx = 0u;
    uintptr_t pnx_callee_edi = 0u;
    uintptr_t pnx_callee_esi = 0u;
    double d1;
    double d13;
    double d15;
    double d2;
    double d3;
    double d4;
    double d5;
    double d6;
    double d7;
    double d8;
    double d9;
    uint32_t eax;
    uint32_t ebx;
    uintptr_t ecx;
    uint32_t edi;
    uint32_t edx;
    uint32_t esi;
    uintptr_t loc_4;
    uint32_t t10;
    uint32_t t11;
    float *t12;
    float *t14;
    double x0;
    switch (pnx_entry)
    {
        case 1:
            eax = in_eax;
            ecx = (uintptr_t)((struct o_10008020_16 *)(*out_ecx));
            in_ebx = machine_ebx;
            in_ebp = machine_ebp;
            in_esi = machine_esi;
            in_edi = machine_edi;
            x0 = xi_st(pnx_st, pnx_top, 0);
            (*pnx_top) = ((*pnx_top) + 1u) & 7u;
            goto E_1027a79c;
        case 2:
            eax = in_eax;
            ecx = (uintptr_t)((struct o_10008020_16 *)(*out_ecx));
            edx = (uint32_t)(*out_edx);
            in_ebx = machine_ebx;
            in_ebp = machine_ebp;
            in_esi = machine_esi;
            in_edi = machine_edi;
            loc_4 = l_4.f_0;
            x0 = xi_st(pnx_st, pnx_top, 0);
            (*pnx_top) = ((*pnx_top) + 1u) & 7u;
            goto E_1027a7dd;
        case 3:
            eax = in_eax;
            ecx = (uintptr_t)((struct o_10008020_16 *)(*out_ecx));
            edx = (uint32_t)(*out_edx);
            in_ebx = machine_ebx;
            in_ebp = machine_ebp;
            in_esi = machine_esi;
            in_edi = machine_edi;
            loc_4 = l_4.f_0;
            goto E_1027a7ef;
        case 4:
            eax = in_eax;
            ecx = (uintptr_t)((struct o_10008020_16 *)(*out_ecx));
            edx = (uint32_t)(*out_edx);
            in_ebx = machine_ebx;
            in_ebp = machine_ebp;
            in_esi = machine_esi;
            in_edi = machine_edi;
            loc_4 = l_4.f_0;
            goto E_1027a7f4;
        case 5:
            eax = in_eax;
            ecx = (uintptr_t)((struct o_10008020_16 *)(*out_ecx));
            edx = (uint32_t)(*out_edx);
            in_ebx = machine_ebx;
            in_ebp = machine_ebp;
            in_esi = machine_esi;
            in_edi = machine_edi;
            loc_4 = l_4.f_0;
            goto E_1027a808;
        case 6:
            eax = in_eax;
            ecx = (uintptr_t)((struct o_10008020_16 *)(*out_ecx));
            edx = (uint32_t)(*out_edx);
            in_ebx = machine_ebx;
            in_ebp = machine_ebp;
            in_esi = machine_esi;
            in_edi = machine_edi;
            loc_4 = l_4.f_0;
            goto E_1027a80d;
        case 7:
            eax = in_eax;
            ecx = (uintptr_t)((struct o_10008020_16 *)(*out_ecx));
            edx = (uint32_t)(*out_edx);
            ebx = machine_ebx;
            esi = machine_esi;
            edi = machine_edi;
            in_edi = l_14.f_0;
            in_esi = l_10.f_0;
            in_ebp = l_c.f_0;
            in_ebx = l_8.f_0;
            loc_4 = l_4.f_0;
            x0 = xi_st(pnx_st, pnx_top, 0);
            (*pnx_top) = ((*pnx_top) + 1u) & 7u;
            *out_ebp = l_c.f_0;
            *out_ebx = l_8.f_0;
            *out_edi = l_14.f_0;
            *out_esi = l_10.f_0;
            goto E_1027a864;
        case 8:
            eax = in_eax;
            ecx = (uintptr_t)((struct o_10008020_16 *)(*out_ecx));
            edx = (uint32_t)(*out_edx);
            ebx = machine_ebx;
            esi = machine_esi;
            edi = machine_edi;
            in_edi = l_14.f_0;
            in_esi = l_10.f_0;
            in_ebp = l_c.f_0;
            in_ebx = l_8.f_0;
            loc_4 = l_4.f_0;
            x0 = xi_st(pnx_st, pnx_top, 0);
            (*pnx_top) = ((*pnx_top) + 1u) & 7u;
            *out_ebp = l_c.f_0;
            *out_ebx = l_8.f_0;
            *out_edi = l_14.f_0;
            *out_esi = l_10.f_0;
            goto E_1027a86a;
        default:
            break;
    }
    d1 = xi_fr(pnx_fcw, xi_fr(pnx_fcw, ((double)((struct o_1027a780_13 *)arg_0x8)->f_10) + ((double)((struct o_1027a780_13 *)arg_0x8)->f_0)) + ((double)((struct o_1027a780_13 *)arg_0x8)->f_20));
    if ((xi_fsw(d1, (double)g_103295d8, (*pnx_top), 1u, in_fswx) & 0x4100u) != 0u)
    {
        eax = xi_fsw(d1, (double)g_103295d8, (*pnx_top), 1u, in_fswx) & 0x4100u;
        ecx = (uintptr_t)((struct o_1027a780_13 *)arg_0x8);
        x0 = d1;
        goto L_1027a7dd;
    }
    ecx = (uintptr_t)((struct o_1027a780_13 *)arg_0x8);
    x0 = d1;
E_1027a79c:;
    d2 = xi_fr(pnx_fcw, ((double)g_10329ce4) / xi_fr(pnx_fcw, ((double)g_10329a08) / xi_fr(pnx_fcw, sqrt(xi_fr(pnx_fcw, x0 + ((double)g_1032961c))))));
    d3 = xi_fr(pnx_fcw, ((double)g_10329a08) / xi_fr(pnx_fcw, sqrt(xi_fr(pnx_fcw, x0 + ((double)g_1032961c)))));
    arg1->a_0[3] = (float)((float)d2);
    d4 = xi_fr(pnx_fcw, xi_fr(pnx_fcw, ((double)((struct o_1027a780_v61 *)ecx)->f_1c) - ((double)((struct o_1027a780_v61 *)ecx)->f_14)) * d3);
    arg1->a_0[0] = (float)((float)d4);
    d5 = xi_fr(pnx_fcw, xi_fr(pnx_fcw, ((double)((struct o_1027a780_v61 *)ecx)->f_8) - ((double)((struct o_1027a780_v61 *)ecx)->f_18)) * d3);
    arg1->a_0[1] = (float)((float)d5);
    d6 = xi_fr(pnx_fcw, xi_fr(pnx_fcw, ((double)((struct o_1027a780_v61 *)ecx)->f_c) - ((double)((struct o_1027a780_v61 *)ecx)->f_4)) * d3);
    arg1->a_0[2] = (float)((float)d6);
    return (uintptr_t)arg1;
L_1027a7dd:;
E_1027a7dd:;
    d7 = (double)((struct o_1027a780_v71 *)ecx)->f_10;
    if ((xi_fsw(d7, (double)((struct o_1027a780_v71 *)ecx)->f_0, (*pnx_top), 0u, in_fswx) & 0x4100u) != 0u)
    {
        edx = 0u;
    }
    else
    {
    E_1027a7ef:;
        edx = 1u;
    }
E_1027a7f4:;
    d8 = (double)((struct o_1027a780_v74 *)ecx)->f_20;
    d9 = (double)((struct o_1027a780_v74 *)ecx)->a_0[(int32_t)edx].f_0;
    if ((xi_fsw(d8, d9, (*pnx_top), 0u, in_fswx) & 0x4100u) == 0u)
    {
    E_1027a808:;
        edx = 2u;
    }
E_1027a80d:;
    t10 = g_103b4074[(int32_t)edx];
    t11 = g_103b4074[(int32_t)t10];
    t12 = (float *)(((unsigned char *)((struct o_1027a780_v80 *)ecx) + ((int32_t)t10) * 4 + ((int32_t)t11) * 12));
    d13 = xi_fr(pnx_fcw, xi_fr(pnx_fcw, ((double)((struct o_1027a780_v80 *)ecx)->a_0[(int32_t)edx].f_0) - xi_fr(pnx_fcw, ((double)((struct o_1027a780_v80 *)ecx)->a_0[(int32_t)t11].f_0) + ((double)((struct o_1027a780_v80 *)ecx)->a_0[(int32_t)t10].f_0))) + g_1032a100);
    arg_0x8 = (uintptr_t)t12;
    t14 = (float *)(((unsigned char *)((struct o_1027a780_v80 *)ecx) + ((int32_t)t10) * 12 + ((int32_t)t11) * 4));
    if (!(((double)(*t12)) < ((double)(*t14))))
    {
        ebx = t10 * 3u;
        esi = t10;
        edi = t11;
        loc_4 = (uintptr_t)t14;
        x0 = xi_fr(pnx_fcw, sqrt(d13));
    }
    else
    {
        ebx = t10 * 3u;
        esi = t10;
        edi = t11;
        loc_4 = (uintptr_t)t14;
        x0 = xi_fr(pnx_fcw, sqrt(d13));
    E_1027a864:;
        x0 = xi_fr(pnx_fcw, x0 * ((double)g_1032a3f0));
    }
E_1027a86a:;
    d15 = xi_fr(pnx_fcw, ((double)g_10329a08) * x0);
    arg1->a_0[(int32_t)edx] = (float)((float)d15);
    l_14.f_0 = in_edi;
    l_10.f_0 = in_esi;
    l_c.f_0 = in_ebp;
    l_8.f_0 = in_ebx;
    l_4.f_0 = loc_4;
    *out_ebx = ebx + edx;
    *out_esi = esi;
    *out_edi = edi;
    *out_ebp = (edx * 3u) + esi;
    *out_edx = edx;
    xi_fpush(pnx_st, pnx_top, x0);
    {
        arg_at_4 = (uintptr_t)arg1;
        return SqQuat_float_math_routine_a((struct o_1027a880_0 *)((struct o_10003640_1 *)ecx), (struct o_10005a40_v6653 *)((struct o_10001520_v178 *)arg_0x8), (struct o_1027a880_2 *)arg1, (uint32_t)(*out_ebp), (uint32_t)(*out_ebx), (uint32_t)(*out_edi), edx, (uint32_t)(*out_esi), pnx_st, pnx_top, pnx_fcw, &pnx_callee_ebp, &pnx_callee_ebx, &pnx_callee_edi, out_edx, &pnx_callee_esi);
    }
}

#undef arg_at_4
#undef l_10
#undef l_14
#undef l_4
#undef l_8
#undef l_c

/* the judge's shim includes this file and calls it with 32-bit words */
#define SqQuat_float_math_routine(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a11, a12, a13, a14, a15, a16, a17, a18, a19, a20, a21, a22) ((uint32_t)(uintptr_t)(XI_SP(a12) SqQuat_float_math_routine(((a0) == 0x1027a79cu ? 1u : (a0) == 0x1027a7ddu ? 2u : (a0) == 0x1027a7efu ? 3u : (a0) == 0x1027a7f4u ? 4u : (a0) == 0x1027a808u ? 5u : (a0) == 0x1027a80du ? 6u : (a0) == 0x1027a864u ? 7u : (a0) == 0x1027a86au ? 8u : 0u), (struct o_1027a780_1 *)(uintptr_t)(a1), (a2), (a3), (a4), (a5), (a6), (a7), (a8), (a9), (a10), (a11), (uintptr_t)(uintptr_t)(a13), (a14), (a15), (a16), (uintptr_t *)(uintptr_t)(a17), (uintptr_t *)(uintptr_t)(a18), (uintptr_t *)(uintptr_t)(a19), (uintptr_t *)(uintptr_t)(a20), (uintptr_t *)(uintptr_t)(a21), (uintptr_t *)(uintptr_t)(a22))))
