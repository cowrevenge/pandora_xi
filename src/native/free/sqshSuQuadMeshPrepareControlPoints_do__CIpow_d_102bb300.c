/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_102bb300 */
#define XI_TYPED
#include "sqshSuQuadMeshPrepareControlPoints_do__CIpow_d_102bb300.h"
#include "free_CIpow_10312cd0_10312cd0.h"
#include "sqshQuadMeshCalcVertexIndices_float_math_routine_102bc2d0.h"
#include "sqshSuQuadMeshPrepareControlPoints_do__CIpow_d_inner_step_102bb4b0.h"
#include "sqshSuQuadMeshPrepareControlPoints_do__CIpow_shared_step_102b4470.h"

void sqshSuQuadMeshPrepareControlPoints_do__CIpow_d(uint32_t pnx_entry, struct o_102bb300_1 *arg5, uintptr_t arg3, uintptr_t in_ebp, uintptr_t in_ebx, uintptr_t in_edi, uintptr_t in_esi, struct o_10001520_v178 *machine_ebp, struct o_10001520_v178 *machine_ebx, uintptr_t machine_edi, void *machine_esi, uintptr_t arg_0x8, float arg_0xc, uintptr_t arg_0x10, double *pnx_st, unsigned *pnx_top, uint32_t pnx_fcw, uintptr_t *out_eax, uintptr_t *out_ebp, uintptr_t *out_ebx, uintptr_t *out_ecx, uintptr_t *out_edi, uintptr_t *out_edx, uintptr_t *out_esi)
{
    XI_ENTER
#ifdef XI_STACK
#define l_64 (*(float *)(uintptr_t)(xi_my + (-100)))
#define l_60 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-96)))
#define l_5c (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-92)))
#define l_58 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-88)))
#define l_54 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-84)))
#define l_50 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-80)))
#define l_4c (*(struct o_n23003 *)(uintptr_t)(xi_my + (-76)))
#define l_44 (*(struct o_n23376 *)(uintptr_t)(xi_my + (-68)))
#define l_34 (*(struct o_102ac560_v206 *)(uintptr_t)(xi_my + (-52)))
#define l_24 (*(struct o_10005a40_v6653 *)(uintptr_t)(xi_my + (-36)))
#define l_20 (*(float *)(uintptr_t)(xi_my + (-32)))
#define l_1c (*(float *)(uintptr_t)(xi_my + (-28)))
#define l_10 (*(struct x_YmMcb *)(uintptr_t)(xi_my + (-16)))
#else
    float l_64;
    struct o_10005a40_v6732 l_60;
    struct o_10005a40_v6732 l_5c;
    struct o_10005a40_v6732 l_58;
    struct o_10005a40_v6732 l_54;
    struct o_10005a40_v6732 l_50;
    struct o_n23003 l_4c;
    struct o_n23376 l_44;
    struct o_102ac560_v206 l_34;
    struct o_10005a40_v6653 l_24;
    float l_20;
    float l_1c;
    struct x_YmMcb l_10;
#endif
    uintptr_t pnx_callee_eax = 0u;
    double d10;
    double d15;
    double d20;
    double d21;
    double d22;
    double d23;
    double d26;
    double d29;
    double d3;
    double d31;
    double d32;
    double d33;
    double d34;
    double d5;
    double d6;
    double d7;
    double d8;
    double d9;
    uintptr_t eax;
    uintptr_t ebp;
    uintptr_t ebx;
    uintptr_t ecx;
    uintptr_t edi;
    uintptr_t edx;
    uintptr_t esi;
    double loc_1c_f;
    double loc_20_f;
    double loc_24_f;
    double loc_4c_d;
    uintptr_t t1;
    uintptr_t t11;
    uintptr_t t12;
    uintptr_t t13;
    uintptr_t t14;
    uint32_t t16;
    uint32_t t17;
    uintptr_t t18;
    uintptr_t t19;
    uint32_t t2;
    uintptr_t t24;
    uintptr_t t25;
    uintptr_t t27;
    uintptr_t t28;
    uintptr_t t30;
    uintptr_t t4;
    double x0;
    double x1;
    double x2;
    switch (pnx_entry)
    {
        case 1:
            eax = (*out_eax);
            ecx = (uintptr_t)((struct o_10001520_v178 *)(*out_ecx));
            edx = (*out_edx);
            ebx = (uintptr_t)machine_ebx;
            in_ebp = (uintptr_t)machine_ebp;
            in_esi = (uintptr_t)machine_esi;
            in_edi = machine_edi;
            in_ebx = l_50.f_0;
            *out_ebx = l_50.f_0;
            goto E_102bb313;
        case 2:
            eax = (*out_eax);
            ecx = (uintptr_t)((struct o_10001520_v178 *)(*out_ecx));
            edx = (*out_edx);
            in_ebp = (uintptr_t)machine_ebp;
            in_esi = (uintptr_t)machine_esi;
            in_edi = machine_edi;
            in_ebx = l_50.f_0;
            *out_ebx = l_50.f_0;
            goto E_102bb329;
        case 3:
            ecx = (uintptr_t)((struct o_10001520_v178 *)(*out_ecx));
            edx = (*out_edx);
            ebx = (uintptr_t)machine_ebx;
            in_ebp = (uintptr_t)machine_ebp;
            in_esi = (uintptr_t)machine_esi;
            in_edi = machine_edi;
            in_ebx = l_50.f_0;
            *out_ebx = l_50.f_0;
            goto E_102bb33e;
        case 4:
            eax = (*out_eax);
            ecx = (uintptr_t)((struct o_10001520_v178 *)(*out_ecx));
            edx = (*out_edx);
            ebx = (uintptr_t)machine_ebx;
            in_ebp = (uintptr_t)machine_ebp;
            in_esi = (uintptr_t)machine_esi;
            in_edi = machine_edi;
            in_ebx = l_50.f_0;
            *out_ebx = l_50.f_0;
            goto E_102bb36c;
        case 5:
            eax = (*out_eax);
            ecx = (uintptr_t)((struct o_10001520_v178 *)(*out_ecx));
            edx = (*out_edx);
            in_ebp = (uintptr_t)machine_ebp;
            in_esi = (uintptr_t)machine_esi;
            in_edi = machine_edi;
            in_ebx = l_50.f_0;
            *out_ebx = l_50.f_0;
            goto E_102bb371;
        case 6:
            eax = (*out_eax);
            ecx = (uintptr_t)((struct o_10001520_v178 *)(*out_ecx));
            edx = (*out_edx);
            ebp = (uintptr_t)machine_ebp;
            esi = (uintptr_t)machine_esi;
            edi = machine_edi;
            in_edi = l_5c.f_0;
            in_esi = l_58.f_0;
            in_ebp = l_54.f_0;
            in_ebx = l_50.f_0;
            loc_24_f = l_24.f_0;
            loc_20_f = l_20;
            loc_1c_f = l_1c;
            *out_ebp = l_54.f_0;
            *out_ebx = l_50.f_0;
            *out_edi = l_5c.f_0;
            *out_esi = l_58.f_0;
            goto E_102bb388;
        case 7:
            eax = (*out_eax);
            ecx = (uintptr_t)((struct o_10001520_v178 *)(*out_ecx));
            edx = (*out_edx);
            ebp = (uintptr_t)machine_ebp;
            esi = (uintptr_t)machine_esi;
            edi = machine_edi;
            in_edi = l_5c.f_0;
            in_esi = l_58.f_0;
            in_ebp = l_54.f_0;
            in_ebx = l_50.f_0;
            *out_ebp = l_54.f_0;
            *out_ebx = l_50.f_0;
            *out_edi = l_5c.f_0;
            *out_esi = l_58.f_0;
            goto E_102bb392;
        case 8:
            eax = (*out_eax);
            ecx = (uintptr_t)((struct o_10001520_v178 *)(*out_ecx));
            edx = (*out_edx);
            ebp = (uintptr_t)machine_ebp;
            esi = (uintptr_t)machine_esi;
            edi = machine_edi;
            in_edi = l_5c.f_0;
            in_esi = l_58.f_0;
            in_ebp = l_54.f_0;
            in_ebx = l_50.f_0;
            loc_24_f = l_24.f_0;
            loc_20_f = l_20;
            loc_1c_f = l_1c;
            *out_ebp = l_54.f_0;
            *out_ebx = l_50.f_0;
            *out_edi = l_5c.f_0;
            *out_esi = l_58.f_0;
            goto E_102bb3c0;
        case 9:
            eax = (*out_eax);
            ecx = (uintptr_t)((struct o_10001520_v178 *)(*out_ecx));
            edx = (*out_edx);
            ebx = (uintptr_t)machine_ebx;
            ebp = (uintptr_t)machine_ebp;
            esi = (uintptr_t)machine_esi;
            edi = machine_edi;
            in_edi = l_5c.f_0;
            in_esi = l_58.f_0;
            in_ebp = l_54.f_0;
            in_ebx = l_50.f_0;
            loc_24_f = l_24.f_0;
            loc_20_f = l_20;
            loc_1c_f = l_1c;
            *out_ebp = l_54.f_0;
            *out_ebx = l_50.f_0;
            *out_edi = l_5c.f_0;
            *out_esi = l_58.f_0;
            goto E_102bb3c9;
        case 10:
            eax = (*out_eax);
            ecx = (uintptr_t)((struct o_10001520_v178 *)(*out_ecx));
            edx = (*out_edx);
            ebx = (uintptr_t)machine_ebx;
            ebp = (uintptr_t)machine_ebp;
            esi = (uintptr_t)machine_esi;
            edi = machine_edi;
            goto E_102bb3d3;
        case 11:
            eax = (*out_eax);
            ecx = (uintptr_t)((struct o_10001520_v178 *)(*out_ecx));
            edx = (*out_edx);
            ebx = (uintptr_t)machine_ebx;
            ebp = (uintptr_t)machine_ebp;
            esi = (uintptr_t)machine_esi;
            edi = machine_edi;
            goto E_102bb3dd;
        case 12:
            eax = (*out_eax);
            ecx = (uintptr_t)((struct o_10001520_v178 *)(*out_ecx));
            edx = (*out_edx);
            ebx = (uintptr_t)machine_ebx;
            ebp = (uintptr_t)machine_ebp;
            esi = (uintptr_t)machine_esi;
            edi = machine_edi;
            x1 = xi_st(pnx_st, pnx_top, 0);
            x0 = xi_st(pnx_st, pnx_top, 1);
            (*pnx_top) = ((*pnx_top) + 2u) & 7u;
            goto E_102bb3fd;
        case 13:
            eax = (*out_eax);
            ecx = (uintptr_t)((struct o_10001520_v178 *)(*out_ecx));
            edx = (*out_edx);
            ebx = (uintptr_t)machine_ebx;
            ebp = (uintptr_t)machine_ebp;
            esi = (uintptr_t)machine_esi;
            edi = machine_edi;
            x0 = xi_st(pnx_st, pnx_top, 0);
            (*pnx_top) = ((*pnx_top) + 1u) & 7u;
            goto E_102bb410;
        case 14:
            eax = (*out_eax);
            ecx = (uintptr_t)((struct o_10001520_v178 *)(*out_ecx));
            edx = (*out_edx);
            ebx = (uintptr_t)machine_ebx;
            ebp = (uintptr_t)machine_ebp;
            edi = machine_edi;
            loc_4c_d = l_4c.f_0_8;
            x0 = xi_st(pnx_st, pnx_top, 0);
            (*pnx_top) = ((*pnx_top) + 1u) & 7u;
            goto E_102bb441;
        case 15:
            eax = (*out_eax);
            ecx = (uintptr_t)((struct o_10001520_v178 *)(*out_ecx));
            edx = (*out_edx);
            ebx = (uintptr_t)machine_ebx;
            ebp = (uintptr_t)machine_ebp;
            edi = machine_edi;
            x1 = xi_st(pnx_st, pnx_top, 0);
            x0 = xi_st(pnx_st, pnx_top, 1);
            (*pnx_top) = ((*pnx_top) + 2u) & 7u;
            goto E_102bb44c;
        case 16:
            eax = (*out_eax);
            ecx = (uintptr_t)((struct o_10001520_v178 *)(*out_ecx));
            edx = (*out_edx);
            ebx = (uintptr_t)machine_ebx;
            ebp = (uintptr_t)machine_ebp;
            edi = machine_edi;
            x2 = xi_st(pnx_st, pnx_top, 0);
            x1 = xi_st(pnx_st, pnx_top, 1);
            x0 = xi_st(pnx_st, pnx_top, 2);
            (*pnx_top) = ((*pnx_top) + 3u) & 7u;
            goto E_102bb459;
        case 17:
            eax = (*out_eax);
            ecx = (uintptr_t)((struct o_10001520_v178 *)(*out_ecx));
            edx = (*out_edx);
            ebx = (uintptr_t)machine_ebx;
            ebp = (uintptr_t)machine_ebp;
            edi = machine_edi;
            x2 = xi_st(pnx_st, pnx_top, 0);
            x1 = xi_st(pnx_st, pnx_top, 1);
            x0 = xi_st(pnx_st, pnx_top, 2);
            (*pnx_top) = ((*pnx_top) + 3u) & 7u;
            goto E_102bb46a;
        case 18:
            eax = (*out_eax);
            ecx = (uintptr_t)((struct o_10001520_v178 *)(*out_ecx));
            edx = (*out_edx);
            ebx = (uintptr_t)machine_ebx;
            ebp = (uintptr_t)machine_ebp;
            esi = (uintptr_t)machine_esi;
            edi = machine_edi;
            x0 = xi_st(pnx_st, pnx_top, 0);
            (*pnx_top) = ((*pnx_top) + 1u) & 7u;
            goto E_102bb4a0;
        default:
            break;
    }
    l_50.f_0 = in_ebx;
    l_54.f_0 = (uintptr_t)(&l_44);
    t1 = arg_0x8;
    l_58.f_0 = t1;
    t2 = sqshQuadMeshCalcVertexIndices_float_math_routine((*out_ebp), (*out_ebx), (*out_edi), (*out_esi), xi_as_f32((uint32_t)t1), (uintptr_t)(&l_44), pnx_st, pnx_top, pnx_fcw);
    eax = t2;
E_102bb313:;
    d3 = (double)xi_as_f32((uint32_t)arg3);
    if (d3 != ((double)g_103295d8))
    {
        goto L_102bb371;
    }
E_102bb329:;
    t4 = arg_0x10;
    *(uint32_t *)&arg5->f_0 = 0u;
    *(uint32_t *)&arg5->f_4 = 0u;
    *(uint32_t *)&arg5->f_8 = 0u;
    ecx = (uint32_t)t4 + 8u;
    edx = 0u;
L_102bb33e:;
E_102bb33e:;
    d5 = xi_fr(pnx_fcw, xi_fr(pnx_fcw, ((double)((float *)ecx)[-2]) * ((double)l_44.a_0_4[(int32_t)((uint32_t)edx)])) + ((double)arg5->f_0));
    arg5->f_0 = (float)((float)d5);
    d6 = xi_fr(pnx_fcw, xi_fr(pnx_fcw, ((double)((float *)ecx)[-1]) * ((double)l_44.a_0_4[(int32_t)((uint32_t)edx)])) + ((double)arg5->f_4));
    arg5->f_4 = (float)((float)d6);
    d7 = xi_fr(pnx_fcw, xi_fr(pnx_fcw, ((double)(*((float *)ecx))) * ((double)l_44.a_0_4[(int32_t)((uint32_t)edx)])) + ((double)arg5->f_8));
    arg5->f_8 = (float)((float)d7);
    if (((int32_t)((uint32_t)edx + 1u)) < 4)
    {
        ecx = (uintptr_t)(((float *)ecx) + (3));
        edx = (uint32_t)edx + 1u;
        goto L_102bb33e;
    }
E_102bb36c:;
    *out_ebx = in_ebx;
    *out_esi = in_esi;
    *out_edi = in_edi;
    *out_ebp = in_ebp;
    return;
L_102bb371:;
E_102bb371:;
    l_54.f_0 = in_ebp;
    l_58.f_0 = in_esi;
    l_5c.f_0 = in_edi;
    eax = (uintptr_t)(&l_1c);
    ecx = (uint32_t)arg_0x10 + 8u;
    esi = (uintptr_t)(&l_20);
    edi = 3u;
    loc_24_f = (double)l_24.f_0;
    loc_20_f = (double)l_20;
    loc_1c_f = (double)l_1c;
L_102bb388:;
E_102bb388:;
    ((uint32_t *)esi)[-1] = 0u;
    *((uint32_t *)esi) = 0u;
    ((uint32_t *)esi)[1] = 0u;
    edx = 0u;
L_102bb392:;
E_102bb392:;
    d8 = xi_fr(pnx_fcw, xi_fr(pnx_fcw, ((double)((float *)ecx)[-2]) * ((double)l_44.a_0_4[(int32_t)((uint32_t)edx)])) + ((double)((float *)eax)[-2]));
    ((float *)eax)[-2] = (float)((float)d8);
    d9 = xi_fr(pnx_fcw, xi_fr(pnx_fcw, ((double)((float *)ecx)[-1]) * ((double)l_44.a_0_4[(int32_t)((uint32_t)edx)])) + ((double)((float *)eax)[-1]));
    ((float *)eax)[-1] = (float)((float)d9);
    d10 = xi_fr(pnx_fcw, xi_fr(pnx_fcw, ((double)(*((float *)ecx))) * ((double)l_44.a_0_4[(int32_t)((uint32_t)edx)])) + ((double)(*((float *)eax))));
    *((float *)eax) = (float)((float)d10);
    if (((int32_t)((uint32_t)edx + 1u)) < 4)
    {
        ecx = (uintptr_t)(((float *)ecx) + (3));
        edx = (uint32_t)edx + 1u;
        goto L_102bb392;
    }
    ecx = (uintptr_t)(((float *)ecx) + (3));
    edx = (uint32_t)edx + 1u;
    loc_24_f = (double)l_24.f_0;
    loc_20_f = (double)l_20;
    loc_1c_f = (double)l_1c;
E_102bb3c0:;
    if (edi != 1u)
    {
        eax = (uint32_t)eax + 0xcu;
        esi = (uint32_t)esi + 0xcu;
        edi = (uint32_t)edi - 1u;
        goto L_102bb388;
    }
E_102bb3c9:;
    l_60.f_0 = (uintptr_t)(&l_24);
    *out_eax = (uintptr_t)(&l_24);
    *out_edx = edx;
    t11 = sqshSuQuadMeshPrepareControlPoints_do__CIpow_d_inner_step((struct o_102bada0_1 *)(&l_24), 0u, (*out_ebp), (*out_ebx), (*out_edi), (*out_esi), pnx_st, pnx_top, pnx_fcw);
    t12 = (*out_edx);
    eax = t11;
    edx = t12;
E_102bb3d3:;
    *(uint32_t *)&l_64 = (uint32_t)arg3;
    *out_ecx = arg3;
    t13 = sqshSuQuadMeshPrepareControlPoints_do__CIpow_shared_step(eax, 0u, xi_as_f32((uint32_t)arg3), pnx_st, pnx_top, pnx_fcw);
    t14 = (*out_ecx);
    eax = t13;
    ecx = t14;
E_102bb3dd:;
    d15 = g_1032abc8;
    arg_0x8 = eax;
    arg_0x10 = (uint32_t)eax + 1u;
    l_60.f_0 = (uintptr_t)(&l_34);
    *out_eax = (uint32_t)eax + 1u;
    *out_ecx = ecx;
    *out_edx = (uintptr_t)(&l_34);
    t16 = (uint32_t)arg_0x10;
    xi_fpush(pnx_st, pnx_top, d15);
    xi_fpush(pnx_st, pnx_top, (double)((int32_t)t16));
    {
        l_60.f_0 = (uintptr_t)(&l_34);
        l_5c.f_0 = l_5c.f_0;
        l_58.f_0 = l_58.f_0;
        l_54.f_0 = l_54.f_0;
        l_50.f_0 = l_50.f_0;
        l_4c.f_0_4 = l_4c.f_0_4;
        ((struct o_100013c0_t3 *)((unsigned char *)&l_4c.f_0_8 + 4))->f_0 = ((struct o_100013c0_t3 *)((unsigned char *)&l_4c.f_0_8 + 4))->f_0;
        pnx_callee_eax = (uint32_t)(*out_eax);
        t17 = (uint32_t)free_CIpow_10312cd0(pnx_st, pnx_top, pnx_fcw, &pnx_callee_eax);
    }
    t18 = (*out_ecx);
    t19 = (*out_edx);
    d20 = xi_fpop(pnx_st, pnx_top);
    d21 = xi_fpop(pnx_st, pnx_top);
    eax = t17;
    ecx = t18;
    edx = t19;
    x1 = d20;
    x0 = d21;
E_102bb3fd:;
    d22 = xi_fr(pnx_fcw, x1 * ((double)xi_as_f32((uint32_t)arg3)));
    *(uint32_t *)&l_64 = (uint32_t)ecx;
    d23 = xi_fr(pnx_fcw, d22 - ((double)g_1032961c));
    l_64 = (float)((float)((double)((float)d23)));
    *out_edx = edx;
    sqshQuadMeshCalcVertexIndices_float_math_routine((*out_ebp), (*out_ebx), (*out_edi), (*out_esi), xi_as_f32(cow_f2bits((double)((float)d23))), (uintptr_t)(&l_34), pnx_st, pnx_top, pnx_fcw);
    t24 = (*out_edx);
    edx = t24;
E_102bb410:;
    t25 = *(uint32_t *)&l_20;
    d26 = (double)l_24.f_0;
    arg5->f_0 = (float)((float)d26);
    t27 = arg_0x8;
    *(uint32_t *)&arg5->f_4 = (uint32_t)t25;
    t28 = *(uint32_t *)&l_1c;
    *(uint32_t *)&arg5->f_8 = (uint32_t)t28;
    l_4c.f_0_8 = (double)((double)((int32_t)t27));
    eax = t25;
    ecx = t28;
    ebx = (uintptr_t)(&g_103c7b28);
    ebp = (uintptr_t)(&g_103c7b44);
    edi = (uintptr_t)(&l_10);
    loc_4c_d = (double)((int32_t)t27);
L_102bb441:;
E_102bb441:;
    *out_edx = edx;
    d29 = (double)((struct o_10005a40_v6653 *)ebx)->f_0;
    xi_fpush(pnx_st, pnx_top, d29);
    xi_fpush(pnx_st, pnx_top, loc_4c_d);
    {
        l_5c.f_0 = l_5c.f_0;
        l_58.f_0 = l_58.f_0;
        l_54.f_0 = l_54.f_0;
        l_50.f_0 = l_50.f_0;
        l_4c.f_0_4 = (uint32_t)cow_dlo(loc_4c_d);
        ((struct o_100013c0_t3 *)((unsigned char *)&l_4c.f_0_8 + 4))->f_0 = (uint32_t)cow_dhi(loc_4c_d);
        l_44.f_0_4 = l_44.f_0_4;
        pnx_callee_eax = (*out_eax);
        free_CIpow_10312cd0(pnx_st, pnx_top, pnx_fcw, &pnx_callee_eax);
    }
    t30 = (*out_edx);
    d31 = xi_fpop(pnx_st, pnx_top);
    edx = t30;
    x1 = d31;
E_102bb44c:;
    eax = 1u;
    ecx = (uintptr_t)((struct o_10001520_v178 *)ebp);
    x2 = (double)g_103295d8;
L_102bb459:;
E_102bb459:;
    if (((int32_t)((uint32_t)eax + 1u)) < 4)
    {
        x2 = xi_fr(pnx_fcw, x2 + xi_fr(pnx_fcw, ((double)l_34.a_0[(int32_t)((uint32_t)eax)]) * ((double)(*((float *)ecx)))));
        eax = (uint32_t)eax + 1u;
        ecx = (uintptr_t)(((float *)ecx) + (1));
        goto L_102bb459;
    }
    x2 = xi_fr(pnx_fcw, x2 + xi_fr(pnx_fcw, ((double)l_34.a_0[(int32_t)((uint32_t)eax)]) * ((double)(*((float *)ecx)))));
    eax = (uint32_t)eax + 1u;
    ecx = (uintptr_t)(((float *)ecx) + (1));
E_102bb46a:;
    d32 = xi_fr(pnx_fcw, xi_fr(pnx_fcw, xi_fr(pnx_fcw, x2 * ((double)((float *)edi)[-2])) * x1) + ((double)arg5->f_0));
    arg5->f_0 = (float)((float)d32);
    d33 = xi_fr(pnx_fcw, xi_fr(pnx_fcw, xi_fr(pnx_fcw, x2 * ((double)((float *)edi)[-1])) * x1) + ((double)arg5->f_4));
    arg5->f_4 = (float)((float)d33);
    d34 = xi_fr(pnx_fcw, xi_fr(pnx_fcw, xi_fr(pnx_fcw, x2 * x1) * ((double)(*((float *)edi)))) + ((double)arg5->f_8));
    arg5->f_8 = (float)((float)d34);
    if (((int32_t)((uint32_t)ebx + 4u)) < (uintptr_t)(&g_103c7b30))
    {
        ebx = (uint32_t)ebx + 4u;
        ebp = (uint32_t)ebp + 0x10u;
        edi = (uintptr_t)(((float *)edi) + (3));
        loc_4c_d = l_4c.f_0_8;
        goto L_102bb441;
    }
E_102bb4a0:;
    *out_ebx = l_50.f_0;
    *out_esi = l_58.f_0;
    *out_edi = l_5c.f_0;
    *out_ebp = l_54.f_0;
    xi_fpush(pnx_st, pnx_top, x0);
    return;
}

