/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_102baef0 */
/* XI_BY(a, b): the distance in the 32-bit layout and in the 64-bit layout */
#define XI_TYPED
#include "sqshSuQuadMeshPrepareControlPoints_do__CIpow_b_102baef0.h"
#include "free_CIpow_10312cd0_10312cd0.h"
#include "sqshQuadMeshCalcVertexIndices_float_math_routine_102bc2d0.h"
#include "sqshSuQuadMeshPrepareControlPoints_do__CIpow_shared_step_102b4470.h"

uint32_t sqshSuQuadMeshPrepareControlPoints_do__CIpow_b(uint32_t pnx_entry, struct o_102baef0_1 *arg4, struct o_10003890_v392 *arg5, struct o_10062900_v141 *arg1, uintptr_t in_ebp, uint32_t in_ebx, uint32_t in_edi, uint32_t in_esi, uint32_t in_fswx, uintptr_t machine_ebp, uint32_t machine_ebx, uint32_t machine_edi, uint32_t machine_esi, uintptr_t arg_0x8, uintptr_t arg_0xc, double *pnx_st, unsigned *pnx_top, uint32_t pnx_fcw, uintptr_t *out_eax, uintptr_t *out_ebp, uintptr_t *out_ebx, uintptr_t *out_ecx, uintptr_t *out_edi, uintptr_t *out_edx, uintptr_t *out_esi)
{
    XI_ENTER
#ifdef XI_STACK
#define l_a0 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-160)))
#define l_9c (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-156)))
#define l_98 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-152)))
#define l_94 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-148)))
#define l_90 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-144)))
#define l_8c (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-140)))
#define l_88 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-136)))
#define l_84 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-132)))
#define l_80 (*(float *)(uintptr_t)(xi_my + (-128)))
#define l_7c (*(float *)(uintptr_t)(xi_my + (-124)))
#define l_78 (*(float *)(uintptr_t)(xi_my + (-120)))
#define l_74 (*(uint32_t *)(uintptr_t)(xi_my + (-116)))
#define l_70 (*(struct o_10001520_v178 **)(uintptr_t)(xi_my + (-112)))
#define l_6c (*(uint32_t *)(uintptr_t)(xi_my + (-108)))
#define l_68 (*(double *)(uintptr_t)(xi_my + (-104)))
#define l_60 (*(struct o_102ac560_v206 *)(uintptr_t)(xi_my + (-96)))
#define l_50 (*(struct o_102ac560_v206 *)(uintptr_t)(xi_my + (-80)))
#define l_40 (*(struct o_n23014 *)(uintptr_t)(xi_my + (-64)))
#else
    struct o_10005a40_v6732 l_a0;
    struct o_10005a40_v6732 l_9c;
    struct o_10005a40_v6732 l_98;
    struct o_10005a40_v6732 l_94;
    struct o_100013c0_t3 l_90;
    struct o_100013c0_t3 l_8c;
    struct o_10005a40_v6732 l_88;
    struct o_100013c0_t3 l_84;
    float l_80;
    float l_7c;
    float l_78;
    uint32_t l_74;
    struct o_10001520_v178 *l_70;
    uint32_t l_6c;
    double l_68;
    struct o_102ac560_v206 l_60;
    struct o_102ac560_v206 l_50;
    struct o_n23014 l_40;
#endif
    uintptr_t pnx_callee_eax = 0u;
    double d1;
    double d14;
    double d16;
    double d17;
    double d18;
    double d19;
    double d20;
    double d21;
    double d22;
    double d23;
    double d27;
    double d3;
    double d33;
    double d34;
    double d35;
    double d38;
    double d40;
    double d41;
    double d42;
    double d43;
    double d44;
    double d45;
    double d46;
    double d47;
    double d48;
    double d49;
    double d50;
    double d51;
    double d52;
    double d53;
    double d54;
    double d55;
    double d56;
    double d57;
    double d58;
    double d59;
    double d60;
    double d61;
    double d62;
    double d63;
    double d64;
    double d65;
    double d66;
    double d67;
    double d68;
    double d69;
    double d7;
    double d70;
    double d71;
    double d72;
    double d73;
    double d75;
    double d8;
    uintptr_t eax;
    uintptr_t ebp;
    uint32_t ebx;
    uintptr_t ecx;
    uintptr_t edx;
    uint32_t loc_6c;
    uintptr_t loc_70;
    uint32_t loc_74;
    uintptr_t loc_78;
    uintptr_t loc_7c;
    uintptr_t loc_80;
    uintptr_t t10;
    uint32_t t11;
    uintptr_t t12;
    uintptr_t t13;
    uint32_t t15;
    uintptr_t t2;
    uintptr_t t24;
    uintptr_t t25;
    uintptr_t t26;
    uint32_t t28;
    uint32_t t29;
    uint32_t t30;
    uintptr_t t31;
    uint32_t t32;
    uintptr_t t36;
    uintptr_t t37;
    uint32_t t39;
    uintptr_t t4;
    uint32_t t5;
    uint32_t t6;
    uint32_t t74;
    uintptr_t t9;
    double x0;
    double x1;
    double x2;
    switch (pnx_entry)
    {
        case 1:
            eax = (uint32_t)(*out_eax);
            ecx = (uint32_t)(*out_ecx);
            ebx = machine_ebx;
            in_ebp = machine_ebp;
            in_esi = machine_esi;
            in_edi = machine_edi;
            in_ebx = l_84.f_0;
            loc_80 = *(uint32_t *)&l_80;
            loc_7c = *(uint32_t *)&l_7c;
            *out_ebx = l_84.f_0;
            goto E_102baf3d;
        case 2:
            eax = (uint32_t)(*out_eax);
            ecx = (uint32_t)(*out_ecx);
            edx = (uint32_t)(*out_edx);
            ebx = machine_ebx;
            in_ebp = machine_ebp;
            in_esi = machine_esi;
            in_edi = machine_edi;
            in_ebx = l_84.f_0;
            loc_80 = *(uint32_t *)&l_80;
            loc_7c = *(uint32_t *)&l_7c;
            *out_ebx = l_84.f_0;
            goto E_102baf42;
        case 3:
            eax = (uint32_t)(*out_eax);
            ecx = (uint32_t)(*out_ecx);
            ebx = machine_ebx;
            in_ebp = machine_ebp;
            in_esi = machine_esi;
            in_edi = machine_edi;
            in_ebx = l_84.f_0;
            loc_80 = *(uint32_t *)&l_80;
            loc_7c = *(uint32_t *)&l_7c;
            *out_ebx = l_84.f_0;
            goto E_102baf68;
        case 4:
            eax = (uint32_t)(*out_eax);
            ecx = (uint32_t)(*out_ecx);
            ebx = machine_ebx;
            in_ebp = machine_ebp;
            in_esi = machine_esi;
            in_edi = machine_edi;
            in_ebx = l_84.f_0;
            loc_80 = *(uint32_t *)&l_80;
            loc_7c = *(uint32_t *)&l_7c;
            *out_ebx = l_84.f_0;
            goto E_102baf75;
        case 5:
            eax = (uint32_t)(*out_eax);
            ecx = (uint32_t)(*out_ecx);
            ebx = machine_ebx;
            in_ebp = machine_ebp;
            in_esi = machine_esi;
            in_edi = machine_edi;
            in_ebx = l_84.f_0;
            loc_80 = *(uint32_t *)&l_80;
            loc_7c = *(uint32_t *)&l_7c;
            *out_ebx = l_84.f_0;
            goto E_102baf7a;
        case 6:
            eax = (uint32_t)(*out_eax);
            ecx = (uint32_t)(*out_ecx);
            ebx = machine_ebx;
            in_ebp = machine_ebp;
            in_esi = machine_esi;
            in_edi = machine_edi;
            in_ebx = l_84.f_0;
            loc_80 = *(uint32_t *)&l_80;
            loc_7c = *(uint32_t *)&l_7c;
            *out_ebx = l_84.f_0;
            goto E_102baf85;
        case 7:
            eax = (uint32_t)(*out_eax);
            ecx = (uint32_t)(*out_ecx);
            ebx = machine_ebx;
            in_ebp = machine_ebp;
            in_esi = machine_esi;
            in_edi = machine_edi;
            in_ebx = l_84.f_0;
            loc_80 = *(uint32_t *)&l_80;
            loc_7c = *(uint32_t *)&l_7c;
            *out_ebx = l_84.f_0;
            goto E_102baf9c;
        case 8:
            eax = (uint32_t)(*out_eax);
            ecx = (uint32_t)(*out_ecx);
            edx = (uint32_t)(*out_edx);
            ebx = machine_ebx;
            in_ebp = machine_ebp;
            in_esi = machine_esi;
            in_edi = machine_edi;
            in_ebx = l_84.f_0;
            loc_80 = *(uint32_t *)&l_80;
            loc_7c = *(uint32_t *)&l_7c;
            *out_ebx = l_84.f_0;
            goto E_102bafa9;
        case 9:
            eax = (uint32_t)(*out_eax);
            ecx = (uint32_t)(*out_ecx);
            edx = (uint32_t)(*out_edx);
            ebx = machine_ebx;
            in_ebp = machine_ebp;
            in_esi = machine_esi;
            in_edi = machine_edi;
            in_ebx = l_84.f_0;
            loc_80 = *(uint32_t *)&l_80;
            loc_7c = *(uint32_t *)&l_7c;
            loc_78 = *(uint32_t *)&l_78;
            *out_ebx = l_84.f_0;
            goto E_102bafb4;
        case 10:
            eax = (uint32_t)(*out_eax);
            ecx = (uint32_t)(*out_ecx);
            edx = (uint32_t)(*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            goto E_102bafc1;
        case 11:
            eax = (uint32_t)(*out_eax);
            ecx = (uint32_t)(*out_ecx);
            edx = (uint32_t)(*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            x1 = xi_st(pnx_st, pnx_top, 0);
            x0 = xi_st(pnx_st, pnx_top, 1);
            (*pnx_top) = ((*pnx_top) + 2u) & 7u;
            goto E_102bafdf;
        case 12:
            eax = (uint32_t)(*out_eax);
            ecx = (uint32_t)(*out_ecx);
            edx = (uint32_t)(*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            x1 = xi_st(pnx_st, pnx_top, 0);
            x0 = xi_st(pnx_st, pnx_top, 1);
            (*pnx_top) = ((*pnx_top) + 2u) & 7u;
            goto E_102bb003;
        case 13:
            eax = (uint32_t)(*out_eax);
            ecx = (uint32_t)(*out_ecx);
            edx = (uint32_t)(*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            x1 = xi_st(pnx_st, pnx_top, 0);
            x0 = xi_st(pnx_st, pnx_top, 1);
            (*pnx_top) = ((*pnx_top) + 2u) & 7u;
            goto E_102bb01f;
        case 14:
            eax = (uint32_t)(*out_eax);
            ecx = (uint32_t)(*out_ecx);
            edx = (uint32_t)(*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            x2 = xi_st(pnx_st, pnx_top, 0);
            x1 = xi_st(pnx_st, pnx_top, 1);
            x0 = xi_st(pnx_st, pnx_top, 2);
            (*pnx_top) = ((*pnx_top) + 3u) & 7u;
            goto E_102bb03c;
        case 15:
            eax = (uint32_t)(*out_eax);
            ecx = (uint32_t)(*out_ecx);
            edx = (uint32_t)(*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            x2 = xi_st(pnx_st, pnx_top, 0);
            x1 = xi_st(pnx_st, pnx_top, 1);
            x0 = xi_st(pnx_st, pnx_top, 2);
            (*pnx_top) = ((*pnx_top) + 3u) & 7u;
            goto E_102bb043;
        case 16:
            eax = (uint32_t)(*out_eax);
            ecx = (uint32_t)(*out_ecx);
            edx = (uint32_t)(*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            x2 = xi_st(pnx_st, pnx_top, 0);
            x1 = xi_st(pnx_st, pnx_top, 1);
            x0 = xi_st(pnx_st, pnx_top, 2);
            (*pnx_top) = ((*pnx_top) + 3u) & 7u;
            goto E_102bb04e;
        case 17:
            eax = (uint32_t)(*out_eax);
            ecx = (uint32_t)(*out_ecx);
            edx = (uint32_t)(*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            x1 = xi_st(pnx_st, pnx_top, 0);
            x0 = xi_st(pnx_st, pnx_top, 1);
            (*pnx_top) = ((*pnx_top) + 2u) & 7u;
            goto E_102bb05d;
        case 18:
            eax = (uint32_t)(*out_eax);
            ecx = (uint32_t)(*out_ecx);
            edx = (uint32_t)(*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            x0 = xi_st(pnx_st, pnx_top, 0);
            (*pnx_top) = ((*pnx_top) + 1u) & 7u;
            goto E_102bb076;
        case 19:
            eax = (uint32_t)(*out_eax);
            ecx = (uint32_t)(*out_ecx);
            edx = (uint32_t)(*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            x0 = xi_st(pnx_st, pnx_top, 0);
            (*pnx_top) = ((*pnx_top) + 1u) & 7u;
            goto E_102bb088;
        case 20:
            eax = (uint32_t)(*out_eax);
            ecx = (uint32_t)(*out_ecx);
            edx = (uint32_t)(*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            x0 = xi_st(pnx_st, pnx_top, 0);
            (*pnx_top) = ((*pnx_top) + 1u) & 7u;
            goto E_102bb08d;
        case 21:
            eax = (uint32_t)(*out_eax);
            ecx = (uint32_t)(*out_ecx);
            edx = (uint32_t)(*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            x0 = xi_st(pnx_st, pnx_top, 0);
            (*pnx_top) = ((*pnx_top) + 1u) & 7u;
            goto E_102bb0a2;
        case 22:
            eax = (uint32_t)(*out_eax);
            ecx = (uint32_t)(*out_ecx);
            edx = (uint32_t)(*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            x0 = xi_st(pnx_st, pnx_top, 0);
            (*pnx_top) = ((*pnx_top) + 1u) & 7u;
            goto E_102bb0a7;
        case 23:
            eax = (uint32_t)(*out_eax);
            ecx = (uint32_t)(*out_ecx);
            edx = (uint32_t)(*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            x0 = xi_st(pnx_st, pnx_top, 0);
            (*pnx_top) = ((*pnx_top) + 1u) & 7u;
            goto E_102bb0b9;
        case 24:
            eax = (uint32_t)(*out_eax);
            ecx = (uint32_t)(*out_ecx);
            edx = (uint32_t)(*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            loc_74 = l_74;
            loc_70 = (uintptr_t)l_70;
            loc_6c = l_6c;
            x0 = xi_st(pnx_st, pnx_top, 0);
            (*pnx_top) = ((*pnx_top) + 1u) & 7u;
            goto E_102bb105;
        case 25:
            eax = (uint32_t)(*out_eax);
            ecx = (uint32_t)(*out_ecx);
            edx = (uint32_t)(*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            loc_78 = *(uint32_t *)&l_78;
            loc_74 = l_74;
            loc_70 = (uintptr_t)l_70;
            loc_6c = l_6c;
            x0 = xi_st(pnx_st, pnx_top, 0);
            (*pnx_top) = ((*pnx_top) + 1u) & 7u;
            goto E_102bb114;
        case 26:
            eax = (uint32_t)(*out_eax);
            ecx = (uint32_t)(*out_ecx);
            edx = (uint32_t)(*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            x1 = xi_st(pnx_st, pnx_top, 0);
            x0 = xi_st(pnx_st, pnx_top, 1);
            (*pnx_top) = ((*pnx_top) + 2u) & 7u;
            goto E_102bb128;
        case 27:
            eax = (uint32_t)(*out_eax);
            ecx = (uint32_t)(*out_ecx);
            edx = (uint32_t)(*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            x2 = xi_st(pnx_st, pnx_top, 0);
            x1 = xi_st(pnx_st, pnx_top, 1);
            x0 = xi_st(pnx_st, pnx_top, 2);
            (*pnx_top) = ((*pnx_top) + 3u) & 7u;
            goto E_102bb142;
        case 28:
            eax = (uint32_t)(*out_eax);
            ecx = (uint32_t)(*out_ecx);
            edx = (uint32_t)(*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            x2 = xi_st(pnx_st, pnx_top, 0);
            x1 = xi_st(pnx_st, pnx_top, 1);
            x0 = xi_st(pnx_st, pnx_top, 2);
            (*pnx_top) = ((*pnx_top) + 3u) & 7u;
            goto E_102bb155;
        case 29:
            eax = (uint32_t)(*out_eax);
            ecx = (uint32_t)(*out_ecx);
            edx = (uint32_t)(*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            loc_78 = *(uint32_t *)&l_78;
            x0 = xi_st(pnx_st, pnx_top, 0);
            (*pnx_top) = ((*pnx_top) + 1u) & 7u;
            goto E_102bb191;
        case 30:
            eax = (uint32_t)(*out_eax);
            ecx = (uint32_t)(*out_ecx);
            edx = (uint32_t)(*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            loc_78 = *(uint32_t *)&l_78;
            loc_74 = l_74;
            loc_70 = (uintptr_t)l_70;
            loc_6c = l_6c;
            x0 = xi_st(pnx_st, pnx_top, 0);
            (*pnx_top) = ((*pnx_top) + 1u) & 7u;
            goto E_102bb193;
        default:
            break;
    }
    d1 = (double)xi_as_f32((uint32_t)arg_0x8);
    t2 = arg_0x8;
    *(uint32_t *)&l_7c = (uint32_t)t2;
    l_84.f_0 = in_ebx;
    d3 = (double)xi_as_f32((uint32_t)arg_0xc);
    t4 = arg_0xc;
    *(uint32_t *)&l_80 = (uint32_t)t4;
    if (d1 != ((double)g_103295d8))
    {
        eax = ((uint32_t)t2 & 0xffff0000u) | ((uint16_t)xi_fsw(d3, (double)g_103295d8, (*pnx_top), 0u, in_fswx));
        ecx = t4;
        ebx = arg1->f_12c;
        loc_7c = t2;
        loc_80 = t4;
        goto L_102baf75;
    }
    eax = ((uint32_t)t2 & 0xffff0000u) | ((uint16_t)xi_fsw(d3, (double)g_103295d8, (*pnx_top), 0u, in_fswx));
    ecx = t4;
    ebx = arg1->f_12c;
    loc_7c = t2;
    loc_80 = t4;
E_102baf3d:;
    if (PARITY((((uint32_t)eax) >> 8u) & 0x44u))
    {
        goto L_102baf68;
    }
E_102baf42:;
    *(uint32_t *)&arg5->f_0 = *(uint32_t *)&arg4->a_0[0].f_0;
    t5 = *(uint32_t *)&arg4->a_0[0].f_4;
    *(uint32_t *)&arg5->f_4 = t5;
    t6 = *(uint32_t *)&arg4->a_0[0].f_8;
    *(uint32_t *)&arg5->f_8 = t6;
    *out_ebx = in_ebx;
    *out_esi = in_esi;
    *out_edi = in_edi;
    *out_ebp = in_ebp;
    *out_edx = t5;
    return t6;
L_102baf68:;
E_102baf68:;
    arg_0x8 = 0x34000000u;
L_102baf85:;
E_102baf85:;
    d7 = (double)xi_as_f32((uint32_t)arg_0x8);
    d8 = (double)xi_as_f32((uint32_t)arg_0xc);
    if ((xi_fsw(d7, d8, (*pnx_top), 0u, in_fswx) & 0x4100u) != 0u)
    {
    E_102bafa9:;
        t10 = arg_0xc;
        *(uint32_t *)&l_78 = (uint32_t)t10;
        edx = t10;
        loc_78 = t10;
    }
    else
    {
    E_102baf9c:;
        t9 = arg_0x8;
        *(uint32_t *)&l_78 = (uint32_t)t9;
        ecx = t9;
        edx = (uintptr_t)arg1;
        loc_78 = t9;
    }
E_102bafb4:;
    l_88.f_0 = in_ebp;
    l_8c.f_0 = in_esi;
    l_90.f_0 = in_edi;
    l_94.f_0 = loc_78;
    *out_ecx = ecx;
    *out_edx = edx;
    t11 = (uint32_t)sqshSuQuadMeshPrepareControlPoints_do__CIpow_shared_step(loc_78, in_fswx, xi_as_f32((uint32_t)loc_78), pnx_st, pnx_top, pnx_fcw);
    t12 = (*out_ecx);
    t13 = (*out_edx);
    eax = t11;
    ecx = t12;
    edx = t13;
E_102bafc1:;
    l_74 = (uint32_t)eax;
    l_68 = (double)((double)((int32_t)((uint32_t)eax)));
    *out_eax = (uint32_t)eax;
    d14 = g_1032abc8;
    xi_fpush(pnx_st, pnx_top, d14);
    xi_fpush(pnx_st, pnx_top, (double)((int32_t)((uint32_t)eax)));
    {
        l_90.f_0 = l_90.f_0;
        l_8c.f_0 = l_8c.f_0;
        l_88.f_0 = l_88.f_0;
        l_84.f_0 = l_84.f_0;
        *(uint32_t *)&l_80 = *(uint32_t *)&l_80;
        *(uint32_t *)&l_7c = *(uint32_t *)&l_7c;
        *(uint32_t *)&l_78 = *(uint32_t *)&l_78;
        pnx_callee_eax = (uint32_t)(*out_eax);
        t15 = (uint32_t)free_CIpow_10312cd0(pnx_st, pnx_top, pnx_fcw, &pnx_callee_eax);
    }
    d16 = xi_fpop(pnx_st, pnx_top);
    d17 = xi_fpop(pnx_st, pnx_top);
    eax = t15;
    x1 = d16;
    x0 = d17;
E_102bafdf:;
    d18 = xi_fr(pnx_fcw, ((double)xi_as_f32((uint32_t)arg_0x8)) * x1);
    arg_0x8 = xi_as_u32((float)((float)d18));
    d19 = xi_fr(pnx_fcw, x1 * ((double)xi_as_f32((uint32_t)arg_0xc)));
    if (!(d19 < g_1032ab90))
    {
        eax = (((uint32_t)eax) & 0xffff0000u) | ((uint16_t)xi_fsw(d19, g_1032ab90, (*pnx_top), 2u, in_fswx));
        x1 = d19;
    E_102bb01f:;
        d22 = (double)xi_as_f32((uint32_t)arg_0x8);
        d23 = (double)xi_as_f32((uint32_t)arg_0x8);
        if (!(d22 < g_1032ab90))
        {
            eax = (((uint32_t)eax) & 0xffff0000u) | ((uint16_t)xi_fsw(d22, g_1032ab90, (*pnx_top), 3u, in_fswx));
            x2 = xi_fr(pnx_fcw, d23 + d23);
        E_102bb043:;
            ebp = 1u;
            x2 = xi_fr(pnx_fcw, x2 - ((double)g_1032961c));
        }
        else
        {
            eax = (((uint32_t)eax) & 0xffff0000u) | ((uint16_t)xi_fsw(d22, g_1032ab90, (*pnx_top), 3u, in_fswx));
            x2 = xi_fr(pnx_fcw, d23 + d23);
        E_102bb03c:;
            ebp = 2u;
        }
    E_102bb04e:;
        arg_0x8 = xi_as_u32((float)((float)x2));
        x1 = xi_fr(pnx_fcw, xi_fr(pnx_fcw, x1 + x1) - ((double)g_1032961c));
    }
    else
    {
        eax = (((uint32_t)eax) & 0xffff0000u) | ((uint16_t)xi_fsw(d19, g_1032ab90, (*pnx_top), 2u, in_fswx));
        x1 = d19;
    E_102bb003:;
        d20 = (double)xi_as_f32((uint32_t)arg_0x8);
        d21 = xi_fr(pnx_fcw, xi_fr(pnx_fcw, d20 + d20) - ((double)g_1032961c));
        arg_0x8 = xi_as_u32((float)((float)d21));
        ebp = 0u;
        x1 = xi_fr(pnx_fcw, x1 + x1);
    }
E_102bb05d:;
    t24 = arg_0x8;
    arg_0xc = xi_as_u32((float)((float)x1));
    l_94.f_0 = (uintptr_t)(&l_50);
    l_98.f_0 = t24;
    *out_edx = t24;
    sqshQuadMeshCalcVertexIndices_float_math_routine((*out_ebp), (*out_ebx), (*out_edi), (*out_esi), xi_as_f32((uint32_t)t24), (uintptr_t)(&l_50), pnx_st, pnx_top, pnx_fcw);
    t25 = (*out_edx);
    edx = t25;
E_102bb076:;
    l_9c.f_0 = (uintptr_t)(&l_60);
    t26 = arg_0xc;
    l_a0.f_0 = t26;
    sqshQuadMeshCalcVertexIndices_float_math_routine((*out_ebp), (*out_ebx), (*out_edi), (*out_esi), xi_as_f32((uint32_t)t26), (uintptr_t)(&l_60), pnx_st, pnx_top, pnx_fcw);
E_102bb088:;
    ecx = 0u;
L_102bb08d:;
E_102bb08d:;
    if (((int32_t)(((uint32_t)ecx) & 0x80000003u)) >= 0)
    {
        eax = (uint32_t)(((int32_t)(((uint32_t)ecx) + (((uint32_t)(((int32_t)((uint32_t)ecx)) >> 0x1fu)) & 3u))) >> 2u);
        edx = ((uint32_t)ecx) & 0x80000003u;
    }
    else
    {
        eax = (uint32_t)(((int32_t)(((uint32_t)ecx) + (((uint32_t)(((int32_t)((uint32_t)ecx)) >> 0x1fu)) & 3u))) >> 2u);
        edx = ((uint32_t)ecx) & 0x80000003u;
    E_102bb0a2:;
        edx = ((((uint32_t)edx) - 1u) | 0xfffffffcu) + 1u;
    }
E_102bb0a7:;
    d27 = xi_fr(pnx_fcw, ((double)l_60.a_0[(int32_t)((uint32_t)eax)]) * ((double)l_50.a_0[(int32_t)((uint32_t)edx)]));
    l_40.a_0_4[(int32_t)((uint32_t)ecx)] = (float)((float)d27);
    if (((int32_t)(((uint32_t)ecx) + 1u)) < 16)
    {
        ecx = ((uint32_t)ecx) + 1u;
        goto L_102bb08d;
    }
E_102bb0b9:;
    *(uint32_t *)&l_78 = 1u;
    *(uint32_t *)&arg5->f_0 = *(uint32_t *)&arg4->a_0[0].f_0;
    t28 = *(uint32_t *)&arg4->a_0[0].f_4;
    *(uint32_t *)&arg5->f_4 = t28;
    t29 = *(uint32_t *)&arg4->a_0[0].f_8;
    *(uint32_t *)&arg5->f_8 = t29;
    t30 = (ebx * 0xcu) - 0x24u;
    l_6c = t30;
    t31 = *(uint32_t *)&(*(uint8_t *)(r_109f8220 + ((int32_t)t30) * XI_BY(1, 5)));
    l_70 = (struct o_10001520_v178 *)t31;
    t32 = (ebx * 2u) + 1u;
    l_74 = t32;
    if (((int32_t)((ebx * 2u) + 1u)) <= 1)
    {
        eax = t32;
        edx = t29;
    }
    else
    {
        eax = t32;
        loc_6c = t30;
        loc_70 = t31;
        loc_74 = t32;
    E_102bb105:;
        ebx = (((ebx + 4u) * (uint32_t)ebp) * 0x80u) + 0x40u;
        ebp = (uintptr_t)(&arg4->a_c[0].f_8);
        loc_78 = 1u;
    L_102bb114:;
    E_102bb114:;
        d33 = l_68;
        d34 = (double)((float *)loc_70)[(int32_t)((uint32_t)loc_78)];
        xi_fpush(pnx_st, pnx_top, d34);
        xi_fpush(pnx_st, pnx_top, d33);
        {
            l_90.f_0 = l_90.f_0;
            l_8c.f_0 = l_8c.f_0;
            l_88.f_0 = l_88.f_0;
            l_84.f_0 = l_84.f_0;
            *(uint32_t *)&l_80 = *(uint32_t *)&l_80;
            *(uint32_t *)&l_7c = *(uint32_t *)&l_7c;
            *(uint32_t *)&l_78 = (uint32_t)loc_78;
            pnx_callee_eax = (uint32_t)(*out_eax);
            free_CIpow_10312cd0(pnx_st, pnx_top, pnx_fcw, &pnx_callee_eax);
        }
        d35 = xi_fpop(pnx_st, pnx_top);
        x1 = d35;
    E_102bb128:;
        eax = 0u;
        ecx = (ebx + (*(uint32_t *)&(*(uint8_t *)(r_109f8220 + XI_BY(0x4, 0x8) + ((int32_t)l_6c)))) - (uintptr_t)(&l_40));
        x2 = (double)g_103295d8;
    L_102bb142:;
    E_102bb142:;
        if (((int32_t)(((uint32_t)eax) + 1u)) < 16)
        {
            x2 = xi_fr(pnx_fcw, x2 + xi_fr(pnx_fcw, ((double)(*(float *)&l_40.a_0_1[(int32_t)((((uint32_t)eax) * 4u) + ((uint32_t)ecx))])) * ((double)l_40.a_0_4[(int32_t)((uint32_t)eax)])));
            eax = ((uint32_t)eax) + 1u;
            goto L_102bb142;
        }
        edx = (((uint32_t)eax) * 4u) + ((uint32_t)ecx);
        x2 = xi_fr(pnx_fcw, x2 + xi_fr(pnx_fcw, ((double)(*(float *)&l_40.a_0_1[(int32_t)((((uint32_t)eax) * 4u) + ((uint32_t)ecx))])) * ((double)l_40.a_0_4[(int32_t)((uint32_t)eax)])));
    E_102bb155:;
        t36 = (*(uint32_t *)&l_78) + 1u;
        t37 = *(uint32_t *)&l_78;
        d38 = xi_fr(pnx_fcw, xi_fr(pnx_fcw, x2 * ((double)((float *)ebp)[-2])) * x1);
        *(uint32_t *)&l_78 = (uint32_t)t36;
        t39 = l_74;
        d40 = xi_fr(pnx_fcw, d38 + ((double)arg5->f_0));
        arg5->f_0 = (float)((float)d40);
        d41 = xi_fr(pnx_fcw, xi_fr(pnx_fcw, xi_fr(pnx_fcw, x2 * ((double)((float *)ebp)[-1])) * x1) + ((double)arg5->f_4));
        arg5->f_4 = (float)((float)d41);
        d42 = xi_fr(pnx_fcw, xi_fr(pnx_fcw, xi_fr(pnx_fcw, x2 * x1) * ((double)(*((float *)ebp)))) + ((double)arg5->f_8));
        arg5->f_8 = (float)((float)d42);
        if (((int32_t)((uint32_t)t37 + 1u)) < ((int32_t)t39))
        {
            eax = t36;
            ebx = ebx + 0x40u;
            ebp = (uintptr_t)(((float *)ebp) + (3));
            loc_78 = t36;
            loc_6c = l_6c;
            loc_70 = (uintptr_t)l_70;
            loc_74 = l_74;
            goto L_102bb114;
        }
        ecx = t39;
    E_102bb191:;
        eax = (uint32_t)ecx;
    }
E_102bb193:;
    d43 = (double)l_7c;
    d44 = (double)l_80;
    d45 = xi_fr(pnx_fcw, ((double)l_80) * xi_fr(pnx_fcw, d44 * d44));
    d46 = xi_fr(pnx_fcw, ((double)l_7c) * xi_fr(pnx_fcw, d43 * d43));
    l_78 = (float)((float)((double)((float)d45)));
    d47 = xi_fr(pnx_fcw, xi_fr(pnx_fcw, d45 * d46) * ((double)g_10340be4));
    d48 = xi_fr(pnx_fcw, xi_fr(pnx_fcw, d47 * ((double)arg4->a_0[(int32_t)((uint32_t)eax)].f_0)) + ((double)arg5->f_0));
    arg5->f_0 = (float)((float)d48);
    d49 = xi_fr(pnx_fcw, xi_fr(pnx_fcw, d47 * ((double)arg4->a_0[(int32_t)((uint32_t)eax)].f_4)) + ((double)arg5->f_4));
    arg5->f_4 = (float)((float)d49);
    d50 = xi_fr(pnx_fcw, xi_fr(pnx_fcw, d47 * ((double)arg4->a_0[(int32_t)((uint32_t)eax)].f_8)) + ((double)arg5->f_8));
    arg5->f_8 = (float)((float)d50);
    d51 = xi_fr(pnx_fcw, d46 * ((double)g_10337d24));
    d52 = xi_fr(pnx_fcw, xi_fr(pnx_fcw, d51 * ((double)arg4->a_c[(int32_t)((uint32_t)eax)].f_0)) + ((double)arg5->f_0));
    arg5->f_0 = (float)((float)d52);
    d53 = xi_fr(pnx_fcw, xi_fr(pnx_fcw, d51 * ((double)arg4->a_c[(int32_t)((uint32_t)eax)].f_4)) + ((double)arg5->f_4));
    arg5->f_4 = (float)((float)d53);
    d54 = xi_fr(pnx_fcw, xi_fr(pnx_fcw, d51 * ((double)arg4->a_c[(int32_t)((uint32_t)eax)].f_8)) + ((double)arg5->f_8));
    arg5->f_8 = (float)((float)d54);
    d55 = xi_fr(pnx_fcw, xi_fr(pnx_fcw, d46 * ((double)l_80)) * ((double)g_10337d24));
    d56 = xi_fr(pnx_fcw, xi_fr(pnx_fcw, d55 * ((double)arg4->a_18[(int32_t)((uint32_t)eax)].f_0)) + ((double)arg5->f_0));
    arg5->f_0 = (float)((float)d56);
    d57 = xi_fr(pnx_fcw, xi_fr(pnx_fcw, d55 * ((double)arg4->a_18[(int32_t)((uint32_t)eax)].f_4)) + ((double)arg5->f_4));
    arg5->f_4 = (float)((float)d57);
    d58 = xi_fr(pnx_fcw, xi_fr(pnx_fcw, d55 * ((double)arg4->a_18[(int32_t)((uint32_t)eax)].f_8)) + ((double)arg5->f_8));
    arg5->f_8 = (float)((float)d58);
    d59 = xi_fr(pnx_fcw, xi_fr(pnx_fcw, d46 * xi_fr(pnx_fcw, d44 * d44)) * ((double)g_10329a08));
    d60 = xi_fr(pnx_fcw, xi_fr(pnx_fcw, d59 * ((double)arg4->a_24[(int32_t)((uint32_t)eax)].f_0)) + ((double)arg5->f_0));
    arg5->f_0 = (float)((float)d60);
    d61 = xi_fr(pnx_fcw, xi_fr(pnx_fcw, d59 * ((double)arg4->a_24[(int32_t)((uint32_t)eax)].f_4)) + ((double)arg5->f_4));
    arg5->f_4 = (float)((float)d61);
    d62 = xi_fr(pnx_fcw, xi_fr(pnx_fcw, d59 * ((double)arg4->a_24[(int32_t)((uint32_t)eax)].f_8)) + ((double)arg5->f_8));
    arg5->f_8 = (float)((float)d62);
    d63 = xi_fr(pnx_fcw, ((double)((float)d45)) * ((double)g_10337d24));
    d64 = xi_fr(pnx_fcw, xi_fr(pnx_fcw, d63 * ((double)arg4->a_30[(int32_t)((uint32_t)eax)].f_0)) + ((double)arg5->f_0));
    arg5->f_0 = (float)((float)d64);
    d65 = xi_fr(pnx_fcw, xi_fr(pnx_fcw, d63 * ((double)arg4->a_30[(int32_t)((uint32_t)eax)].f_4)) + ((double)arg5->f_4));
    arg5->f_4 = (float)((float)d65);
    d66 = xi_fr(pnx_fcw, xi_fr(pnx_fcw, d63 * ((double)arg4->a_30[(int32_t)((uint32_t)eax)].f_8)) + ((double)arg5->f_8));
    arg5->f_8 = (float)((float)d66);
    d67 = xi_fr(pnx_fcw, xi_fr(pnx_fcw, ((double)((float)d45)) * ((double)l_7c)) * ((double)g_10337d24));
    d68 = xi_fr(pnx_fcw, xi_fr(pnx_fcw, d67 * ((double)arg4->a_3c[(int32_t)((uint32_t)eax)].f_0)) + ((double)arg5->f_0));
    arg5->f_0 = (float)((float)d68);
    d69 = xi_fr(pnx_fcw, xi_fr(pnx_fcw, d67 * ((double)arg4->a_3c[(int32_t)((uint32_t)eax)].f_4)) + ((double)arg5->f_4));
    arg5->f_4 = (float)((float)d69);
    d70 = xi_fr(pnx_fcw, xi_fr(pnx_fcw, d67 * ((double)arg4->a_3c[(int32_t)((uint32_t)eax)].f_8)) + ((double)arg5->f_8));
    arg5->f_8 = (float)((float)d70);
    d71 = xi_fr(pnx_fcw, xi_fr(pnx_fcw, xi_fr(pnx_fcw, d43 * d43) * ((double)((float)d45))) * ((double)g_10329a08));
    d72 = xi_fr(pnx_fcw, xi_fr(pnx_fcw, d71 * ((double)arg4->a_48[(int32_t)((uint32_t)eax)].f_0)) + ((double)arg5->f_0));
    arg5->f_0 = (float)((float)d72);
    d73 = xi_fr(pnx_fcw, xi_fr(pnx_fcw, d71 * ((double)arg4->a_48[(int32_t)((uint32_t)eax)].f_4)) + ((double)arg5->f_4));
    arg5->f_4 = (float)((float)d73);
    t74 = l_90.f_0;
    d75 = xi_fr(pnx_fcw, xi_fr(pnx_fcw, d71 * ((double)arg4->a_48[(int32_t)((uint32_t)eax)].f_8)) + ((double)arg5->f_8));
    arg5->f_8 = (float)((float)d75);
    *out_ebx = l_84.f_0;
    *out_esi = l_8c.f_0;
    *out_edi = t74;
    *out_ebp = l_88.f_0;
    *out_edx = (uint32_t)edx;
    xi_fpush(pnx_st, pnx_top, x0);
    return (((uint32_t)eax) * 3u) + 0x12u;
L_102baf75:;
E_102baf75:;
    if (!PARITY((((uint32_t)eax) >> 8u) & 0x44u))
    {
    E_102baf7a:;
        arg_0xc = 0x34000000u;
    }
    goto L_102baf85;
    return 0u;
}

#undef l_40
#undef l_50
#undef l_60
#undef l_68
#undef l_6c
#undef l_70
#undef l_74
#undef l_78
#undef l_7c
#undef l_80
#undef l_84
#undef l_88
#undef l_8c
#undef l_90
#undef l_94
#undef l_98
#undef l_9c
#undef l_a0

/* the judge's shim includes this file and calls it with 32-bit words */
#define sqshSuQuadMeshPrepareControlPoints_do__CIpow_b(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a11, a12, a13, a14, a15, a16, a17, a18, a19, a20, a21, a22, a23, a24, a25) (XI_SP(a13) sqshSuQuadMeshPrepareControlPoints_do__CIpow_b(((a0) == 0x102baf3du ? 1u : (a0) == 0x102baf42u ? 2u : (a0) == 0x102baf68u ? 3u : (a0) == 0x102baf75u ? 4u : (a0) == 0x102baf7au ? 5u : (a0) == 0x102baf85u ? 6u : (a0) == 0x102baf9cu ? 7u : (a0) == 0x102bafa9u ? 8u : (a0) == 0x102bafb4u ? 9u : (a0) == 0x102bafc1u ? 10u : (a0) == 0x102bafdfu ? 11u : (a0) == 0x102bb003u ? 12u : (a0) == 0x102bb01fu ? 13u : (a0) == 0x102bb03cu ? 14u : (a0) == 0x102bb043u ? 15u : (a0) == 0x102bb04eu ? 16u : (a0) == 0x102bb05du ? 17u : (a0) == 0x102bb076u ? 18u : (a0) == 0x102bb088u ? 19u : (a0) == 0x102bb08du ? 20u : (a0) == 0x102bb0a2u ? 21u : (a0) == 0x102bb0a7u ? 22u : (a0) == 0x102bb0b9u ? 23u : (a0) == 0x102bb105u ? 24u : (a0) == 0x102bb114u ? 25u : (a0) == 0x102bb128u ? 26u : (a0) == 0x102bb142u ? 27u : (a0) == 0x102bb155u ? 28u : (a0) == 0x102bb191u ? 29u : (a0) == 0x102bb193u ? 30u : 0u), (struct o_102baef0_1 *)(uintptr_t)(a1), (struct o_10003890_v392 *)(uintptr_t)(a2), (struct o_10062900_v141 *)(uintptr_t)(a3), (uintptr_t)(uintptr_t)(a4), (a5), (a6), (a7), (a8), (uintptr_t)(uintptr_t)(a9), (a10), (a11), (a12), (uintptr_t)(uintptr_t)(a14), (uintptr_t)(uintptr_t)(a15), (a16), (a17), (a18), (uintptr_t *)(uintptr_t)(a19), (uintptr_t *)(uintptr_t)(a20), (uintptr_t *)(uintptr_t)(a21), (uintptr_t *)(uintptr_t)(a22), (uintptr_t *)(uintptr_t)(a23), (uintptr_t *)(uintptr_t)(a24), (uintptr_t *)(uintptr_t)(a25)))
