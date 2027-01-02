/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_102b5270 */
#define XI_TYPED
#include "sqshQuadMeshCalcFaceNormals_float_math_routine_a_102b5270.h"
#include "sqshQuadMeshCalcFaceNormals_float_math_routine_102b4f50.h"

uint32_t sqshQuadMeshCalcFaceNormals_float_math_routine_a(uint32_t pnx_entry, uint32_t in_eax, uint32_t in_edx, uint32_t in_esi, uint32_t machine_eax, uint32_t machine_esi, uint32_t arg_0x4, uint32_t arg_0x8, uint32_t arg_0xc, uint32_t arg_0x10, uint32_t arg_0x14, double *pnx_st, unsigned *pnx_top, uint32_t pnx_fcw, uintptr_t *out_ecx, uintptr_t *out_edx, uintptr_t *out_esi)
{
    XI_ENTER
#ifdef XI_STACK
#define l_1c (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-28)))
#define l_18 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-24)))
#define l_14 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-20)))
#define l_10 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-16)))
#define l_c (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-12)))
#define l_8 (*(struct o_10005a40_v6653 *)(uintptr_t)(xi_my + (-8)))
#define l_4 (*(float *)(uintptr_t)(xi_my + (-4)))
#else
    struct o_100013c0_t3 l_1c;
    struct o_100013c0_t3 l_18;
    struct o_100013c0_t3 l_14;
    struct o_100013c0_t3 l_10;
    struct o_100013c0_t3 l_c;
    struct o_10005a40_v6653 l_8;
    float l_4;
#endif
    uintptr_t pnx_callee_ebp = 0u;
    uintptr_t pnx_callee_ebx = 0u;
    uintptr_t pnx_callee_edi = 0u;
    uintptr_t pnx_callee_esi = 0u;
    uint32_t reg_ebp = 0u;
    uint32_t reg_ebx = 0u;
    uint32_t reg_edi = 0u;
    double d15;
    double d16;
    double d17;
    double d18;
    double d19;
    double d20;
    double d21;
    double d7;
    double d9;
    uint32_t eax;
    uint32_t edx;
    uint32_t esi;
    uint32_t loc_4;
    uint32_t loc_c;
    uint32_t t1;
    uint32_t t10;
    uint32_t t11;
    uint32_t t12;
    uint32_t t13;
    uint32_t t14;
    uint32_t t2;
    uint32_t t3;
    uint32_t t4;
    uint32_t t5;
    uint32_t t6;
    uint32_t t8;
    double x0;
    switch (pnx_entry)
    {
        case 1:
            eax = machine_eax;
            edx = (uint32_t)(*out_edx);
            esi = machine_esi;
            in_esi = l_c.f_0;
            *out_esi = l_c.f_0;
            goto E_102b527d;
        case 2:
            eax = machine_eax;
            edx = (uint32_t)(*out_edx);
            esi = machine_esi;
            x0 = xi_st(pnx_st, pnx_top, 0);
            (*pnx_top) = ((*pnx_top) + 1u) & 7u;
            goto E_102b5296;
        case 3:
            in_eax = machine_eax;
            in_edx = (uint32_t)(*out_edx);
            esi = machine_esi;
            in_esi = l_c.f_0;
            *out_esi = l_c.f_0;
            goto E_102b529e;
        case 4:
            eax = machine_eax;
            edx = (uint32_t)(*out_edx);
            esi = machine_esi;
            loc_c = l_c.f_0;
            loc_4 = *(uint32_t *)&l_4;
            goto E_102b52ba;
        case 5:
            eax = machine_eax;
            edx = (uint32_t)(*out_edx);
            esi = machine_esi;
            x0 = xi_st(pnx_st, pnx_top, 0);
            (*pnx_top) = ((*pnx_top) + 1u) & 7u;
            goto E_102b52df;
        case 6:
            eax = machine_eax;
            edx = (uint32_t)(*out_edx);
            esi = machine_esi;
            loc_c = l_c.f_0;
            loc_4 = *(uint32_t *)&l_4;
            goto E_102b5327;
        default:
            break;
    }
    l_c.f_0 = in_esi;
    if (arg_0x14 != 1u)
    {
        esi = arg_0x14;
        goto L_102b529e;
    }
E_102b527d:;
    t1 = arg_0x10;
    l_10.f_0 = t1;
    t2 = arg_0xc;
    l_14.f_0 = t2;
    t3 = arg_0x8;
    l_18.f_0 = t3;
    t4 = arg_0x4;
    l_1c.f_0 = t4;
    *out_edx = t3;
    t5 = (XI_AT(-32) sqshQuadMeshCalcFaceNormals_float_math_routine(((void *)(*out_ecx)), t4, reg_ebp, reg_ebx, reg_edi, (uint32_t)(*out_edx), (uint32_t)(*out_esi), 0u, xi_as_f32(t4), xi_as_f32(t3), xi_as_f32(t2), xi_as_f32(t1), pnx_st, pnx_top, pnx_fcw, &pnx_callee_ebp, &pnx_callee_ebx, out_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi));
    t6 = (uint32_t)(*out_edx);
    d7 = xi_fpop(pnx_st, pnx_top);
    eax = t5;
    edx = t6;
    x0 = d7;
E_102b5296:;
    *out_esi = l_c.f_0;
    *out_edx = edx;
    xi_fpush(pnx_st, pnx_top, x0);
    return eax;
L_102b529e:;
E_102b529e:;
    arg_0x14 = 0x3f800000u;
    *(uint32_t *)&l_4 = 0u;
    *(uint32_t *)&l_8.f_0 = 0u;
    if (esi == 0u)
    {
        eax = in_eax;
        edx = in_edx;
        loc_c = in_esi;
        loc_4 = 0u;
        goto L_102b5327;
    }
    loc_c = in_esi;
    loc_4 = 0u;
L_102b52ba:;
E_102b52ba:;
    t8 = arg_0x10;
    d9 = xi_fr(pnx_fcw, cow_bits2f(loc_4) + ((double)xi_as_f32(arg_0x14)));
    l_10.f_0 = t8;
    t10 = arg_0xc;
    l_14.f_0 = t10;
    l_4 = (float)((float)((double)((float)d9)));
    t11 = arg_0x8;
    l_18.f_0 = t11;
    t12 = arg_0x4;
    l_1c.f_0 = t12;
    *out_edx = t10;
    t13 = (XI_AT(-32) sqshQuadMeshCalcFaceNormals_float_math_routine(((void *)(*out_ecx)), t11, reg_ebp, reg_ebx, reg_edi, (uint32_t)(*out_edx), (uint32_t)(*out_esi), 0u, xi_as_f32(t12), xi_as_f32(t11), xi_as_f32(t10), xi_as_f32(t8), pnx_st, pnx_top, pnx_fcw, &pnx_callee_ebp, &pnx_callee_ebx, out_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi));
    t14 = (uint32_t)(*out_edx);
    d15 = xi_fpop(pnx_st, pnx_top);
    eax = t13;
    edx = t14;
    x0 = d15;
E_102b52df:;
    d16 = xi_fr(pnx_fcw, xi_fr(pnx_fcw, x0 * ((double)xi_as_f32(arg_0x14))) + ((double)l_8.f_0));
    l_8.f_0 = (float)((float)((double)((float)d16)));
    d17 = xi_fr(pnx_fcw, ((double)xi_as_f32(arg_0x14)) * ((double)g_10329a08));
    arg_0x14 = xi_as_u32((float)((float)d17));
    d18 = (double)xi_as_f32(arg_0x4);
    arg_0x4 = xi_as_u32((float)((float)xi_fr(pnx_fcw, d18 + d18)));
    d19 = (double)xi_as_f32(arg_0x8);
    arg_0x8 = xi_as_u32((float)((float)xi_fr(pnx_fcw, d19 + d19)));
    d20 = (double)xi_as_f32(arg_0xc);
    arg_0xc = xi_as_u32((float)((float)xi_fr(pnx_fcw, d20 + d20)));
    d21 = (double)xi_as_f32(arg_0x10);
    arg_0x10 = xi_as_u32((float)((float)xi_fr(pnx_fcw, d21 + d21)));
    if (esi != 1u)
    {
        esi = esi - 1u;
        loc_c = l_c.f_0;
        loc_4 = *(uint32_t *)&l_4;
        goto L_102b52ba;
    }
    loc_c = l_c.f_0;
    loc_4 = *(uint32_t *)&l_4;
L_102b5327:;
E_102b5327:;
    *out_esi = loc_c;
    *out_edx = edx;
    xi_fpush(pnx_st, pnx_top, xi_fr(pnx_fcw, ((double)l_8.f_0) / cow_bits2f(loc_4)));
    return eax;
}

#undef l_10
#undef l_14
#undef l_18
#undef l_1c
#undef l_4
#undef l_8
#undef l_c

/* the judge's shim includes this file and calls it with 32-bit words */
#define sqshQuadMeshCalcFaceNormals_float_math_routine_a(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a11, a12, a13, a14, a15, a16, a17) (XI_SP(a6) sqshQuadMeshCalcFaceNormals_float_math_routine_a(((a0) == 0x102b527du ? 1u : (a0) == 0x102b5296u ? 2u : (a0) == 0x102b529eu ? 3u : (a0) == 0x102b52bau ? 4u : (a0) == 0x102b52dfu ? 5u : (a0) == 0x102b5327u ? 6u : 0u), (a1), (a2), (a3), (a4), (a5), (a7), (a8), (a9), (a10), (a11), (a12), (a13), (a14), (uintptr_t *)(uintptr_t)(a15), (uintptr_t *)(uintptr_t)(a16), (uintptr_t *)(uintptr_t)(a17)))