#undef l_10
#undef l_1c
#undef l_20
#undef l_24
#undef l_34
#undef l_44
#undef l_4c
#undef l_50
#undef l_54
#undef l_58
#undef l_5c
#undef l_60
#undef l_64

/* the judge's shim includes this file and calls it with 32-bit words */
#define sqshSuQuadMeshPrepareControlPoints_do__CIpow_d(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a11, a12, a13, a14, a15, a16, a17, a18, a19, a20, a21, a22, a23, a24) (XI_SP(a11) sqshSuQuadMeshPrepareControlPoints_do__CIpow_d(((a0) == 0x102bb313u ? 1u : (a0) == 0x102bb329u ? 2u : (a0) == 0x102bb33eu ? 3u : (a0) == 0x102bb36cu ? 4u : (a0) == 0x102bb371u ? 5u : (a0) == 0x102bb388u ? 6u : (a0) == 0x102bb392u ? 7u : (a0) == 0x102bb3c0u ? 8u : (a0) == 0x102bb3c9u ? 9u : (a0) == 0x102bb3d3u ? 10u : (a0) == 0x102bb3ddu ? 11u : (a0) == 0x102bb3fdu ? 12u : (a0) == 0x102bb410u ? 13u : (a0) == 0x102bb441u ? 14u : (a0) == 0x102bb44cu ? 15u : (a0) == 0x102bb459u ? 16u : (a0) == 0x102bb46au ? 17u : (a0) == 0x102bb4a0u ? 18u : 0u), (struct o_102bb300_1 *)(uintptr_t)(a1), (uintptr_t)(uintptr_t)(a2), (uintptr_t)(uintptr_t)(a3), (uintptr_t)(uintptr_t)(a4), (uintptr_t)(uintptr_t)(a5), (uintptr_t)(uintptr_t)(a6), (struct o_10001520_v178 *)(uintptr_t)(a7), (struct o_10001520_v178 *)(uintptr_t)(a8), (uintptr_t)(uintptr_t)(a9), (void *)(uintptr_t)(a10), (uintptr_t)(uintptr_t)(a12), (a13), (uintptr_t)(uintptr_t)(a14), (a15), (a16), (a17), (uintptr_t *)(uintptr_t)(a18), (uintptr_t *)(uintptr_t)(a19), (uintptr_t *)(uintptr_t)(a20), (uintptr_t *)(uintptr_t)(a21), (uintptr_t *)(uintptr_t)(a22), (uintptr_t *)(uintptr_t)(a23), (uintptr_t *)(uintptr_t)(a24)))
