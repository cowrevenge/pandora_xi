/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_102bbb30 */
#define XI_TYPED
#include "sqshSuQuadMeshPrepareControlPoints_do__CIpow_c_102bbb30.h"
#include "free_CIpow_10312cd0_10312cd0.h"
#include "sqshQuadMeshCalcVertexIndices_float_math_routine_102bc2d0.h"
#include "sqshSuQuadMeshPrepareControlPoints_do__CIpow_d_102bb300.h"
#include "sqshSuQuadMeshPrepareControlPoints_do__CIpow_shared_step_102b4470.h"

void sqshSuQuadMeshPrepareControlPoints_do__CIpow_c(uint32_t pnx_entry, uintptr_t self, struct o_102bbb30_2 *arg4, struct o_102bb300_1 *arg5, uint32_t arg1, uintptr_t in_df, uintptr_t in_eax, uintptr_t in_ebp, uintptr_t in_ebx, uintptr_t in_edi, uintptr_t in_edx, uintptr_t in_esi, uint32_t in_fswx, uintptr_t machine_ebp, uintptr_t machine_ebx, uintptr_t machine_edi, struct o_10001520_v178 *machine_esi, uintptr_t arg_0x8, uintptr_t arg_0xc, double *pnx_st, unsigned *pnx_top, uint32_t pnx_fcw, uintptr_t *out_eax, uintptr_t *out_ebp, uintptr_t *out_ebx, uintptr_t *out_ecx, uintptr_t *out_edi, uintptr_t *out_edx, uintptr_t *out_esi)
{
    XI_ENTER
#ifdef XI_STACK
#define l_120 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-288)))
#define l_11c (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-284)))
#define l_118 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-280)))
#define l_114 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-276)))
#define l_110 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-272)))
#define l_10c (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-268)))
#define l_108 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-264)))
#define l_104 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-260)))
#define l_100 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-256)))
#define l_fc (*(uintptr_t *)(uintptr_t)(xi_my + (-252)))
#define l_f8 (*(struct o_n23003 *)(uintptr_t)(xi_my + (-248)))
#define l_f0 (*(struct o_102ac560_v206 *)(uintptr_t)(xi_my + (-240)))
#define l_e0 (*(struct o_102ac560_v206 *)(uintptr_t)(xi_my + (-224)))
#define l_d0 (*(struct o_n23014 *)(uintptr_t)(xi_my + (-208)))
#define l_90 (*(uint32_t *)(uintptr_t)(xi_my + (-144)))
#define l_8c (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-140)))
#define l_88 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-136)))
#define l_7c (*(struct x_YmMcb *)(uintptr_t)(xi_my + (-124)))
#else
    struct o_100013c0_t3 l_120;
    struct o_10005a40_v6732 l_11c;
    struct o_10005a40_v6732 l_118;
    struct o_10005a40_v6732 l_114;
    struct o_10005a40_v6732 l_110;
    struct o_10005a40_v6732 l_10c;
    struct o_10005a40_v6732 l_108;
    struct o_10005a40_v6732 l_104;
    struct o_10005a40_v6732 l_100;
    uintptr_t l_fc;
    struct o_n23003 l_f8;
    struct o_102ac560_v206 l_f0;
    struct o_102ac560_v206 l_e0;
    struct o_n23014 l_d0;
    uint32_t l_90;
    struct o_10005a40_v6732 l_8c;
    struct o_100013c0_t3 l_88;
    struct x_YmMcb l_7c;
#endif
    uintptr_t pnx_callee_eax = 0u;
    uintptr_t pnx_callee_ebp = 0u;
    uintptr_t pnx_callee_ebx = 0u;
    uintptr_t pnx_callee_edi = 0u;
    uintptr_t pnx_callee_esi = 0u;
    double d1;
    double d12;
    double d14;
    double d15;
    double d16;
    double d17;
    double d19;
    double d2;
    double d24;
    double d25;
    double d27;
    double d28;
    double d29;
    double d30;
    double d33;
    double d34;
    double d36;
    double d39;
    double d42;
    double d43;
    double d44;
    double d45;
    double d46;
    double d47;
    double d5;
    double d6;
    uintptr_t eax;
    uintptr_t ebp;
    uintptr_t ebx;
    uintptr_t ecx;
    uintptr_t edi;
    uintptr_t edx;
    uintptr_t esi;
    uintptr_t loc_fc;
    uintptr_t t10;
    uintptr_t t11;
    uintptr_t t13;
    struct o_10001520_v178 *t18;
    uint32_t t20;
    uintptr_t t21;
    struct o_10001520_v178 *t22;
    uint32_t t23;
    uintptr_t t26;
    uintptr_t t3;
    uintptr_t t31;
    uintptr_t t32;
    uintptr_t t35;
    uint32_t t37;
    uintptr_t t38;
    uintptr_t t4;
    uintptr_t t40;
    uintptr_t t41;
    uintptr_t t7;
    uintptr_t t8;
    uintptr_t t9;
    double x0;
    double x1;
    switch (pnx_entry)
    {
        case 1:
            eax = (*out_eax);
            self = (*out_ecx);
            in_edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = (uintptr_t)machine_esi;
            edi = machine_edi;
            in_edi = l_10c.f_0;
            in_esi = l_108.f_0;
            in_ebp = l_104.f_0;
            in_ebx = l_100.f_0;
            *out_ebp = l_104.f_0;
            *out_ebx = l_100.f_0;
            *out_edi = l_10c.f_0;
            *out_esi = l_108.f_0;
            goto E_102bbb57;
        case 2:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = (uintptr_t)machine_esi;
            edi = machine_edi;
            in_edi = l_10c.f_0;
            in_esi = l_108.f_0;
            in_ebp = l_104.f_0;
            in_ebx = l_100.f_0;
            *out_ebp = l_104.f_0;
            *out_ebx = l_100.f_0;
            *out_edi = l_10c.f_0;
            *out_esi = l_108.f_0;
            goto E_102bbb5c;
        case 3:
            eax = (*out_eax);
            self = (*out_ecx);
            in_edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = (uintptr_t)machine_esi;
            edi = machine_edi;
            in_edi = l_10c.f_0;
            in_esi = l_108.f_0;
            in_ebp = l_104.f_0;
            in_ebx = l_100.f_0;
            *out_ebp = l_104.f_0;
            *out_ebx = l_100.f_0;
            *out_edi = l_10c.f_0;
            *out_esi = l_108.f_0;
            goto E_102bbb85;
        case 4:
            eax = (*out_eax);
            self = (*out_ecx);
            in_edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = (uintptr_t)machine_esi;
            edi = machine_edi;
            in_edi = l_10c.f_0;
            in_esi = l_108.f_0;
            in_ebp = l_104.f_0;
            in_ebx = l_100.f_0;
            *out_ebp = l_104.f_0;
            *out_ebx = l_100.f_0;
            *out_edi = l_10c.f_0;
            *out_esi = l_108.f_0;
            goto E_102bbb92;
        case 5:
            eax = (*out_eax);
            self = (*out_ecx);
            in_edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = (uintptr_t)machine_esi;
            edi = machine_edi;
            in_edi = l_10c.f_0;
            in_esi = l_108.f_0;
            in_ebp = l_104.f_0;
            in_ebx = l_100.f_0;
            *out_ebp = l_104.f_0;
            *out_ebx = l_100.f_0;
            *out_edi = l_10c.f_0;
            *out_esi = l_108.f_0;
            goto E_102bbb97;
        case 6:
            eax = (*out_eax);
            self = (*out_ecx);
            in_edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = (uintptr_t)machine_esi;
            edi = machine_edi;
            in_edi = l_10c.f_0;
            in_esi = l_108.f_0;
            in_ebp = l_104.f_0;
            in_ebx = l_100.f_0;
            *out_ebp = l_104.f_0;
            *out_ebx = l_100.f_0;
            *out_edi = l_10c.f_0;
            *out_esi = l_108.f_0;
            goto E_102bbba2;
        case 7:
            eax = (*out_eax);
            ecx = (*out_ecx);
            in_edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = (uintptr_t)machine_esi;
            edi = machine_edi;
            in_edi = l_10c.f_0;
            in_esi = l_108.f_0;
            in_ebp = l_104.f_0;
            in_ebx = l_100.f_0;
            *out_ebp = l_104.f_0;
            *out_ebx = l_100.f_0;
            *out_edi = l_10c.f_0;
            *out_esi = l_108.f_0;
            goto E_102bbbb9;
        case 8:
            eax = (*out_eax);
            self = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = (uintptr_t)machine_esi;
            edi = machine_edi;
            in_edi = l_10c.f_0;
            in_esi = l_108.f_0;
            in_ebp = l_104.f_0;
            in_ebx = l_100.f_0;
            *out_ebp = l_104.f_0;
            *out_ebx = l_100.f_0;
            *out_edi = l_10c.f_0;
            *out_esi = l_108.f_0;
            goto E_102bbbc6;
        case 9:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = (uintptr_t)machine_esi;
            edi = machine_edi;
            in_edi = l_10c.f_0;
            in_esi = l_108.f_0;
            in_ebp = l_104.f_0;
            in_ebx = l_100.f_0;
            loc_fc = l_fc;
            *out_ebp = l_104.f_0;
            *out_ebx = l_100.f_0;
            *out_edi = l_10c.f_0;
            *out_esi = l_108.f_0;
            goto E_102bbbd1;
        case 10:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = (uintptr_t)machine_esi;
            edi = machine_edi;
            goto E_102bbbdb;
        case 11:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = (uintptr_t)machine_esi;
            edi = machine_edi;
            x0 = xi_st(pnx_st, pnx_top, 0);
            (*pnx_top) = ((*pnx_top) + 1u) & 7u;
            goto E_102bbbf9;
        case 12:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = (uintptr_t)machine_esi;
            edi = machine_edi;
            x0 = xi_st(pnx_st, pnx_top, 0);
            (*pnx_top) = ((*pnx_top) + 1u) & 7u;
            goto E_102bbc21;
        case 13:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = (uintptr_t)machine_esi;
            edi = machine_edi;
            goto E_102bbc7e;
        case 14:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = (uintptr_t)machine_esi;
            edi = machine_edi;
            x0 = xi_st(pnx_st, pnx_top, 0);
            (*pnx_top) = ((*pnx_top) + 1u) & 7u;
            goto E_102bbc8b;
        case 15:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = (uintptr_t)machine_esi;
            edi = machine_edi;
            x0 = xi_st(pnx_st, pnx_top, 0);
            (*pnx_top) = ((*pnx_top) + 1u) & 7u;
            goto E_102bbc97;
        case 16:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = (uintptr_t)machine_esi;
            edi = machine_edi;
            x0 = xi_st(pnx_st, pnx_top, 0);
            (*pnx_top) = ((*pnx_top) + 1u) & 7u;
            goto E_102bbccb;
        case 17:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = (uintptr_t)machine_esi;
            edi = machine_edi;
            goto E_102bbcd9;
        case 18:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = (uintptr_t)machine_esi;
            edi = machine_edi;
            goto E_102bbd03;
        case 19:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = (uintptr_t)machine_esi;
            edi = machine_edi;
            x0 = xi_st(pnx_st, pnx_top, 0);
            (*pnx_top) = ((*pnx_top) + 1u) & 7u;
            goto E_102bbd11;
        case 20:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = (uintptr_t)machine_esi;
            edi = machine_edi;
            x1 = xi_st(pnx_st, pnx_top, 0);
            x0 = xi_st(pnx_st, pnx_top, 1);
            (*pnx_top) = ((*pnx_top) + 2u) & 7u;
            goto E_102bbd2e;
        case 21:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = (uintptr_t)machine_esi;
            edi = machine_edi;
            x1 = xi_st(pnx_st, pnx_top, 0);
            x0 = xi_st(pnx_st, pnx_top, 1);
            (*pnx_top) = ((*pnx_top) + 2u) & 7u;
            goto E_102bbd35;
        case 22:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = (uintptr_t)machine_esi;
            edi = machine_edi;
            x1 = xi_st(pnx_st, pnx_top, 0);
            x0 = xi_st(pnx_st, pnx_top, 1);
            (*pnx_top) = ((*pnx_top) + 2u) & 7u;
            goto E_102bbd40;
        case 23:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = (uintptr_t)machine_esi;
            edi = machine_edi;
            goto E_102bbd68;
        case 24:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = (uintptr_t)machine_esi;
            edi = machine_edi;
            goto E_102bbd7a;
        case 25:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = (uintptr_t)machine_esi;
            edi = machine_edi;
            goto E_102bbd7f;
        case 26:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = (uintptr_t)machine_esi;
            edi = machine_edi;
            goto E_102bbd94;
        case 27:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = (uintptr_t)machine_esi;
            edi = machine_edi;
            goto E_102bbd99;
        case 28:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = (uintptr_t)machine_esi;
            edi = machine_edi;
            goto E_102bbdab;
        case 29:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            edi = machine_edi;
            loc_fc = l_fc;
            goto E_102bbdea;
        case 30:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            edi = machine_edi;
            x0 = xi_st(pnx_st, pnx_top, 0);
            (*pnx_top) = ((*pnx_top) + 1u) & 7u;
            goto E_102bbdfa;
        case 31:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            edi = machine_edi;
            x1 = xi_st(pnx_st, pnx_top, 0);
            x0 = xi_st(pnx_st, pnx_top, 1);
            (*pnx_top) = ((*pnx_top) + 2u) & 7u;
            goto E_102bbe10;
        case 32:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            edi = machine_edi;
            x1 = xi_st(pnx_st, pnx_top, 0);
            x0 = xi_st(pnx_st, pnx_top, 1);
            (*pnx_top) = ((*pnx_top) + 2u) & 7u;
            goto E_102bbe23;
        case 33:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = (uintptr_t)machine_esi;
            edi = machine_edi;
            goto E_102bbe54;
        default:
            break;
    }
    d1 = (double)xi_as_f32((uint32_t)arg_0x8);
    l_100.f_0 = in_ebx;
    l_104.f_0 = in_ebp;
    d2 = (double)xi_as_f32((uint32_t)arg_0xc);
    l_108.f_0 = in_esi;
    l_10c.f_0 = in_edi;
    if (d1 != ((double)g_103295d8))
    {
        eax = ((uint32_t)in_eax & 0xffff0000u) | ((uint16_t)xi_fsw(d2, (double)g_103295d8, (*pnx_top), 0u, in_fswx));
        goto L_102bbb92;
    }
    eax = ((uint32_t)in_eax & 0xffff0000u) | ((uint16_t)xi_fsw(d2, (double)g_103295d8, (*pnx_top), 0u, in_fswx));
E_102bbb57:;
    if (PARITY(((uint32_t)eax >> 8u) & 0x44u))
    {
        goto L_102bbb85;
    }
E_102bbb5c:;
    *(uint32_t *)&arg5->f_0 = *(uint32_t *)&arg4->f_0;
    t3 = *(uint32_t *)&arg4->f_4;
    *(uint32_t *)&arg5->f_4 = (uint32_t)t3;
    t4 = *(uint32_t *)&arg4->f_8;
    *(uint32_t *)&arg5->f_8 = (uint32_t)t4;
    *out_ebx = in_ebx;
    *out_esi = in_esi;
    *out_edi = in_edi;
    *out_ebp = in_ebp;
    return;
L_102bbb85:;
E_102bbb85:;
    arg_0x8 = 0x34000000u;
L_102bbba2:;
E_102bbba2:;
    d5 = (double)xi_as_f32((uint32_t)arg_0x8);
    d6 = (double)xi_as_f32((uint32_t)arg_0xc);
    if ((xi_fsw(d5, d6, (*pnx_top), 0u, in_fswx) & 0x4100u) != 0u)
    {
    E_102bbbc6:;
        t8 = arg_0xc;
        l_fc = t8;
        ecx = self;
        edx = t8;
        loc_fc = t8;
    }
    else
    {
    E_102bbbb9:;
        t7 = arg_0x8;
        l_fc = t7;
        ecx = t7;
        edx = in_edx;
        loc_fc = t7;
    }
E_102bbbd1:;
    l_110.f_0 = loc_fc;
    *out_ecx = ecx;
    *out_edx = edx;
    t9 = sqshSuQuadMeshPrepareControlPoints_do__CIpow_shared_step(loc_fc, in_fswx, xi_as_f32((uint32_t)loc_fc), pnx_st, pnx_top, pnx_fcw);
    t10 = (*out_ecx);
    t11 = (*out_edx);
    eax = t9;
    ecx = t10;
    edx = t11;
E_102bbbdb:;
    l_fc = eax;
    l_f8.f_0_8 = (double)((double)((int32_t)eax));
    *out_eax = eax;
    d12 = g_1032abc8;
    xi_fpush(pnx_st, pnx_top, d12);
    xi_fpush(pnx_st, pnx_top, (double)((int32_t)eax));
    {
        l_10c.f_0 = l_10c.f_0;
        l_108.f_0 = l_108.f_0;
        l_104.f_0 = l_104.f_0;
        l_100.f_0 = l_100.f_0;
        l_fc = eax;
        l_f8.f_0_4 = (uint32_t)cow_dlo((double)((int32_t)eax));
        ((struct o_100013c0_t3 *)((unsigned char *)&l_f8.f_0_8 + 4))->f_0 = (uint32_t)cow_dhi((double)((int32_t)eax));
        pnx_callee_eax = (*out_eax);
        t13 = free_CIpow_10312cd0(pnx_st, pnx_top, pnx_fcw, &pnx_callee_eax);
    }
    d14 = xi_fpop(pnx_st, pnx_top);
    eax = t13;
    x0 = d14;
E_102bbbf9:;
    d15 = xi_fr(pnx_fcw, ((double)xi_as_f32((uint32_t)arg_0x8)) * x0);
    arg_0x8 = xi_as_u32((float)((float)d15));
    d16 = xi_fr(pnx_fcw, x0 * ((double)xi_as_f32((uint32_t)arg_0xc)));
    if (!(d16 < g_1032ab90))
    {
        eax = ((uint32_t)eax & 0xffff0000u) | ((uint16_t)xi_fsw(d16, g_1032ab90, (*pnx_top), 1u, in_fswx));
        x0 = d16;
        goto L_102bbd11;
    }
    x0 = d16;
E_102bbc21:;
    d17 = (double)xi_as_f32((uint32_t)arg_0x8);
    t18 = g_109f8250;
    d19 = xi_fr(pnx_fcw, xi_fr(pnx_fcw, d17 + d17) - ((double)g_1032961c));
    edi = (uintptr_t)(&l_90);
    eax = 0u;
    ecx = 0x24u;
    while ((uint32_t)ecx)
    {
        ((struct o_100013c0_t3 *)edi)->f_0 = (uint32_t)eax;
        edi = (uint32_t)edi + (in_df ? (-4) : 4u);
        ecx--;
    }
    arg_0x8 = xi_as_u32((float)((float)d19));
    t20 = *(uint32_t *)&arg4->f_0;
    t21 = *(uint32_t *)&arg4->f_4;
    t22 = g_109f8254;
    arg_0xc = xi_as_u32((float)((float)xi_fr(pnx_fcw, x0 + x0)));
    l_90 = t20;
    l_8c.f_0 = t21;
    t23 = *(uint32_t *)&arg4->f_8;
    l_88.f_0 = t23;
    eax = t23;
    ecx = t20;
    edx = t21;
    ebx = 0u;
    ebp = (uintptr_t)t18;
    esi = (uintptr_t)t22;
    edi = (uintptr_t)(&arg4->f_8);
L_102bbc7e:;
E_102bbc7e:;
    *out_edx = edx;
    d24 = l_f8.f_0_8;
    d25 = (double)((float *)ebp)[(int32_t)((uint32_t)ebx)];
    xi_fpush(pnx_st, pnx_top, d25);
    xi_fpush(pnx_st, pnx_top, d24);
    {
        l_10c.f_0 = l_10c.f_0;
        l_108.f_0 = l_108.f_0;
        l_104.f_0 = l_104.f_0;
        l_100.f_0 = l_100.f_0;
        l_fc = l_fc;
        l_f8.f_0_4 = l_f8.f_0_4;
        ((struct o_100013c0_t3 *)((unsigned char *)&l_f8.f_0_8 + 4))->f_0 = ((struct o_100013c0_t3 *)((unsigned char *)&l_f8.f_0_8 + 4))->f_0;
        pnx_callee_eax = (uintptr_t)((void *)(*out_eax));
        free_CIpow_10312cd0(pnx_st, pnx_top, pnx_fcw, &pnx_callee_eax);
    }
    t26 = (*out_edx);
    d27 = xi_fpop(pnx_st, pnx_top);
    edx = t26;
    x0 = d27;
E_102bbc8b:;
    eax = (uintptr_t)(&l_7c);
    ecx = 1u;
L_102bbc97:;
E_102bbc97:;
    d28 = xi_fr(pnx_fcw, xi_fr(pnx_fcw, xi_fr(pnx_fcw, ((double)((float *)esi)[(int32_t)((uint32_t)ecx)]) * ((double)((float *)edi)[-2])) * x0) + ((double)((float *)eax)[-2]));
    ((float *)eax)[-2] = (float)((float)d28);
    d29 = xi_fr(pnx_fcw, xi_fr(pnx_fcw, xi_fr(pnx_fcw, ((double)((float *)edi)[-1]) * ((double)((float *)esi)[(int32_t)((uint32_t)ecx)])) * x0) + ((double)((float *)eax)[-1]));
    ((float *)eax)[-1] = (float)((float)d29);
    d30 = xi_fr(pnx_fcw, xi_fr(pnx_fcw, xi_fr(pnx_fcw, ((double)((float *)esi)[(int32_t)((uint32_t)ecx)]) * ((double)(*((float *)edi)))) * x0) + ((double)(*((float *)eax))));
    *((float *)eax) = (float)((float)d30);
    if (((int32_t)((uint32_t)ecx + 1u)) < 12)
    {
        eax = (uintptr_t)(((float *)eax) + (3));
        ecx = (uint32_t)ecx + 1u;
        goto L_102bbc97;
    }
    eax = (uintptr_t)(((float *)eax) + (3));
    ecx = (uint32_t)ecx + 1u;
E_102bbccb:;
    if (((int32_t)((uint32_t)ebx + 1u)) < 14)
    {
        ebx = (uint32_t)ebx + 1u;
        esi = (uint32_t)esi + 0x40u;
        edi = (uint32_t)edi + 0xcu;
        goto L_102bbc7e;
    }
E_102bbcd9:;
    l_110.f_0 = (uintptr_t)arg5;
    l_114.f_0 = (uintptr_t)(&l_90);
    t31 = arg_0xc;
    l_118.f_0 = t31;
    t32 = arg_0x8;
    l_11c.f_0 = t32;
    l_120.f_0 = arg1;
    {
        l_120.f_0 = arg1;
        pnx_callee_eax = (uintptr_t)((void *)(*out_eax));
        ((XI_AT(-292) sqshSuQuadMeshPrepareControlPoints_do__CIpow_d(0u, arg5, t31, (*out_ebp), (*out_ebx), (*out_edi), (*out_esi), (struct o_10001520_v178 *)(*out_ebp), (struct o_10001520_v178 *)(*out_ebx), (*out_edi), (void *)(*out_esi), t32, xi_as_f32((uint32_t)t31), (uintptr_t)(&l_90), pnx_st, pnx_top, pnx_fcw, &pnx_callee_eax, &pnx_callee_ebp, &pnx_callee_ebx, out_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi)), pnx_callee_eax);
    }
E_102bbd03:;
    *out_ebx = l_100.f_0;
    *out_esi = l_108.f_0;
    *out_edi = l_10c.f_0;
    *out_ebp = l_104.f_0;
    return;
L_102bbb92:;
E_102bbb92:;
    if (!PARITY(((uint32_t)eax >> 8u) & 0x44u))
    {
    E_102bbb97:;
        arg_0xc = 0x34000000u;
    }
    goto L_102bbba2;
L_102bbd11:;
E_102bbd11:;
    d33 = (double)xi_as_f32((uint32_t)arg_0x8);
    d34 = (double)xi_as_f32((uint32_t)arg_0x8);
    if (!(d33 < g_1032ab90))
    {
        eax = ((uint32_t)eax & 0xffff0000u) | ((uint16_t)xi_fsw(d33, g_1032ab90, (*pnx_top), 2u, in_fswx));
        x1 = xi_fr(pnx_fcw, d34 + d34);
    E_102bbd35:;
        ebx = 1u;
        x1 = xi_fr(pnx_fcw, x1 - ((double)g_1032961c));
    }
    else
    {
        eax = ((uint32_t)eax & 0xffff0000u) | ((uint16_t)xi_fsw(d33, g_1032ab90, (*pnx_top), 2u, in_fswx));
        x1 = xi_fr(pnx_fcw, d34 + d34);
    E_102bbd2e:;
        ebx = 2u;
    }
E_102bbd40:;
    arg_0x8 = xi_as_u32((float)((float)x1));
    l_110.f_0 = (uintptr_t)(&l_e0);
    t35 = arg_0x8;
    l_114.f_0 = t35;
    d36 = xi_fr(pnx_fcw, xi_fr(pnx_fcw, x0 + x0) - ((double)g_1032961c));
    arg_0xc = xi_as_u32((float)((float)d36));
    *out_edx = t35;
    sqshQuadMeshCalcVertexIndices_float_math_routine((*out_ebp), (*out_ebx), (*out_edi), (*out_esi), xi_as_f32((uint32_t)t35), (uintptr_t)(&l_e0), pnx_st, pnx_top, pnx_fcw);
    t37 = (uint32_t)(*out_edx);
    edx = t37;
E_102bbd68:;
    l_118.f_0 = (uintptr_t)(&l_f0);
    t38 = arg_0xc;
    l_11c.f_0 = t38;
    sqshQuadMeshCalcVertexIndices_float_math_routine((*out_ebp), (*out_ebx), (*out_edi), (*out_esi), xi_as_f32((uint32_t)t38), (uintptr_t)(&l_f0), pnx_st, pnx_top, pnx_fcw);
E_102bbd7a:;
    ecx = 0u;
L_102bbd7f:;
E_102bbd7f:;
    if (((int32_t)((uint32_t)ecx & 0x80000003u)) >= 0)
    {
        eax = (uint32_t)(((int32_t)((uint32_t)ecx + (((uint32_t)(((int32_t)ecx) >> 0x1fu)) & 3u))) >> 2u);
        edx = (uint32_t)ecx & 0x80000003u;
    }
    else
    {
        eax = (uint32_t)(((int32_t)((uint32_t)ecx + (((uint32_t)(((int32_t)ecx) >> 0x1fu)) & 3u))) >> 2u);
        edx = (uint32_t)ecx & 0x80000003u;
    E_102bbd94:;
        edx = (((uint32_t)edx - 1u) | 0xfffffffcu) + 1u;
    }
E_102bbd99:;
    d39 = xi_fr(pnx_fcw, ((double)l_f0.a_0[(int32_t)((uint32_t)eax)]) * ((double)l_e0.a_0[(int32_t)((uint32_t)edx)]));
    l_d0.a_0_4[(int32_t)((uint32_t)ecx)] = (float)((float)d39);
    if (((int32_t)((uint32_t)ecx + 1u)) < 16)
    {
        ecx = (uint32_t)ecx + 1u;
        goto L_102bbd7f;
    }
E_102bbdab:;
    *(uint32_t *)&arg5->f_0 = *(uint32_t *)&arg4->f_0;
    t40 = *(uint32_t *)&arg4->f_4;
    *(uint32_t *)&arg5->f_4 = (uint32_t)t40;
    t41 = *(uint32_t *)&arg4->f_8;
    *(uint32_t *)&arg5->f_8 = (uint32_t)t41;
    l_fc = (uintptr_t)g_109f8250;
    ecx = t41;
    edx = (uintptr_t)g_109f8250;
    ebp = 1u;
    edi = ((uint32_t)ebx * 0x380u) + 0x40u;
    ebx = (uintptr_t)(&arg4->p_14);
    loc_fc = (uintptr_t)g_109f8250;
L_102bbdea:;
E_102bbdea:;
    d42 = l_f8.f_0_8;
    d43 = (double)((float *)loc_fc)[(int32_t)((uint32_t)ebp)];
    xi_fpush(pnx_st, pnx_top, d43);
    xi_fpush(pnx_st, pnx_top, d42);
    {
        l_10c.f_0 = l_10c.f_0;
        l_108.f_0 = l_108.f_0;
        l_104.f_0 = l_104.f_0;
        l_100.f_0 = l_100.f_0;
        l_fc = (uintptr_t)((float *)loc_fc);
        l_f8.f_0_4 = l_f8.f_0_4;
        ((struct o_100013c0_t3 *)((unsigned char *)&l_f8.f_0_8 + 4))->f_0 = ((struct o_100013c0_t3 *)((unsigned char *)&l_f8.f_0_8 + 4))->f_0;
        pnx_callee_eax = (uintptr_t)((void *)(*out_eax));
        free_CIpow_10312cd0(pnx_st, pnx_top, pnx_fcw, &pnx_callee_eax);
    }
    d44 = xi_fpop(pnx_st, pnx_top);
    x0 = d44;
E_102bbdfa:;
    eax = 0u;
    ecx = (uint32_t)((uintptr_t)(((unsigned char *)g_109f8254 + ((int32_t)((uint32_t)edi)))) - (uintptr_t)(&l_d0));
    x1 = (double)g_103295d8;
L_102bbe10:;
E_102bbe10:;
    if (((int32_t)((uint32_t)eax + 1u)) < 16)
    {
        x1 = xi_fr(pnx_fcw, x1 + xi_fr(pnx_fcw, ((double)(*(float *)&l_d0.a_0_1[(int32_t)(((uint32_t)eax * 4u) + (uint32_t)ecx)])) * ((double)l_d0.a_0_4[(int32_t)((uint32_t)eax)])));
        eax = (uint32_t)eax + 1u;
        goto L_102bbe10;
    }
    edx = ((uint32_t)eax * 4u) + (uint32_t)ecx;
    x1 = xi_fr(pnx_fcw, x1 + xi_fr(pnx_fcw, ((double)(*(float *)&l_d0.a_0_1[(int32_t)(((uint32_t)eax * 4u) + (uint32_t)ecx)])) * ((double)l_d0.a_0_4[(int32_t)((uint32_t)eax)])));
E_102bbe23:;
    d45 = xi_fr(pnx_fcw, xi_fr(pnx_fcw, xi_fr(pnx_fcw, x1 * ((double)((float *)ebx)[-2])) * x0) + ((double)arg5->f_0));
    arg5->f_0 = (float)((float)d45);
    d46 = xi_fr(pnx_fcw, xi_fr(pnx_fcw, xi_fr(pnx_fcw, x1 * ((double)((float *)ebx)[-1])) * x0) + ((double)arg5->f_4));
    arg5->f_4 = (float)((float)d46);
    d47 = xi_fr(pnx_fcw, xi_fr(pnx_fcw, xi_fr(pnx_fcw, x1 * ((double)(*((float *)ebx)))) * x0) + ((double)arg5->f_8));
    arg5->f_8 = (float)((float)d47);
    if (((int32_t)((uint32_t)ebp + 1u)) < 14)
    {
        ebx = (uintptr_t)(((float *)ebx) + (3));
        ebp = (uint32_t)ebp + 1u;
        edi = (uint32_t)edi + 0x40u;
        loc_fc = l_fc;
        goto L_102bbdea;
    }
E_102bbe54:;
    *out_ebx = l_100.f_0;
    *out_esi = l_108.f_0;
    *out_edi = l_10c.f_0;
    *out_ebp = l_104.f_0;
    return;
}

