/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_102bbf50 */
#define XI_TYPED
#include "sqshSuQuadMeshPrepareControlPoints_do__CIpow_102bbf50.h"
#include "free_CIpow_10312cd0_10312cd0.h"
#include "sqshQuadMeshCalcVertexIndices_float_math_routine_102bc2d0.h"
#include "sqshSuQuadMeshPrepareControlPoints_do__CIpow_d_102bb300.h"
#include "sqshSuQuadMeshPrepareControlPoints_do__CIpow_shared_step_102b4470.h"

uintptr_t sqshSuQuadMeshPrepareControlPoints_do__CIpow(uint32_t pnx_entry, uintptr_t self, struct o_102bbf50_2 *arg4, struct o_102bb300_1 *arg5, uintptr_t arg1, uint32_t in_df, uint32_t in_eax, uint32_t in_ebp, uint32_t in_ebx, uint32_t in_edi, uint32_t in_edx, uint32_t in_esi, uint32_t in_fswx, uintptr_t machine_ebp, uint32_t machine_ebx, void *machine_edi, struct o_10001520_v178 *machine_esi, uintptr_t arg_0x8, uintptr_t arg_0xc, double *pnx_st, unsigned *pnx_top, uint32_t pnx_fcw, uintptr_t *out_eax, uintptr_t *out_ebp, uintptr_t *out_ebx, uintptr_t *out_ecx, uintptr_t *out_edi, uintptr_t *out_edx, uintptr_t *out_esi)
{
    XI_ENTER
#ifdef XI_STACK
#define l_11c (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-284)))
#define l_118 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-280)))
#define l_114 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-276)))
#define l_110 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-272)))
#define l_10c (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-268)))
#define l_108 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-264)))
#define l_104 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-260)))
#define l_100 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-256)))
#define l_fc (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-252)))
#define l_f8 (*(struct o_n23378 *)(uintptr_t)(xi_my + (-248)))
#define l_f0 (*(struct o_n23376 *)(uintptr_t)(xi_my + (-240)))
#define l_e0 (*(struct o_102ac560_v206 *)(uintptr_t)(xi_my + (-224)))
#define l_d0 (*(struct o_n23014 *)(uintptr_t)(xi_my + (-208)))
#define l_90 (*(uint32_t *)(uintptr_t)(xi_my + (-144)))
#define l_8c (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-140)))
#define l_88 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-136)))
#define l_7c (*(struct x_YmMcb *)(uintptr_t)(xi_my + (-124)))
#else
    struct o_10005a40_v6732 l_11c;
    struct o_10005a40_v6732 l_118;
    struct o_10005a40_v6732 l_114;
    struct o_10005a40_v6732 l_110;
    struct o_10005a40_v6732 l_10c;
    struct o_100013c0_t3 l_108;
    struct o_100013c0_t3 l_104;
    struct o_100013c0_t3 l_100;
    struct o_100013c0_t3 l_fc;
    struct o_n23378 l_f8;
    struct o_n23376 l_f0;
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
    double d15;
    double d16;
    double d17;
    double d18;
    double d19;
    double d2;
    double d20;
    double d21;
    double d25;
    double d28;
    double d29;
    double d30;
    double d31;
    double d32;
    double d33;
    double d36;
    double d37;
    double d39;
    double d40;
    double d41;
    double d42;
    double d5;
    double d6;
    uintptr_t eax;
    uintptr_t ebp;
    uint32_t ebx;
    uintptr_t ecx;
    uintptr_t edi;
    uintptr_t edx;
    uintptr_t esi;
    uintptr_t loc_f8;
    uintptr_t t10;
    uintptr_t t11;
    uintptr_t t13;
    uintptr_t t14;
    uintptr_t t22;
    uintptr_t t23;
    uintptr_t t24;
    uintptr_t t26;
    uintptr_t t27;
    uintptr_t t3;
    uintptr_t t34;
    uint32_t t35;
    uintptr_t t38;
    uintptr_t t4;
    uintptr_t t43;
    uintptr_t t44;
    uintptr_t t45;
    uintptr_t t46;
    uintptr_t t47;
    uintptr_t t48;
    uintptr_t t49;
    uintptr_t t50;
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
            in_edx = (uint32_t)(*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = (uintptr_t)machine_esi;
            edi = (uintptr_t)machine_edi;
            in_edi = l_108.f_0;
            in_esi = l_104.f_0;
            in_ebp = l_100.f_0;
            in_ebx = l_fc.f_0;
            *out_ebp = l_100.f_0;
            *out_ebx = l_fc.f_0;
            *out_edi = l_108.f_0;
            *out_esi = l_104.f_0;
            goto E_102bbf77;
        case 2:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (uint32_t)(*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = (uintptr_t)machine_esi;
            edi = (uintptr_t)machine_edi;
            in_edi = l_108.f_0;
            in_esi = l_104.f_0;
            in_ebp = l_100.f_0;
            in_ebx = l_fc.f_0;
            *out_ebp = l_100.f_0;
            *out_ebx = l_fc.f_0;
            *out_edi = l_108.f_0;
            *out_esi = l_104.f_0;
            goto E_102bbf7c;
        case 3:
            eax = (*out_eax);
            self = (*out_ecx);
            in_edx = (uint32_t)(*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = (uintptr_t)machine_esi;
            edi = (uintptr_t)machine_edi;
            in_edi = l_108.f_0;
            in_esi = l_104.f_0;
            in_ebp = l_100.f_0;
            in_ebx = l_fc.f_0;
            *out_ebp = l_100.f_0;
            *out_ebx = l_fc.f_0;
            *out_edi = l_108.f_0;
            *out_esi = l_104.f_0;
            goto E_102bbfa5;
        case 4:
            eax = (*out_eax);
            self = (*out_ecx);
            in_edx = (uint32_t)(*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = (uintptr_t)machine_esi;
            edi = (uintptr_t)machine_edi;
            in_edi = l_108.f_0;
            in_esi = l_104.f_0;
            in_ebp = l_100.f_0;
            in_ebx = l_fc.f_0;
            *out_ebp = l_100.f_0;
            *out_ebx = l_fc.f_0;
            *out_edi = l_108.f_0;
            *out_esi = l_104.f_0;
            goto E_102bbfb2;
        case 5:
            eax = (*out_eax);
            self = (*out_ecx);
            in_edx = (uint32_t)(*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = (uintptr_t)machine_esi;
            edi = (uintptr_t)machine_edi;
            in_edi = l_108.f_0;
            in_esi = l_104.f_0;
            in_ebp = l_100.f_0;
            in_ebx = l_fc.f_0;
            *out_ebp = l_100.f_0;
            *out_ebx = l_fc.f_0;
            *out_edi = l_108.f_0;
            *out_esi = l_104.f_0;
            goto E_102bbfb7;
        case 6:
            eax = (*out_eax);
            self = (*out_ecx);
            in_edx = (uint32_t)(*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = (uintptr_t)machine_esi;
            edi = (uintptr_t)machine_edi;
            in_edi = l_108.f_0;
            in_esi = l_104.f_0;
            in_ebp = l_100.f_0;
            in_ebx = l_fc.f_0;
            *out_ebp = l_100.f_0;
            *out_ebx = l_fc.f_0;
            *out_edi = l_108.f_0;
            *out_esi = l_104.f_0;
            goto E_102bbfc2;
        case 7:
            eax = (*out_eax);
            ecx = (*out_ecx);
            in_edx = (uint32_t)(*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = (uintptr_t)machine_esi;
            edi = (uintptr_t)machine_edi;
            in_edi = l_108.f_0;
            in_esi = l_104.f_0;
            in_ebp = l_100.f_0;
            in_ebx = l_fc.f_0;
            *out_ebp = l_100.f_0;
            *out_ebx = l_fc.f_0;
            *out_edi = l_108.f_0;
            *out_esi = l_104.f_0;
            goto E_102bbfd9;
        case 8:
            eax = (*out_eax);
            self = (*out_ecx);
            edx = (uint32_t)(*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = (uintptr_t)machine_esi;
            edi = (uintptr_t)machine_edi;
            in_edi = l_108.f_0;
            in_esi = l_104.f_0;
            in_ebp = l_100.f_0;
            in_ebx = l_fc.f_0;
            *out_ebp = l_100.f_0;
            *out_ebx = l_fc.f_0;
            *out_edi = l_108.f_0;
            *out_esi = l_104.f_0;
            goto E_102bbfe6;
        case 9:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (uint32_t)(*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = (uintptr_t)machine_esi;
            edi = (uintptr_t)machine_edi;
            in_edi = l_108.f_0;
            in_esi = l_104.f_0;
            in_ebp = l_100.f_0;
            in_ebx = l_fc.f_0;
            loc_f8 = l_f8.f_0;
            *out_ebp = l_100.f_0;
            *out_ebx = l_fc.f_0;
            *out_edi = l_108.f_0;
            *out_esi = l_104.f_0;
            goto E_102bbff1;
        case 10:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (uint32_t)(*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = (uintptr_t)machine_esi;
            edi = (uintptr_t)machine_edi;
            goto E_102bbffb;
        case 11:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (uint32_t)(*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = (uintptr_t)machine_esi;
            edi = (uintptr_t)machine_edi;
            x0 = xi_st(pnx_st, pnx_top, 0);
            (*pnx_top) = ((*pnx_top) + 1u) & 7u;
            goto E_102bc019;
        case 12:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (uint32_t)(*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = (uintptr_t)machine_esi;
            edi = (uintptr_t)machine_edi;
            x0 = xi_st(pnx_st, pnx_top, 0);
            (*pnx_top) = ((*pnx_top) + 1u) & 7u;
            goto E_102bc03d;
        case 13:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (uint32_t)(*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = (uintptr_t)machine_esi;
            edi = (uintptr_t)machine_edi;
            x0 = xi_st(pnx_st, pnx_top, 0);
            (*pnx_top) = ((*pnx_top) + 1u) & 7u;
            goto E_102bc059;
        case 14:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (uint32_t)(*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = (uintptr_t)machine_esi;
            edi = (uintptr_t)machine_edi;
            x1 = xi_st(pnx_st, pnx_top, 0);
            x0 = xi_st(pnx_st, pnx_top, 1);
            (*pnx_top) = ((*pnx_top) + 2u) & 7u;
            goto E_102bc076;
        case 15:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (uint32_t)(*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = (uintptr_t)machine_esi;
            edi = (uintptr_t)machine_edi;
            x1 = xi_st(pnx_st, pnx_top, 0);
            x0 = xi_st(pnx_st, pnx_top, 1);
            (*pnx_top) = ((*pnx_top) + 2u) & 7u;
            goto E_102bc07d;
        case 16:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (uint32_t)(*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = (uintptr_t)machine_esi;
            edi = (uintptr_t)machine_edi;
            x1 = xi_st(pnx_st, pnx_top, 0);
            x0 = xi_st(pnx_st, pnx_top, 1);
            (*pnx_top) = ((*pnx_top) + 2u) & 7u;
            goto E_102bc088;
        case 17:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (uint32_t)(*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = (uintptr_t)machine_esi;
            edi = (uintptr_t)machine_edi;
            x0 = xi_st(pnx_st, pnx_top, 0);
            (*pnx_top) = ((*pnx_top) + 1u) & 7u;
            goto E_102bc097;
        case 18:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (uint32_t)(*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = (uintptr_t)machine_esi;
            edi = (uintptr_t)machine_edi;
            goto E_102bc0a5;
        case 19:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (uint32_t)(*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = (uintptr_t)machine_esi;
            edi = (uintptr_t)machine_edi;
            goto E_102bc0ac;
        case 20:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (uint32_t)(*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = (uintptr_t)machine_esi;
            edi = (uintptr_t)machine_edi;
            goto E_102bc0b3;
        case 21:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (uint32_t)(*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = (uintptr_t)machine_esi;
            edi = (uintptr_t)machine_edi;
            goto E_102bc0f0;
        case 22:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (uint32_t)(*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = (uintptr_t)machine_esi;
            edi = (uintptr_t)machine_edi;
            x0 = xi_st(pnx_st, pnx_top, 0);
            (*pnx_top) = ((*pnx_top) + 1u) & 7u;
            goto E_102bc101;
        case 23:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (uint32_t)(*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = (uintptr_t)machine_esi;
            edi = (uintptr_t)machine_edi;
            x0 = xi_st(pnx_st, pnx_top, 0);
            (*pnx_top) = ((*pnx_top) + 1u) & 7u;
            goto E_102bc10d;
        case 24:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (uint32_t)(*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = (uintptr_t)machine_esi;
            edi = (uintptr_t)machine_edi;
            x0 = xi_st(pnx_st, pnx_top, 0);
            (*pnx_top) = ((*pnx_top) + 1u) & 7u;
            goto E_102bc141;
        case 25:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (uint32_t)(*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = (uintptr_t)machine_esi;
            edi = (uintptr_t)machine_edi;
            goto E_102bc14f;
        case 26:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (uint32_t)(*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = (uintptr_t)machine_esi;
            edi = (uintptr_t)machine_edi;
            goto E_102bc157;
        case 27:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (uint32_t)(*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = (uintptr_t)machine_esi;
            edi = (uintptr_t)machine_edi;
            goto E_102bc181;
        case 28:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (uint32_t)(*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = (uintptr_t)machine_esi;
            edi = (uintptr_t)machine_edi;
            goto E_102bc18f;
        case 29:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (uint32_t)(*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = (uintptr_t)machine_esi;
            edi = (uintptr_t)machine_edi;
            goto E_102bc1a1;
        case 30:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (uint32_t)(*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = (uintptr_t)machine_esi;
            edi = (uintptr_t)machine_edi;
            goto E_102bc1b3;
        case 31:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (uint32_t)(*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = (uintptr_t)machine_esi;
            edi = (uintptr_t)machine_edi;
            goto E_102bc1b8;
        case 32:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (uint32_t)(*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = (uintptr_t)machine_esi;
            edi = (uintptr_t)machine_edi;
            goto E_102bc1cd;
        case 33:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (uint32_t)(*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = (uintptr_t)machine_esi;
            edi = (uintptr_t)machine_edi;
            goto E_102bc1d2;
        case 34:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (uint32_t)(*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = (uintptr_t)machine_esi;
            edi = (uintptr_t)machine_edi;
            goto E_102bc1e4;
        case 35:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (uint32_t)(*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            edi = (uintptr_t)machine_edi;
            goto E_102bc213;
        case 36:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (uint32_t)(*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            edi = (uintptr_t)machine_edi;
            x0 = xi_st(pnx_st, pnx_top, 0);
            (*pnx_top) = ((*pnx_top) + 1u) & 7u;
            goto E_102bc21f;
        case 37:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (uint32_t)(*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            edi = (uintptr_t)machine_edi;
            x1 = xi_st(pnx_st, pnx_top, 0);
            x0 = xi_st(pnx_st, pnx_top, 1);
            (*pnx_top) = ((*pnx_top) + 2u) & 7u;
            goto E_102bc236;
        case 38:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (uint32_t)(*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            edi = (uintptr_t)machine_edi;
            x1 = xi_st(pnx_st, pnx_top, 0);
            x0 = xi_st(pnx_st, pnx_top, 1);
            (*pnx_top) = ((*pnx_top) + 2u) & 7u;
            goto E_102bc249;
        case 39:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (uint32_t)(*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = (uintptr_t)machine_esi;
            edi = (uintptr_t)machine_edi;
            goto E_102bc27f;
        case 40:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (uint32_t)(*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = (uintptr_t)machine_esi;
            edi = (uintptr_t)machine_edi;
            goto E_102bc28a;
        case 41:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (uint32_t)(*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = (uintptr_t)machine_esi;
            edi = (uintptr_t)machine_edi;
            goto E_102bc2b4;
        case 42:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (uint32_t)(*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = (uintptr_t)machine_esi;
            edi = (uintptr_t)machine_edi;
            goto E_102bc2b7;
        default:
            break;
    }
    d1 = (double)xi_as_f32((uint32_t)arg_0x8);
    l_fc.f_0 = in_ebx;
    l_100.f_0 = in_ebp;
    d2 = (double)xi_as_f32((uint32_t)arg_0xc);
    l_104.f_0 = in_esi;
    l_108.f_0 = in_edi;
    if (d1 != ((double)g_103295d8))
    {
        eax = (in_eax & 0xffff0000u) | ((uint16_t)xi_fsw(d2, (double)g_103295d8, (*pnx_top), 0u, in_fswx));
        goto L_102bbfb2;
    }
    eax = (in_eax & 0xffff0000u) | ((uint16_t)xi_fsw(d2, (double)g_103295d8, (*pnx_top), 0u, in_fswx));
E_102bbf77:;
    if (PARITY(((uint32_t)eax >> 8u) & 0x44u))
    {
        goto L_102bbfa5;
    }
E_102bbf7c:;
    *(uint32_t *)&arg5->f_0 = *(uint32_t *)&arg4->f_0;
    t3 = *(uint32_t *)&arg4->f_4;
    *(uint32_t *)&arg5->f_4 = (uint32_t)t3;
    t4 = *(uint32_t *)&arg4->f_8;
    *(uint32_t *)&arg5->f_8 = (uint32_t)t4;
    *out_ebx = l_fc.f_0;
    *out_esi = in_esi;
    *out_edi = in_edi;
    *out_ebp = in_ebp;
    *out_edx = t3;
    return t4;
L_102bbfa5:;
E_102bbfa5:;
    arg_0x8 = 0x34000000u;
L_102bbfc2:;
E_102bbfc2:;
    d5 = (double)xi_as_f32((uint32_t)arg_0x8);
    d6 = (double)xi_as_f32((uint32_t)arg_0xc);
    if ((xi_fsw(d5, d6, (*pnx_top), 0u, in_fswx) & 0x4100u) != 0u)
    {
    E_102bbfe6:;
        t8 = arg_0xc;
        l_f8.f_0 = t8;
        ecx = self;
        edx = t8;
        loc_f8 = t8;
    }
    else
    {
    E_102bbfd9:;
        t7 = arg_0x8;
        l_f8.f_0 = t7;
        ecx = t7;
        edx = in_edx;
        loc_f8 = t7;
    }
E_102bbff1:;
    l_10c.f_0 = loc_f8;
    *out_ecx = ecx;
    *out_edx = edx;
    t9 = sqshSuQuadMeshPrepareControlPoints_do__CIpow_shared_step(loc_f8, in_fswx, xi_as_f32((uint32_t)loc_f8), pnx_st, pnx_top, pnx_fcw);
    t10 = (*out_ecx);
    t11 = (*out_edx);
    eax = t9;
    ecx = t10;
    edx = t11;
E_102bbffb:;
    l_f8.f_0 = eax;
    *(double *)((unsigned char *)&l_f8) = (double)((double)((int32_t)eax));
    *out_eax = eax;
    *out_edx = edx;
    d12 = g_1032abc8;
    xi_fpush(pnx_st, pnx_top, d12);
    xi_fpush(pnx_st, pnx_top, (double)((int32_t)eax));
    {
        l_108.f_0 = l_108.f_0;
        l_104.f_0 = l_104.f_0;
        l_100.f_0 = l_100.f_0;
        l_fc.f_0 = l_fc.f_0;
        l_f8.f_0 = (uint32_t)cow_dlo((double)((int32_t)eax));
        ((struct o_100013c0_t3 *)&l_f8.p_4)->f_0 = (uint32_t)cow_dhi((double)((int32_t)eax));
        l_f0.f_0_4 = l_f0.f_0_4;
        pnx_callee_eax = (*out_eax);
        t13 = free_CIpow_10312cd0(pnx_st, pnx_top, pnx_fcw, &pnx_callee_eax);
    }
    t14 = (*out_edx);
    d15 = xi_fpop(pnx_st, pnx_top);
    eax = t13;
    edx = t14;
    x0 = d15;
E_102bc019:;
    d16 = xi_fr(pnx_fcw, ((double)xi_as_f32((uint32_t)arg_0x8)) * x0);
    arg_0x8 = xi_as_u32((float)((float)d16));
    d17 = xi_fr(pnx_fcw, x0 * ((double)xi_as_f32((uint32_t)arg_0xc)));
    if (!(d17 < g_1032ab90))
    {
        eax = ((uint32_t)eax & 0xffff0000u) | ((uint16_t)xi_fsw(d17, g_1032ab90, (*pnx_top), 1u, in_fswx));
        x0 = d17;
    E_102bc059:;
        d20 = (double)xi_as_f32((uint32_t)arg_0x8);
        d21 = (double)xi_as_f32((uint32_t)arg_0x8);
        if (!(d20 < g_1032ab90))
        {
            x1 = xi_fr(pnx_fcw, d21 + d21);
        E_102bc07d:;
            ebp = 1u;
            x1 = xi_fr(pnx_fcw, x1 - ((double)g_1032961c));
        }
        else
        {
            x1 = xi_fr(pnx_fcw, d21 + d21);
        E_102bc076:;
            ebp = 2u;
        }
    E_102bc088:;
        arg_0x8 = xi_as_u32((float)((float)x1));
        x0 = xi_fr(pnx_fcw, xi_fr(pnx_fcw, x0 + x0) - ((double)g_1032961c));
    }
    else
    {
        x0 = d17;
    E_102bc03d:;
        d18 = (double)xi_as_f32((uint32_t)arg_0x8);
        d19 = xi_fr(pnx_fcw, xi_fr(pnx_fcw, d18 + d18) - ((double)g_1032961c));
        arg_0x8 = xi_as_u32((float)((float)d19));
        ebp = 0u;
        x0 = xi_fr(pnx_fcw, x0 + x0);
    }
E_102bc097:;
    arg_0xc = xi_as_u32((float)((float)x0));
    if (ebp == 0)
    {
        goto L_102bc0b3;
    }
    eax = ebp;
E_102bc0a5:;
    if (eax == 1u)
    {
        eax = (uint32_t)eax - 1u;
        goto L_102bc18f;
    }
    eax = (uint32_t)eax - 1u;
E_102bc0ac:;
    if (eax != 1u)
    {
        eax = (uint32_t)eax - 1u;
        goto L_102bc2b7;
    }
L_102bc0b3:;
E_102bc0b3:;
    edi = (uintptr_t)(&l_90);
    eax = 0u;
    ecx = 0x24u;
    while ((uint32_t)ecx)
    {
        ((struct o_100013c0_t3 *)edi)->f_0 = (uint32_t)eax;
        edi = (uint32_t)edi + (in_df ? (-4) : 4u);
        ecx--;
    }
    l_90 = *(uint32_t *)&arg4->f_0;
    t34 = *(uint32_t *)&arg4->f_4;
    l_8c.f_0 = t34;
    t35 = *(uint32_t *)&arg4->f_8;
    l_88.f_0 = t35;
    ecx = *(uint32_t *)&arg4->f_0;
    edx = t34;
    ebx = 0u;
    esi = ((uint32_t)ebp * 0x240u) + g_109f8260;
    edi = (uintptr_t)(&arg4->f_8);
L_102bc0f0:;
E_102bc0f0:;
    *out_edx = edx;
    d36 = *(double *)((unsigned char *)&l_f8);
    d37 = (double)g_109f825c->a_0[(int32_t)ebx];
    xi_fpush(pnx_st, pnx_top, d37);
    xi_fpush(pnx_st, pnx_top, d36);
    {
        l_108.f_0 = l_108.f_0;
        l_104.f_0 = l_104.f_0;
        l_100.f_0 = l_100.f_0;
        l_fc.f_0 = l_fc.f_0;
        l_f8.f_0 = l_f8.f_0;
        ((struct o_100013c0_t3 *)&l_f8.p_4)->f_0 = ((struct o_100013c0_t3 *)&l_f8.p_4)->f_0;
        l_f0.f_0_4 = l_f0.f_0_4;
        pnx_callee_eax = (*out_eax);
        free_CIpow_10312cd0(pnx_st, pnx_top, pnx_fcw, &pnx_callee_eax);
    }
    t38 = (*out_edx);
    d39 = xi_fpop(pnx_st, pnx_top);
    edx = t38;
    x0 = d39;
E_102bc101:;
    eax = (uintptr_t)(&l_7c);
    ecx = 1u;
L_102bc10d:;
E_102bc10d:;
    d40 = xi_fr(pnx_fcw, xi_fr(pnx_fcw, xi_fr(pnx_fcw, ((double)((float *)edi)[-2]) * ((double)((float *)esi)[(int32_t)((uint32_t)ecx)])) * x0) + ((double)((float *)eax)[-2]));
    ((float *)eax)[-2] = (float)((float)d40);
    d41 = xi_fr(pnx_fcw, xi_fr(pnx_fcw, xi_fr(pnx_fcw, x0 * ((double)((float *)esi)[(int32_t)((uint32_t)ecx)])) * ((double)((float *)edi)[-1])) + ((double)((float *)eax)[-1]));
    ((float *)eax)[-1] = (float)((float)d41);
    d42 = xi_fr(pnx_fcw, xi_fr(pnx_fcw, xi_fr(pnx_fcw, x0 * ((double)((float *)esi)[(int32_t)((uint32_t)ecx)])) * ((double)(*((float *)edi)))) + ((double)(*((float *)eax))));
    *((float *)eax) = (float)((float)d42);
    if (((int32_t)((uint32_t)ecx + 1u)) < 12)
    {
        eax = (uintptr_t)(((float *)eax) + (3));
        ecx = (uint32_t)ecx + 1u;
        goto L_102bc10d;
    }
    ecx = (uint32_t)ecx + 1u;
E_102bc141:;
    if (((int32_t)(ebx + 1u)) < 9)
    {
        ebx = ebx + 1u;
        esi = (uint32_t)esi + 0x40u;
        edi = (uint32_t)edi + 0xcu;
        goto L_102bc0f0;
    }
E_102bc14f:;
    if (ebp != 0)
    {
        goto L_102bc28a;
    }
E_102bc157:;
    l_10c.f_0 = (uintptr_t)arg5;
    l_110.f_0 = (uintptr_t)(&l_90);
    t43 = arg_0xc;
    l_114.f_0 = t43;
    t44 = arg_0x8;
    l_118.f_0 = t44;
    l_11c.f_0 = arg1;
    *out_eax = t43;
    *out_edx = arg1;
    {
        l_11c.f_0 = arg1;
        pnx_callee_eax = (*out_eax);
        t45 = ((XI_AT(-288) sqshSuQuadMeshPrepareControlPoints_do__CIpow_d(0u, arg5, t43, (*out_ebp), (*out_ebx), (*out_edi), (*out_esi), (struct o_10001520_v178 *)(*out_ebp), (struct o_10001520_v178 *)(*out_ebx), (*out_edi), (void *)(*out_esi), t44, xi_as_f32((uint32_t)t43), (uintptr_t)(&l_90), pnx_st, pnx_top, pnx_fcw, &pnx_callee_eax, &pnx_callee_ebp, &pnx_callee_ebx, out_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi)), pnx_callee_eax);
    }
    t46 = (*out_edx);
    eax = t45;
    edx = t46;
E_102bc181:;
    *out_ebx = l_fc.f_0;
    *out_esi = l_104.f_0;
    *out_edi = l_108.f_0;
    *out_ebp = l_100.f_0;
    *out_edx = edx;
    return eax;
L_102bbfb2:;
E_102bbfb2:;
    if (!PARITY(((uint32_t)eax >> 8u) & 0x44u))
    {
    E_102bbfb7:;
        arg_0xc = 0x34000000u;
    }
    goto L_102bbfc2;
L_102bc18f:;
E_102bc18f:;
    l_10c.f_0 = (uintptr_t)(&l_f0);
    t22 = arg_0x8;
    l_110.f_0 = t22;
    *out_edx = t22;
    sqshQuadMeshCalcVertexIndices_float_math_routine((*out_ebp), (*out_ebx), (*out_edi), (*out_esi), xi_as_f32((uint32_t)t22), (uintptr_t)(&l_f0), pnx_st, pnx_top, pnx_fcw);
    t23 = (*out_edx);
    edx = t23;
E_102bc1a1:;
    l_114.f_0 = (uintptr_t)(&l_e0);
    t24 = arg_0xc;
    l_118.f_0 = t24;
    sqshQuadMeshCalcVertexIndices_float_math_routine((*out_ebp), (*out_ebx), (*out_edi), (*out_esi), xi_as_f32((uint32_t)t24), (uintptr_t)(&l_e0), pnx_st, pnx_top, pnx_fcw);
E_102bc1b3:;
    ecx = 0u;
L_102bc1b8:;
E_102bc1b8:;
    if (((int32_t)((uint32_t)ecx & 0x80000003u)) >= 0)
    {
        eax = (uint32_t)(((int32_t)((uint32_t)ecx + (((uint32_t)(((int32_t)ecx) >> 0x1fu)) & 3u))) >> 2u);
        edx = (uint32_t)ecx & 0x80000003u;
    }
    else
    {
        eax = (uint32_t)(((int32_t)((uint32_t)ecx + (((uint32_t)(((int32_t)ecx) >> 0x1fu)) & 3u))) >> 2u);
        edx = (uint32_t)ecx & 0x80000003u;
    E_102bc1cd:;
        edx = ((((uint32_t)edx) - 1u) | 0xfffffffcu) + 1u;
    }
E_102bc1d2:;
    d25 = xi_fr(pnx_fcw, ((double)l_e0.a_0[(int32_t)((uint32_t)eax)]) * ((double)l_f0.a_0_4[(int32_t)((uint32_t)edx)]));
    l_d0.a_0_4[(int32_t)((uint32_t)ecx)] = (float)((float)d25);
    if (((int32_t)((uint32_t)ecx + 1u)) < 16)
    {
        ecx = (uint32_t)ecx + 1u;
        goto L_102bc1b8;
    }
E_102bc1e4:;
    *(uint32_t *)&arg5->f_0 = *(uint32_t *)&arg4->f_0;
    t26 = *(uint32_t *)&arg4->f_4;
    *(uint32_t *)&arg5->f_4 = (uint32_t)t26;
    t27 = *(uint32_t *)&arg4->f_8;
    *(uint32_t *)&arg5->f_8 = (uint32_t)t27;
    eax = (uintptr_t)arg4;
    ecx = (uintptr_t)g_109f825c;
    edx = t26;
    ebx = 0x280u;
    ebp = (uintptr_t)(&g_109f825c->a_0[1]);
    edi = (uintptr_t)(&arg4->p_14);
L_102bc213:;
E_102bc213:;
    d28 = *(double *)((unsigned char *)&l_f8);
    d29 = (double)((struct o_10005a40_v6653 *)ebp)->f_0;
    xi_fpush(pnx_st, pnx_top, d29);
    xi_fpush(pnx_st, pnx_top, d28);
    {
        l_108.f_0 = l_108.f_0;
        l_104.f_0 = l_104.f_0;
        l_100.f_0 = l_100.f_0;
        l_fc.f_0 = l_fc.f_0;
        l_f8.f_0 = l_f8.f_0;
        ((struct o_100013c0_t3 *)&l_f8.p_4)->f_0 = ((struct o_100013c0_t3 *)&l_f8.p_4)->f_0;
        l_f0.f_0_4 = l_f0.f_0_4;
        pnx_callee_eax = (*out_eax);
        free_CIpow_10312cd0(pnx_st, pnx_top, pnx_fcw, &pnx_callee_eax);
    }
    d30 = xi_fpop(pnx_st, pnx_top);
    x0 = d30;
E_102bc21f:;
    eax = 0u;
    ecx = (ebx + g_109f8260 - (uintptr_t)(&l_d0));
    x1 = (double)g_103295d8;
L_102bc236:;
E_102bc236:;
    if (((int32_t)((uint32_t)eax + 1u)) < 16)
    {
        x1 = xi_fr(pnx_fcw, x1 + xi_fr(pnx_fcw, ((double)(*(float *)&l_d0.a_0_1[(int32_t)(((uint32_t)eax * 4u) + (uint32_t)ecx)])) * ((double)l_d0.a_0_4[(int32_t)((uint32_t)eax)])));
        eax = (uint32_t)eax + 1u;
        goto L_102bc236;
    }
    edx = ((uint32_t)eax * 4u) + (uint32_t)ecx;
    x1 = xi_fr(pnx_fcw, x1 + xi_fr(pnx_fcw, ((double)(*(float *)&l_d0.a_0_1[(int32_t)(((uint32_t)eax * 4u) + (uint32_t)ecx)])) * ((double)l_d0.a_0_4[(int32_t)((uint32_t)eax)])));
    eax = (uint32_t)eax + 1u;
E_102bc249:;
    d31 = xi_fr(pnx_fcw, xi_fr(pnx_fcw, xi_fr(pnx_fcw, x1 * ((double)((float *)edi)[-2])) * x0) + ((double)arg5->f_0));
    arg5->f_0 = (float)((float)d31);
    d32 = xi_fr(pnx_fcw, xi_fr(pnx_fcw, xi_fr(pnx_fcw, x1 * ((double)((float *)edi)[-1])) * x0) + ((double)arg5->f_4));
    arg5->f_4 = (float)((float)d32);
    d33 = xi_fr(pnx_fcw, xi_fr(pnx_fcw, xi_fr(pnx_fcw, x1 * ((double)(*((float *)edi)))) * x0) + ((double)arg5->f_8));
    arg5->f_8 = (float)((float)d33);
    if (((int32_t)(ebx + 0x40u)) < 1152)
    {
        ebx = ebx + 0x40u;
        ebp = (uint32_t)ebp + 4u;
        edi = (uintptr_t)(((float *)edi) + (3));
        goto L_102bc213;
    }
E_102bc27f:;
    *out_ebx = l_fc.f_0;
    *out_esi = l_104.f_0;
    *out_edi = l_108.f_0;
    *out_ebp = l_100.f_0;
    *out_edx = (uint32_t)edx;
    return eax;
L_102bc28a:;
E_102bc28a:;
    l_10c.f_0 = (uintptr_t)arg5;
    l_110.f_0 = (uintptr_t)(&l_90);
    t47 = arg_0x8;
    l_114.f_0 = t47;
    t48 = arg_0xc;
    l_118.f_0 = t48;
    l_11c.f_0 = arg1;
    *out_eax = t48;
    *out_edx = t47;
    {
        l_11c.f_0 = arg1;
        pnx_callee_eax = (*out_eax);
        t49 = ((XI_AT(-288) sqshSuQuadMeshPrepareControlPoints_do__CIpow_d(0u, arg5, t47, (*out_ebp), (*out_ebx), (*out_edi), (*out_esi), (struct o_10001520_v178 *)(*out_ebp), (struct o_10001520_v178 *)(*out_ebx), (*out_edi), (void *)(*out_esi), t48, xi_as_f32((uint32_t)t47), (uintptr_t)(&l_90), pnx_st, pnx_top, pnx_fcw, &pnx_callee_eax, &pnx_callee_ebp, &pnx_callee_ebx, out_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi)), pnx_callee_eax);
    }
    t50 = (*out_edx);
    eax = t49;
    edx = t50;
E_102bc2b4:;
L_102bc2b7:;
E_102bc2b7:;
    *out_ebx = l_fc.f_0;
    *out_esi = l_104.f_0;
    *out_edi = l_108.f_0;
    *out_ebp = l_100.f_0;
    *out_edx = edx;
    return eax;
}

#undef l_100
#undef l_104
#undef l_108
#undef l_10c
#undef l_110
#undef l_114
#undef l_118
#undef l_11c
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
#define sqshSuQuadMeshPrepareControlPoints_do__CIpow(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a11, a12, a13, a14, a15, a16, a17, a18, a19, a20, a21, a22, a23, a24, a25, a26, a27, a28, a29) ((uint32_t)(uintptr_t)(XI_SP(a17) sqshSuQuadMeshPrepareControlPoints_do__CIpow(((a0) == 0x102bbf77u ? 1u : (a0) == 0x102bbf7cu ? 2u : (a0) == 0x102bbfa5u ? 3u : (a0) == 0x102bbfb2u ? 4u : (a0) == 0x102bbfb7u ? 5u : (a0) == 0x102bbfc2u ? 6u : (a0) == 0x102bbfd9u ? 7u : (a0) == 0x102bbfe6u ? 8u : (a0) == 0x102bbff1u ? 9u : (a0) == 0x102bbffbu ? 10u : (a0) == 0x102bc019u ? 11u : (a0) == 0x102bc03du ? 12u : (a0) == 0x102bc059u ? 13u : (a0) == 0x102bc076u ? 14u : (a0) == 0x102bc07du ? 15u : (a0) == 0x102bc088u ? 16u : (a0) == 0x102bc097u ? 17u : (a0) == 0x102bc0a5u ? 18u : (a0) == 0x102bc0acu ? 19u : (a0) == 0x102bc0b3u ? 20u : (a0) == 0x102bc0f0u ? 21u : (a0) == 0x102bc101u ? 22u : (a0) == 0x102bc10du ? 23u : (a0) == 0x102bc141u ? 24u : (a0) == 0x102bc14fu ? 25u : (a0) == 0x102bc157u ? 26u : (a0) == 0x102bc181u ? 27u : (a0) == 0x102bc18fu ? 28u : (a0) == 0x102bc1a1u ? 29u : (a0) == 0x102bc1b3u ? 30u : (a0) == 0x102bc1b8u ? 31u : (a0) == 0x102bc1cdu ? 32u : (a0) == 0x102bc1d2u ? 33u : (a0) == 0x102bc1e4u ? 34u : (a0) == 0x102bc213u ? 35u : (a0) == 0x102bc21fu ? 36u : (a0) == 0x102bc236u ? 37u : (a0) == 0x102bc249u ? 38u : (a0) == 0x102bc27fu ? 39u : (a0) == 0x102bc28au ? 40u : (a0) == 0x102bc2b4u ? 41u : (a0) == 0x102bc2b7u ? 42u : 0u), (uintptr_t)(uintptr_t)(a1), (struct o_102bbf50_2 *)(uintptr_t)(a2), (struct o_102bb300_1 *)(uintptr_t)(a3), (uintptr_t)(uintptr_t)(a4), (a5), (a6), (a7), (a8), (a9), (a10), (a11), (a12), (uintptr_t)(uintptr_t)(a13), (a14), (void *)(uintptr_t)(a15), (struct o_10001520_v178 *)(uintptr_t)(a16), (uintptr_t)(uintptr_t)(a18), (uintptr_t)(uintptr_t)(a19), (a20), (a21), (a22), (uintptr_t *)(uintptr_t)(a23), (uintptr_t *)(uintptr_t)(a24), (uintptr_t *)(uintptr_t)(a25), (uintptr_t *)(uintptr_t)(a26), (uintptr_t *)(uintptr_t)(a27), (uintptr_t *)(uintptr_t)(a28), (uintptr_t *)(uintptr_t)(a29))))
