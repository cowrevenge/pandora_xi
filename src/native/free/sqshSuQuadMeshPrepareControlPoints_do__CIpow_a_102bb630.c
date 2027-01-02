/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_102bb630 */
#define XI_TYPED
#include "sqshSuQuadMeshPrepareControlPoints_do__CIpow_a_102bb630.h"
#include "free_CIpow_10312cd0_10312cd0.h"
#include "sqshQuadMeshCalcVertexIndices_float_math_routine_102bc2d0.h"
#include "sqshSuQuadMeshPrepareControlPoints_do__CIpow_shared_step_102b4470.h"

uintptr_t sqshSuQuadMeshPrepareControlPoints_do__CIpow_a(uint32_t pnx_entry, uintptr_t in_ebp, uintptr_t in_ebx, uint32_t in_edi, uint32_t in_edx, uintptr_t in_esi, uint32_t in_fswx, void *machine_ebp, struct o_10057fb0_v27459 *machine_ebx, uint32_t machine_edi, struct o_10003640_1 *machine_esi, uintptr_t arg_0x8, uintptr_t arg_0xc, struct o_102bb630_14 *arg_0x10, struct o_102bb630_15 *arg_0x14, double *pnx_st, unsigned *pnx_top, uint32_t pnx_fcw, uintptr_t *out_eax, uintptr_t *out_ebp, uintptr_t *out_ebx, uintptr_t *out_ecx, uintptr_t *out_edi, uintptr_t *out_edx, uintptr_t *out_esi)
{
    XI_ENTER
#ifdef XI_STACK
#define l_98 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-152)))
#define l_94 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-148)))
#define l_90 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-144)))
#define l_8c (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-140)))
#define l_88 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-136)))
#define l_84 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-132)))
#define l_80 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-128)))
#define l_7c (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-124)))
#define l_78 (*(float *)(uintptr_t)(xi_my + (-120)))
#define l_74 (*(float *)(uintptr_t)(xi_my + (-116)))
#define l_70 (*(float *)(uintptr_t)(xi_my + (-112)))
#define l_6c (*(struct o_10001520_v178 **)(uintptr_t)(xi_my + (-108)))
#define l_68 (*(double *)(uintptr_t)(xi_my + (-104)))
#define l_60 (*(struct o_102ac560_v206 *)(uintptr_t)(xi_my + (-96)))
#define l_50 (*(struct o_102ac560_v206 *)(uintptr_t)(xi_my + (-80)))
#define l_40 (*(struct o_n23014 *)(uintptr_t)(xi_my + (-64)))
#else
    struct o_10005a40_v6732 l_98;
    struct o_10005a40_v6732 l_94;
    struct o_10005a40_v6732 l_90;
    struct o_10005a40_v6732 l_8c;
    struct o_100013c0_t3 l_88;
    struct o_10005a40_v6732 l_84;
    struct o_10005a40_v6732 l_80;
    struct o_10005a40_v6732 l_7c;
    float l_78;
    float l_74;
    float l_70;
    struct o_10001520_v178 *l_6c;
    double l_68;
    struct o_102ac560_v206 l_60;
    struct o_102ac560_v206 l_50;
    struct o_n23014 l_40;
#endif
    uintptr_t pnx_callee_eax = 0u;
    double d1;
    double d10;
    double d11;
    double d17;
    double d19;
    double d20;
    double d21;
    double d22;
    double d23;
    double d24;
    double d25;
    double d26;
    double d30;
    double d36;
    double d37;
    double d38;
    double d4;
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
    double d70;
    double d72;
    double d73;
    double d74;
    double d75;
    double d76;
    double d77;
    uintptr_t eax;
    uintptr_t ebp;
    uintptr_t ebx;
    uintptr_t ecx;
    uint32_t edi;
    uintptr_t edx;
    uintptr_t esi;
    uintptr_t loc_6c;
    uintptr_t loc_70;
    uintptr_t loc_74;
    uintptr_t loc_78;
    uintptr_t t12;
    uintptr_t t13;
    uintptr_t t14;
    uintptr_t t15;
    uintptr_t t16;
    uintptr_t t18;
    uintptr_t t2;
    uintptr_t t27;
    uintptr_t t28;
    uintptr_t t29;
    uintptr_t t3;
    uint32_t t31;
    struct o_102bb630_14 *t32;
    struct o_102bb630_15 *t33;
    uint32_t t34;
    uint32_t t35;
    uintptr_t t39;
    uintptr_t t40;
    uint32_t t5;
    struct o_102bb630_14 *t6;
    struct o_102bb630_15 *t7;
    uint32_t t71;
    uint32_t t8;
    uintptr_t t9;
    double x0;
    double x1;
    double x2;
    switch (pnx_entry)
    {
        case 1:
            eax = (*out_eax);
            ecx = (uint32_t)(*out_ecx);
            in_edx = (uint32_t)(*out_edx);
            in_ebx = (uintptr_t)machine_ebx;
            in_ebp = (uintptr_t)machine_ebp;
            in_esi = (uintptr_t)machine_esi;
            in_edi = machine_edi;
            loc_78 = *(uint32_t *)&l_78;
            loc_74 = *(uint32_t *)&l_74;
            goto E_102bb66c;
        case 2:
            eax = (*out_eax);
            ecx = (uint32_t)(*out_ecx);
            edx = (uint32_t)(*out_edx);
            in_ebx = (uintptr_t)machine_ebx;
            in_ebp = (uintptr_t)machine_ebp;
            in_esi = (uintptr_t)machine_esi;
            in_edi = machine_edi;
            loc_78 = *(uint32_t *)&l_78;
            loc_74 = *(uint32_t *)&l_74;
            goto E_102bb671;
        case 3:
            eax = (*out_eax);
            ecx = (uint32_t)(*out_ecx);
            in_edx = (uint32_t)(*out_edx);
            in_ebx = (uintptr_t)machine_ebx;
            in_ebp = (uintptr_t)machine_ebp;
            in_esi = (uintptr_t)machine_esi;
            in_edi = machine_edi;
            loc_78 = *(uint32_t *)&l_78;
            loc_74 = *(uint32_t *)&l_74;
            goto E_102bb693;
        case 4:
            eax = (*out_eax);
            ecx = (uint32_t)(*out_ecx);
            in_edx = (uint32_t)(*out_edx);
            in_ebx = (uintptr_t)machine_ebx;
            in_ebp = (uintptr_t)machine_ebp;
            in_esi = (uintptr_t)machine_esi;
            in_edi = machine_edi;
            loc_78 = *(uint32_t *)&l_78;
            loc_74 = *(uint32_t *)&l_74;
            goto E_102bb6a0;
        case 5:
            eax = (*out_eax);
            ecx = (uint32_t)(*out_ecx);
            in_edx = (uint32_t)(*out_edx);
            in_ebx = (uintptr_t)machine_ebx;
            in_ebp = (uintptr_t)machine_ebp;
            in_esi = (uintptr_t)machine_esi;
            in_edi = machine_edi;
            loc_78 = *(uint32_t *)&l_78;
            loc_74 = *(uint32_t *)&l_74;
            goto E_102bb6a5;
        case 6:
            eax = (*out_eax);
            ecx = (uint32_t)(*out_ecx);
            in_edx = (uint32_t)(*out_edx);
            in_ebx = (uintptr_t)machine_ebx;
            in_ebp = (uintptr_t)machine_ebp;
            in_esi = (uintptr_t)machine_esi;
            in_edi = machine_edi;
            loc_78 = *(uint32_t *)&l_78;
            loc_74 = *(uint32_t *)&l_74;
            goto E_102bb6b0;
        case 7:
            eax = (*out_eax);
            ecx = (uint32_t)(*out_ecx);
            in_edx = (uint32_t)(*out_edx);
            in_ebx = (uintptr_t)machine_ebx;
            in_ebp = (uintptr_t)machine_ebp;
            in_esi = (uintptr_t)machine_esi;
            in_edi = machine_edi;
            loc_78 = *(uint32_t *)&l_78;
            loc_74 = *(uint32_t *)&l_74;
            goto E_102bb6c7;
        case 8:
            eax = (*out_eax);
            ecx = (uint32_t)(*out_ecx);
            edx = (uint32_t)(*out_edx);
            in_ebx = (uintptr_t)machine_ebx;
            in_ebp = (uintptr_t)machine_ebp;
            in_esi = (uintptr_t)machine_esi;
            in_edi = machine_edi;
            loc_78 = *(uint32_t *)&l_78;
            loc_74 = *(uint32_t *)&l_74;
            goto E_102bb6d4;
        case 9:
            eax = (*out_eax);
            ecx = (uint32_t)(*out_ecx);
            edx = (uint32_t)(*out_edx);
            in_ebx = (uintptr_t)machine_ebx;
            in_ebp = (uintptr_t)machine_ebp;
            in_esi = (uintptr_t)machine_esi;
            in_edi = machine_edi;
            loc_78 = *(uint32_t *)&l_78;
            loc_74 = *(uint32_t *)&l_74;
            loc_70 = *(uint32_t *)&l_70;
            goto E_102bb6df;
        case 10:
            eax = (*out_eax);
            ecx = (uint32_t)(*out_ecx);
            edx = (uint32_t)(*out_edx);
            ebx = (uintptr_t)machine_ebx;
            ebp = (uintptr_t)machine_ebp;
            esi = (uintptr_t)machine_esi;
            edi = machine_edi;
            goto E_102bb6ed;
        case 11:
            eax = (*out_eax);
            ecx = (uint32_t)(*out_ecx);
            edx = (uint32_t)(*out_edx);
            ebx = (uintptr_t)machine_ebx;
            ebp = (uintptr_t)machine_ebp;
            esi = (uintptr_t)machine_esi;
            edi = machine_edi;
            x1 = xi_st(pnx_st, pnx_top, 0);
            x0 = xi_st(pnx_st, pnx_top, 1);
            (*pnx_top) = ((*pnx_top) + 2u) & 7u;
            goto E_102bb70b;
        case 12:
            eax = (*out_eax);
            ecx = (uint32_t)(*out_ecx);
            edx = (uint32_t)(*out_edx);
            ebx = (uintptr_t)machine_ebx;
            ebp = (uintptr_t)machine_ebp;
            esi = (uintptr_t)machine_esi;
            edi = machine_edi;
            x1 = xi_st(pnx_st, pnx_top, 0);
            x0 = xi_st(pnx_st, pnx_top, 1);
            (*pnx_top) = ((*pnx_top) + 2u) & 7u;
            goto E_102bb72f;
        case 13:
            eax = (*out_eax);
            ecx = (uint32_t)(*out_ecx);
            edx = (uint32_t)(*out_edx);
            ebx = (uintptr_t)machine_ebx;
            ebp = (uintptr_t)machine_ebp;
            esi = (uintptr_t)machine_esi;
            edi = machine_edi;
            x1 = xi_st(pnx_st, pnx_top, 0);
            x0 = xi_st(pnx_st, pnx_top, 1);
            (*pnx_top) = ((*pnx_top) + 2u) & 7u;
            goto E_102bb74b;
        case 14:
            eax = (*out_eax);
            ecx = (uint32_t)(*out_ecx);
            edx = (uint32_t)(*out_edx);
            ebx = (uintptr_t)machine_ebx;
            ebp = (uintptr_t)machine_ebp;
            esi = (uintptr_t)machine_esi;
            edi = machine_edi;
            x2 = xi_st(pnx_st, pnx_top, 0);
            x1 = xi_st(pnx_st, pnx_top, 1);
            x0 = xi_st(pnx_st, pnx_top, 2);
            (*pnx_top) = ((*pnx_top) + 3u) & 7u;
            goto E_102bb768;
        case 15:
            eax = (*out_eax);
            ecx = (uint32_t)(*out_ecx);
            edx = (uint32_t)(*out_edx);
            ebx = (uintptr_t)machine_ebx;
            ebp = (uintptr_t)machine_ebp;
            esi = (uintptr_t)machine_esi;
            edi = machine_edi;
            x2 = xi_st(pnx_st, pnx_top, 0);
            x1 = xi_st(pnx_st, pnx_top, 1);
            x0 = xi_st(pnx_st, pnx_top, 2);
            (*pnx_top) = ((*pnx_top) + 3u) & 7u;
            goto E_102bb76f;
        case 16:
            eax = (*out_eax);
            ecx = (uint32_t)(*out_ecx);
            edx = (uint32_t)(*out_edx);
            ebx = (uintptr_t)machine_ebx;
            ebp = (uintptr_t)machine_ebp;
            esi = (uintptr_t)machine_esi;
            edi = machine_edi;
            x2 = xi_st(pnx_st, pnx_top, 0);
            x1 = xi_st(pnx_st, pnx_top, 1);
            x0 = xi_st(pnx_st, pnx_top, 2);
            (*pnx_top) = ((*pnx_top) + 3u) & 7u;
            goto E_102bb77a;
        case 17:
            eax = (*out_eax);
            ecx = (uint32_t)(*out_ecx);
            edx = (uint32_t)(*out_edx);
            ebx = (uintptr_t)machine_ebx;
            ebp = (uintptr_t)machine_ebp;
            esi = (uintptr_t)machine_esi;
            edi = machine_edi;
            x1 = xi_st(pnx_st, pnx_top, 0);
            x0 = xi_st(pnx_st, pnx_top, 1);
            (*pnx_top) = ((*pnx_top) + 2u) & 7u;
            goto E_102bb789;
        case 18:
            eax = (*out_eax);
            ecx = (uint32_t)(*out_ecx);
            edx = (uint32_t)(*out_edx);
            ebx = (uintptr_t)machine_ebx;
            ebp = (uintptr_t)machine_ebp;
            esi = (uintptr_t)machine_esi;
            edi = machine_edi;
            x0 = xi_st(pnx_st, pnx_top, 0);
            (*pnx_top) = ((*pnx_top) + 1u) & 7u;
            goto E_102bb7a2;
        case 19:
            eax = (*out_eax);
            ecx = (uint32_t)(*out_ecx);
            edx = (uint32_t)(*out_edx);
            ebx = (uintptr_t)machine_ebx;
            ebp = (uintptr_t)machine_ebp;
            esi = (uintptr_t)machine_esi;
            edi = machine_edi;
            x0 = xi_st(pnx_st, pnx_top, 0);
            (*pnx_top) = ((*pnx_top) + 1u) & 7u;
            goto E_102bb7b4;
        case 20:
            eax = (*out_eax);
            ecx = (uint32_t)(*out_ecx);
            edx = (uint32_t)(*out_edx);
            ebx = (uintptr_t)machine_ebx;
            ebp = (uintptr_t)machine_ebp;
            esi = (uintptr_t)machine_esi;
            edi = machine_edi;
            x0 = xi_st(pnx_st, pnx_top, 0);
            (*pnx_top) = ((*pnx_top) + 1u) & 7u;
            goto E_102bb7b9;
        case 21:
            eax = (*out_eax);
            ecx = (uint32_t)(*out_ecx);
            edx = (uint32_t)(*out_edx);
            ebx = (uintptr_t)machine_ebx;
            ebp = (uintptr_t)machine_ebp;
            esi = (uintptr_t)machine_esi;
            edi = machine_edi;
            x0 = xi_st(pnx_st, pnx_top, 0);
            (*pnx_top) = ((*pnx_top) + 1u) & 7u;
            goto E_102bb7ce;
        case 22:
            eax = (*out_eax);
            ecx = (uint32_t)(*out_ecx);
            edx = (uint32_t)(*out_edx);
            ebx = (uintptr_t)machine_ebx;
            ebp = (uintptr_t)machine_ebp;
            esi = (uintptr_t)machine_esi;
            edi = machine_edi;
            x0 = xi_st(pnx_st, pnx_top, 0);
            (*pnx_top) = ((*pnx_top) + 1u) & 7u;
            goto E_102bb7d3;
        case 23:
            eax = (*out_eax);
            ecx = (uint32_t)(*out_ecx);
            edx = (uint32_t)(*out_edx);
            ebx = (uintptr_t)machine_ebx;
            ebp = (uintptr_t)machine_ebp;
            esi = (uintptr_t)machine_esi;
            edi = machine_edi;
            x0 = xi_st(pnx_st, pnx_top, 0);
            (*pnx_top) = ((*pnx_top) + 1u) & 7u;
            goto E_102bb7e5;
        case 24:
            eax = (*out_eax);
            ecx = (uint32_t)(*out_ecx);
            edx = (uint32_t)(*out_edx);
            ebx = (uintptr_t)machine_ebx;
            ebp = (uintptr_t)machine_ebp;
            esi = (uintptr_t)machine_esi;
            edi = machine_edi;
            loc_6c = (uintptr_t)l_6c;
            x0 = xi_st(pnx_st, pnx_top, 0);
            (*pnx_top) = ((*pnx_top) + 1u) & 7u;
            goto E_102bb823;
        case 25:
            eax = (*out_eax);
            ecx = (uint32_t)(*out_ecx);
            edx = (uint32_t)(*out_edx);
            ebx = (uintptr_t)machine_ebx;
            ebp = (uintptr_t)machine_ebp;
            esi = (uintptr_t)machine_esi;
            edi = machine_edi;
            x1 = xi_st(pnx_st, pnx_top, 0);
            x0 = xi_st(pnx_st, pnx_top, 1);
            (*pnx_top) = ((*pnx_top) + 2u) & 7u;
            goto E_102bb837;
        case 26:
            eax = (*out_eax);
            ecx = (uint32_t)(*out_ecx);
            edx = (uint32_t)(*out_edx);
            ebx = (uintptr_t)machine_ebx;
            ebp = (uintptr_t)machine_ebp;
            esi = (uintptr_t)machine_esi;
            edi = machine_edi;
            x2 = xi_st(pnx_st, pnx_top, 0);
            x1 = xi_st(pnx_st, pnx_top, 1);
            x0 = xi_st(pnx_st, pnx_top, 2);
            (*pnx_top) = ((*pnx_top) + 3u) & 7u;
            goto E_102bb84d;
        case 27:
            eax = (*out_eax);
            ecx = (uint32_t)(*out_ecx);
            edx = (uint32_t)(*out_edx);
            ebx = (uintptr_t)machine_ebx;
            ebp = (uintptr_t)machine_ebp;
            esi = (uintptr_t)machine_esi;
            edi = machine_edi;
            x2 = xi_st(pnx_st, pnx_top, 0);
            x1 = xi_st(pnx_st, pnx_top, 1);
            x0 = xi_st(pnx_st, pnx_top, 2);
            (*pnx_top) = ((*pnx_top) + 3u) & 7u;
            goto E_102bb860;
        case 28:
            eax = (*out_eax);
            ecx = (uint32_t)(*out_ecx);
            edx = (uint32_t)(*out_edx);
            ebx = (uintptr_t)machine_ebx;
            ebp = (uintptr_t)machine_ebp;
            esi = (uintptr_t)machine_esi;
            edi = machine_edi;
            x0 = xi_st(pnx_st, pnx_top, 0);
            (*pnx_top) = ((*pnx_top) + 1u) & 7u;
            goto E_102bb899;
        default:
            break;
    }
    d1 = (double)xi_as_f32((uint32_t)arg_0x8);
    t2 = arg_0x8;
    *(uint32_t *)&l_74 = (uint32_t)t2;
    t3 = arg_0xc;
    *(uint32_t *)&l_78 = (uint32_t)t3;
    d4 = (double)xi_as_f32((uint32_t)arg_0xc);
    if (d1 != ((double)g_103295d8))
    {
        eax = ((uint32_t)t2 & 0xffff0000u) | ((uint16_t)xi_fsw(d4, (double)g_103295d8, (*pnx_top), 0u, in_fswx));
        ecx = t3;
        loc_74 = t2;
        loc_78 = t3;
        goto L_102bb6a0;
    }
    eax = ((uint32_t)t2 & 0xffff0000u) | ((uint16_t)xi_fsw(d4, (double)g_103295d8, (*pnx_top), 0u, in_fswx));
    ecx = t3;
    loc_74 = t2;
    loc_78 = t3;
E_102bb66c:;
    if (PARITY(((uint32_t)eax >> 8u) & 0x44u))
    {
        goto L_102bb693;
    }
E_102bb671:;
    t5 = arg_0x10->f_0;
    t6 = arg_0x10;
    t7 = arg_0x14;
    t7->f_0 = t5;
    t8 = t6->f_4;
    t7->f_4 = t8;
    t9 = t6->f_8;
    t7->f_8 = (uint32_t)t9;
    *out_ebx = in_ebx;
    *out_esi = in_esi;
    *out_edi = in_edi;
    *out_ebp = in_ebp;
    *out_edx = t8;
    return t9;
L_102bb693:;
E_102bb693:;
    arg_0x8 = 0x34000000u;
L_102bb6b0:;
E_102bb6b0:;
    d10 = (double)xi_as_f32((uint32_t)arg_0x8);
    d11 = (double)xi_as_f32((uint32_t)arg_0xc);
    if ((xi_fsw(d10, d11, (*pnx_top), 0u, in_fswx) & 0x4100u) != 0u)
    {
    E_102bb6d4:;
        t13 = arg_0xc;
        *(uint32_t *)&l_70 = (uint32_t)t13;
        edx = t13;
        loc_70 = t13;
    }
    else
    {
    E_102bb6c7:;
        t12 = arg_0x8;
        *(uint32_t *)&l_70 = (uint32_t)t12;
        ecx = t12;
        edx = in_edx;
        loc_70 = t12;
    }
E_102bb6df:;
    l_7c.f_0 = in_ebx;
    l_80.f_0 = in_ebp;
    l_84.f_0 = in_esi;
    l_88.f_0 = in_edi;
    l_8c.f_0 = loc_70;
    *out_ecx = ecx;
    *out_edx = edx;
    t14 = sqshSuQuadMeshPrepareControlPoints_do__CIpow_shared_step(loc_70, in_fswx, xi_as_f32((uint32_t)loc_70), pnx_st, pnx_top, pnx_fcw);
    t15 = (*out_ecx);
    t16 = (*out_edx);
    eax = t14;
    ecx = t15;
    edx = t16;
E_102bb6ed:;
    *(uint32_t *)&l_70 = (uint32_t)eax;
    l_68 = (double)((double)((int32_t)eax));
    *out_eax = eax;
    d17 = g_1032abc8;
    xi_fpush(pnx_st, pnx_top, d17);
    xi_fpush(pnx_st, pnx_top, (double)((int32_t)eax));
    {
        pnx_callee_eax = (*out_eax);
        t18 = free_CIpow_10312cd0(pnx_st, pnx_top, pnx_fcw, &pnx_callee_eax);
    }
    d19 = xi_fpop(pnx_st, pnx_top);
    d20 = xi_fpop(pnx_st, pnx_top);
    eax = t18;
    x1 = d19;
    x0 = d20;
E_102bb70b:;
    d21 = xi_fr(pnx_fcw, ((double)xi_as_f32((uint32_t)arg_0x8)) * x1);
    arg_0x8 = xi_as_u32((float)((float)d21));
    d22 = xi_fr(pnx_fcw, x1 * ((double)xi_as_f32((uint32_t)arg_0xc)));
    if (!(d22 < g_1032ab90))
    {
        eax = ((uint32_t)eax & 0xffff0000u) | ((uint16_t)xi_fsw(d22, g_1032ab90, (*pnx_top), 2u, in_fswx));
        x1 = d22;
    E_102bb74b:;
        d25 = (double)xi_as_f32((uint32_t)arg_0x8);
        d26 = (double)xi_as_f32((uint32_t)arg_0x8);
        if (!(d25 < g_1032ab90))
        {
            eax = ((uint32_t)eax & 0xffff0000u) | ((uint16_t)xi_fsw(d25, g_1032ab90, (*pnx_top), 3u, in_fswx));
            x2 = xi_fr(pnx_fcw, xi_faddp(d26, d26));
        E_102bb76f:;
            edi = 1u;
            x2 = xi_fr(pnx_fcw, x2 - ((double)g_1032961c));
        }
        else
        {
            eax = ((uint32_t)eax & 0xffff0000u) | ((uint16_t)xi_fsw(d25, g_1032ab90, (*pnx_top), 3u, in_fswx));
            x2 = xi_fr(pnx_fcw, xi_faddp(d26, d26));
        E_102bb768:;
            edi = 2u;
        }
    E_102bb77a:;
        arg_0x8 = xi_as_u32((float)((float)x2));
        x1 = xi_fr(pnx_fcw, xi_fr(pnx_fcw, xi_faddp(x1, x1)) - ((double)g_1032961c));
    }
    else
    {
        eax = ((uint32_t)eax & 0xffff0000u) | ((uint16_t)xi_fsw(d22, g_1032ab90, (*pnx_top), 2u, in_fswx));
        x1 = d22;
    E_102bb72f:;
        d23 = (double)xi_as_f32((uint32_t)arg_0x8);
        d24 = xi_fr(pnx_fcw, xi_fr(pnx_fcw, xi_faddp(d23, d23)) - ((double)g_1032961c));
        arg_0x8 = xi_as_u32((float)((float)d24));
        edi = 0u;
        x1 = xi_fr(pnx_fcw, xi_faddp(x1, x1));
    }
E_102bb789:;
    t27 = arg_0x8;
    arg_0xc = xi_as_u32((float)((float)x1));
    l_8c.f_0 = (uintptr_t)(&l_50);
    l_90.f_0 = t27;
    *out_edx = t27;
    sqshQuadMeshCalcVertexIndices_float_math_routine((*out_ebp), (*out_ebx), (*out_edi), (*out_esi), xi_as_f32((uint32_t)t27), (uintptr_t)(&l_50), pnx_st, pnx_top, pnx_fcw);
    t28 = (*out_edx);
    edx = t28;
E_102bb7a2:;
    l_94.f_0 = (uintptr_t)(&l_60);
    t29 = arg_0xc;
    l_98.f_0 = t29;
    sqshQuadMeshCalcVertexIndices_float_math_routine((*out_ebp), (*out_ebx), (*out_edi), (*out_esi), xi_as_f32((uint32_t)t29), (uintptr_t)(&l_60), pnx_st, pnx_top, pnx_fcw);
E_102bb7b4:;
    ecx = 0u;
L_102bb7b9:;
E_102bb7b9:;
    if (((int32_t)(((uint32_t)ecx) & 0x80000003u)) >= 0)
    {
        eax = (uint32_t)(((int32_t)(((uint32_t)ecx) + (((uint32_t)(((int32_t)((uint32_t)ecx)) >> 0x1fu)) & 3u))) >> 2u);
        edx = ((uint32_t)ecx) & 0x80000003u;
    }
    else
    {
        eax = (uint32_t)(((int32_t)(((uint32_t)ecx) + (((uint32_t)(((int32_t)((uint32_t)ecx)) >> 0x1fu)) & 3u))) >> 2u);
        edx = ((uint32_t)ecx) & 0x80000003u;
    E_102bb7ce:;
        edx = ((((uint32_t)edx) - 1u) | 0xfffffffcu) + 1u;
    }
E_102bb7d3:;
    d30 = xi_fr(pnx_fcw, ((double)l_60.a_0[(int32_t)((uint32_t)eax)]) * ((double)l_50.a_0[(int32_t)((uint32_t)edx)]));
    l_40.a_0_4[(int32_t)((uint32_t)ecx)] = (float)((float)d30);
    if (((int32_t)(((uint32_t)ecx) + 1u)) < 16)
    {
        ecx = ((uint32_t)ecx) + 1u;
        goto L_102bb7b9;
    }
E_102bb7e5:;
    *(uint32_t *)&l_70 = 1u;
    t31 = arg_0x10->f_0;
    t32 = arg_0x10;
    t33 = arg_0x14;
    t33->f_0 = t31;
    t34 = t32->f_4;
    t33->f_4 = t34;
    t35 = t32->f_8;
    t33->f_8 = t35;
    l_6c = g_109f8244;
    eax = (uintptr_t)g_109f8244;
    ebx = (uintptr_t)t32;
    ebp = (uintptr_t)(&t32->p_14);
    esi = (uintptr_t)t33;
    edi = (edi * 0x3c0u) + 0x40u;
    loc_6c = (uintptr_t)g_109f8244;
L_102bb823:;
E_102bb823:;
    d36 = l_68;
    d37 = (double)((float *)loc_6c)[(int32_t)(*(uint32_t *)&l_70)];
    (*pnx_top) = ((*pnx_top) - 1u) & 7u;
    xi_fpush(pnx_st, pnx_top, d37);
    xi_fpush(pnx_st, pnx_top, d36);
    {
        pnx_callee_eax = (*out_eax);
        free_CIpow_10312cd0(pnx_st, pnx_top, pnx_fcw, &pnx_callee_eax);
    }
    d38 = xi_fpop(pnx_st, pnx_top);
    (*pnx_top) = ((*pnx_top) + 1u) & 7u;
    x1 = d38;
E_102bb837:;
    eax = 0u;
    ecx = (edi + g_109f8248 - (uintptr_t)(&l_40));
    x2 = (double)g_103295d8;
L_102bb84d:;
E_102bb84d:;
    if (((int32_t)((uint32_t)eax + 1u)) < 16)
    {
        x2 = xi_fr(pnx_fcw, xi_faddp(x2, xi_fr(pnx_fcw, ((double)(*(float *)&l_40.a_0_1[(int32_t)(((uint32_t)eax * 4u) + ((uint32_t)ecx))])) * ((double)l_40.a_0_4[(int32_t)((uint32_t)eax)]))));
        eax = (uint32_t)eax + 1u;
        goto L_102bb84d;
    }
    edx = ((uint32_t)eax * 4u) + ((uint32_t)ecx);
    x2 = xi_fr(pnx_fcw, xi_faddp(x2, xi_fr(pnx_fcw, ((double)(*(float *)&l_40.a_0_1[(int32_t)(((uint32_t)eax * 4u) + ((uint32_t)ecx))])) * ((double)l_40.a_0_4[(int32_t)((uint32_t)eax)]))));
E_102bb860:;
    t39 = (*(uint32_t *)&l_70) + 1u;
    t40 = *(uint32_t *)&l_70;
    d41 = xi_fr(pnx_fcw, xi_fr(pnx_fcw, x2 * ((double)((float *)ebp)[-2])) * x1);
    *(uint32_t *)&l_70 = (uint32_t)t39;
    d42 = xi_fr(pnx_fcw, d41 + ((double)((struct o_10003890_v392 *)esi)->f_0));
    ((struct o_10003890_v392 *)esi)->f_0 = (float)((float)d42);
    d43 = xi_fr(pnx_fcw, xi_fr(pnx_fcw, xi_fr(pnx_fcw, x2 * ((double)((float *)ebp)[-1])) * x1) + ((double)((struct o_10003890_v392 *)esi)->f_4));
    ((struct o_10003890_v392 *)esi)->f_4 = (float)((float)d43);
    d44 = xi_fr(pnx_fcw, xi_fr(pnx_fcw, xi_fr(pnx_fcw, x2 * ((double)(*((float *)ebp)))) * x1) + ((double)((struct o_10003890_v392 *)esi)->f_8));
    ((struct o_10003890_v392 *)esi)->f_8 = (float)((float)d44);
    if (((int32_t)((uint32_t)t40 + 1u)) < 8)
    {
        eax = t39;
        ebp = (uintptr_t)(((float *)ebp) + (3));
        edi = edi + 0x40u;
        loc_6c = (uintptr_t)l_6c;
        goto L_102bb823;
    }
    eax = t39;
E_102bb899:;
    d45 = (double)l_74;
    d46 = (double)l_78;
    d47 = xi_fr(pnx_fcw, ((double)l_78) * xi_fr(pnx_fcw, d46 * d46));
    d48 = xi_fr(pnx_fcw, ((double)l_74) * xi_fr(pnx_fcw, d45 * d45));
    l_70 = (float)((float)((double)((float)d47)));
    d49 = xi_fr(pnx_fcw, xi_fr(pnx_fcw, d47 * d48) * ((double)g_10340be4));
    d50 = xi_fr(pnx_fcw, xi_fr(pnx_fcw, d49 * ((double)((struct o_102bb630_v342 *)ebx)->f_60)) + ((double)((struct o_10003890_v392 *)esi)->f_0));
    ((struct o_10003890_v392 *)esi)->f_0 = (float)((float)d50);
    d51 = xi_fr(pnx_fcw, xi_fr(pnx_fcw, d49 * ((double)((struct o_102bb630_v342 *)ebx)->f_64)) + ((double)((struct o_10003890_v392 *)esi)->f_4));
    ((struct o_10003890_v392 *)esi)->f_4 = (float)((float)d51);
    d52 = xi_fr(pnx_fcw, xi_fr(pnx_fcw, d49 * ((double)((struct o_102bb630_v342 *)ebx)->f_68)) + ((double)((struct o_10003890_v392 *)esi)->f_8));
    ((struct o_10003890_v392 *)esi)->f_8 = (float)((float)d52);
    d53 = xi_fr(pnx_fcw, d48 * ((double)g_10337d24));
    d54 = xi_fr(pnx_fcw, xi_fr(pnx_fcw, d53 * ((double)((struct o_102bb630_v342 *)ebx)->f_6c)) + ((double)((struct o_10003890_v392 *)esi)->f_0));
    ((struct o_10003890_v392 *)esi)->f_0 = (float)((float)d54);
    d55 = xi_fr(pnx_fcw, xi_fr(pnx_fcw, d53 * ((double)((struct o_102bb630_v342 *)ebx)->f_70)) + ((double)((struct o_10003890_v392 *)esi)->f_4));
    ((struct o_10003890_v392 *)esi)->f_4 = (float)((float)d55);
    d56 = xi_fr(pnx_fcw, xi_fr(pnx_fcw, d53 * ((double)((struct o_102bb630_v342 *)ebx)->f_74)) + ((double)((struct o_10003890_v392 *)esi)->f_8));
    ((struct o_10003890_v392 *)esi)->f_8 = (float)((float)d56);
    d57 = xi_fr(pnx_fcw, xi_fr(pnx_fcw, d48 * ((double)l_78)) * ((double)g_10337d24));
    d58 = xi_fr(pnx_fcw, xi_fr(pnx_fcw, d57 * ((double)((struct o_102bb630_v342 *)ebx)->f_78)) + ((double)((struct o_10003890_v392 *)esi)->f_0));
    ((struct o_10003890_v392 *)esi)->f_0 = (float)((float)d58);
    d59 = xi_fr(pnx_fcw, xi_fr(pnx_fcw, d57 * ((double)((struct o_102bb630_v342 *)ebx)->f_7c)) + ((double)((struct o_10003890_v392 *)esi)->f_4));
    ((struct o_10003890_v392 *)esi)->f_4 = (float)((float)d59);
    d60 = xi_fr(pnx_fcw, xi_fr(pnx_fcw, d57 * ((double)((struct o_102bb630_v342 *)ebx)->f_80)) + ((double)((struct o_10003890_v392 *)esi)->f_8));
    ((struct o_10003890_v392 *)esi)->f_8 = (float)((float)d60);
    d61 = xi_fr(pnx_fcw, xi_fr(pnx_fcw, d48 * xi_fr(pnx_fcw, d46 * d46)) * ((double)g_10329a08));
    d62 = xi_fr(pnx_fcw, xi_fr(pnx_fcw, d61 * ((double)((struct o_102bb630_v342 *)ebx)->f_84)) + ((double)((struct o_10003890_v392 *)esi)->f_0));
    ((struct o_10003890_v392 *)esi)->f_0 = (float)((float)d62);
    d63 = xi_fr(pnx_fcw, xi_fr(pnx_fcw, d61 * ((double)((struct o_102bb630_v342 *)ebx)->f_88)) + ((double)((struct o_10003890_v392 *)esi)->f_4));
    ((struct o_10003890_v392 *)esi)->f_4 = (float)((float)d63);
    d64 = xi_fr(pnx_fcw, xi_fr(pnx_fcw, d61 * ((double)((struct o_102bb630_v342 *)ebx)->f_8c)) + ((double)((struct o_10003890_v392 *)esi)->f_8));
    ((struct o_10003890_v392 *)esi)->f_8 = (float)((float)d64);
    d65 = xi_fr(pnx_fcw, ((double)l_70) * ((double)g_10337d24));
    d66 = xi_fr(pnx_fcw, xi_fr(pnx_fcw, d65 * ((double)((struct o_102bb630_v342 *)ebx)->f_90)) + ((double)((struct o_10003890_v392 *)esi)->f_0));
    ((struct o_10003890_v392 *)esi)->f_0 = (float)((float)d66);
    d67 = xi_fr(pnx_fcw, xi_fr(pnx_fcw, d65 * ((double)((struct o_102bb630_v342 *)ebx)->f_94)) + ((double)((struct o_10003890_v392 *)esi)->f_4));
    ((struct o_10003890_v392 *)esi)->f_4 = (float)((float)d67);
    d68 = xi_fr(pnx_fcw, xi_fr(pnx_fcw, d65 * ((double)((struct o_102bb630_v342 *)ebx)->f_98)) + ((double)((struct o_10003890_v392 *)esi)->f_8));
    ((struct o_10003890_v392 *)esi)->f_8 = (float)((float)d68);
    d69 = xi_fr(pnx_fcw, xi_fr(pnx_fcw, ((double)l_70) * ((double)l_74)) * ((double)g_10337d24));
    d70 = xi_fr(pnx_fcw, xi_fr(pnx_fcw, d69 * ((double)((struct o_102bb630_v342 *)ebx)->f_9c)) + ((double)((struct o_10003890_v392 *)esi)->f_0));
    ((struct o_10003890_v392 *)esi)->f_0 = (float)((float)d70);
    t71 = l_88.f_0;
    d72 = xi_fr(pnx_fcw, xi_fr(pnx_fcw, d69 * ((double)((struct o_102bb630_v342 *)ebx)->f_a0)) + ((double)((struct o_10003890_v392 *)esi)->f_4));
    ((struct o_10003890_v392 *)esi)->f_4 = (float)((float)d72);
    d73 = xi_fr(pnx_fcw, xi_fr(pnx_fcw, d69 * ((double)((struct o_102bb630_v342 *)ebx)->f_a4)) + ((double)((struct o_10003890_v392 *)esi)->f_8));
    ((struct o_10003890_v392 *)esi)->f_8 = (float)((float)d73);
    d74 = xi_fr(pnx_fcw, xi_fr(pnx_fcw, xi_fr(pnx_fcw, d45 * d45) * ((double)l_70)) * ((double)g_10329a08));
    d75 = xi_fr(pnx_fcw, xi_fr(pnx_fcw, d74 * ((double)((struct o_102bb630_v342 *)ebx)->f_a8)) + ((double)((struct o_10003890_v392 *)esi)->f_0));
    ((struct o_10003890_v392 *)esi)->f_0 = (float)((float)d75);
    d76 = xi_fr(pnx_fcw, xi_fr(pnx_fcw, d74 * ((double)((struct o_102bb630_v342 *)ebx)->f_ac)) + ((double)((struct o_10003890_v392 *)esi)->f_4));
    ((struct o_10003890_v392 *)esi)->f_4 = (float)((float)d76);
    d77 = xi_fr(pnx_fcw, xi_fr(pnx_fcw, d74 * ((double)((struct o_102bb630_v342 *)ebx)->f_b0)) + ((double)((struct o_10003890_v392 *)esi)->f_8));
    ((struct o_10003890_v392 *)esi)->f_8 = (float)((float)d77);
    *out_ebx = l_7c.f_0;
    *out_esi = l_84.f_0;
    *out_edi = t71;
    *out_ebp = l_80.f_0;
    *out_edx = (uint32_t)edx;
    xi_fpush(pnx_st, pnx_top, x0);
    return eax;
L_102bb6a0:;
E_102bb6a0:;
    if (!PARITY(((uint32_t)eax >> 8u) & 0x44u))
    {
    E_102bb6a5:;
        arg_0xc = 0x34000000u;
    }
    goto L_102bb6b0;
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

/* the judge's shim includes this file and calls it with 32-bit words */
#define sqshSuQuadMeshPrepareControlPoints_do__CIpow_a(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a11, a12, a13, a14, a15, a16, a17, a18, a19, a20, a21, a22, a23, a24, a25) ((uint32_t)(uintptr_t)(XI_SP(a11) sqshSuQuadMeshPrepareControlPoints_do__CIpow_a(((a0) == 0x102bb66cu ? 1u : (a0) == 0x102bb671u ? 2u : (a0) == 0x102bb693u ? 3u : (a0) == 0x102bb6a0u ? 4u : (a0) == 0x102bb6a5u ? 5u : (a0) == 0x102bb6b0u ? 6u : (a0) == 0x102bb6c7u ? 7u : (a0) == 0x102bb6d4u ? 8u : (a0) == 0x102bb6dfu ? 9u : (a0) == 0x102bb6edu ? 10u : (a0) == 0x102bb70bu ? 11u : (a0) == 0x102bb72fu ? 12u : (a0) == 0x102bb74bu ? 13u : (a0) == 0x102bb768u ? 14u : (a0) == 0x102bb76fu ? 15u : (a0) == 0x102bb77au ? 16u : (a0) == 0x102bb789u ? 17u : (a0) == 0x102bb7a2u ? 18u : (a0) == 0x102bb7b4u ? 19u : (a0) == 0x102bb7b9u ? 20u : (a0) == 0x102bb7ceu ? 21u : (a0) == 0x102bb7d3u ? 22u : (a0) == 0x102bb7e5u ? 23u : (a0) == 0x102bb823u ? 24u : (a0) == 0x102bb837u ? 25u : (a0) == 0x102bb84du ? 26u : (a0) == 0x102bb860u ? 27u : (a0) == 0x102bb899u ? 28u : 0u), (uintptr_t)(uintptr_t)(a1), (uintptr_t)(uintptr_t)(a2), (a3), (a4), (uintptr_t)(uintptr_t)(a5), (a6), (void *)(uintptr_t)(a7), (struct o_10057fb0_v27459 *)(uintptr_t)(a8), (a9), (struct o_10003640_1 *)(uintptr_t)(a10), (uintptr_t)(uintptr_t)(a12), (uintptr_t)(uintptr_t)(a13), (struct o_102bb630_14 *)(uintptr_t)(a14), (struct o_102bb630_15 *)(uintptr_t)(a15), (a16), (a17), (a18), (uintptr_t *)(uintptr_t)(a19), (uintptr_t *)(uintptr_t)(a20), (uintptr_t *)(uintptr_t)(a21), (uintptr_t *)(uintptr_t)(a22), (uintptr_t *)(uintptr_t)(a23), (uintptr_t *)(uintptr_t)(a24), (uintptr_t *)(uintptr_t)(a25))))