#undef l_100
#undef l_104
#undef l_108
#undef l_10c
#undef l_110
#undef l_114
#undef l_118
#undef l_11c
#undef l_120
#undef l_7c
#undef l_88
#undef l_8c
#undef l_90
#undef l_d0
#undef l_e0
#undef l_f0
#undef l_f8
#undef l_fc

/* the judge's shim includes this file and calls it with 32-bit words */
#define sqshSuQuadMeshPrepareControlPoints_do__CIpow_c(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a11, a12, a13, a14, a15, a16, a17, a18, a19, a20, a21, a22, a23, a24, a25, a26, a27, a28, a29) (XI_SP(a17) sqshSuQuadMeshPrepareControlPoints_do__CIpow_c(((a0) == 0x102bbb57u ? 1u : (a0) == 0x102bbb5cu ? 2u : (a0) == 0x102bbb85u ? 3u : (a0) == 0x102bbb92u ? 4u : (a0) == 0x102bbb97u ? 5u : (a0) == 0x102bbba2u ? 6u : (a0) == 0x102bbbb9u ? 7u : (a0) == 0x102bbbc6u ? 8u : (a0) == 0x102bbbd1u ? 9u : (a0) == 0x102bbbdbu ? 10u : (a0) == 0x102bbbf9u ? 11u : (a0) == 0x102bbc21u ? 12u : (a0) == 0x102bbc7eu ? 13u : (a0) == 0x102bbc8bu ? 14u : (a0) == 0x102bbc97u ? 15u : (a0) == 0x102bbccbu ? 16u : (a0) == 0x102bbcd9u ? 17u : (a0) == 0x102bbd03u ? 18u : (a0) == 0x102bbd11u ? 19u : (a0) == 0x102bbd2eu ? 20u : (a0) == 0x102bbd35u ? 21u : (a0) == 0x102bbd40u ? 22u : (a0) == 0x102bbd68u ? 23u : (a0) == 0x102bbd7au ? 24u : (a0) == 0x102bbd7fu ? 25u : (a0) == 0x102bbd94u ? 26u : (a0) == 0x102bbd99u ? 27u : (a0) == 0x102bbdabu ? 28u : (a0) == 0x102bbdeau ? 29u : (a0) == 0x102bbdfau ? 30u : (a0) == 0x102bbe10u ? 31u : (a0) == 0x102bbe23u ? 32u : (a0) == 0x102bbe54u ? 33u : 0u), (uintptr_t)(uintptr_t)(a1), (struct o_102bbb30_2 *)(uintptr_t)(a2), (struct o_102bb300_1 *)(uintptr_t)(a3), (a4), (uintptr_t)(uintptr_t)(a5), (uintptr_t)(uintptr_t)(a6), (uintptr_t)(uintptr_t)(a7), (uintptr_t)(uintptr_t)(a8), (uintptr_t)(uintptr_t)(a9), (uintptr_t)(uintptr_t)(a10), (uintptr_t)(uintptr_t)(a11), (a12), (uintptr_t)(uintptr_t)(a13), (uintptr_t)(uintptr_t)(a14), (uintptr_t)(uintptr_t)(a15), (struct o_10001520_v178 *)(uintptr_t)(a16), (uintptr_t)(uintptr_t)(a18), (uintptr_t)(uintptr_t)(a19), (a20), (a21), (a22), (uintptr_t *)(uintptr_t)(a23), (uintptr_t *)(uintptr_t)(a24), (uintptr_t *)(uintptr_t)(a25), (uintptr_t *)(uintptr_t)(a26), (uintptr_t *)(uintptr_t)(a27), (uintptr_t *)(uintptr_t)(a28), (uintptr_t *)(uintptr_t)(a29)))
