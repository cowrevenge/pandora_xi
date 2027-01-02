/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_1029c280 */
#define XI_TYPED
#include "Texture_in_file_sqgxAniso_1029c280.h"
#include "free_CIpow_10312cd0_10312cd0.h"
#include "sqMemPoolAlloc_10275da0.h"

/* not converted yet: free_ftol_10311c6c */
#ifdef XI_JUDGE32
#include "free_ftol_10311c6c_10311c6c.h"
#define free_ftol_10311c6c(a0, a1, a2, a3) ((uintptr_t)(uint32_t)(free_ftol_10311c6c)((a0), (a1), (a2), (uint32_t *)(uintptr_t)(a3)))
#else
extern uintptr_t free_ftol_10311c6c(double *, unsigned *, uint32_t, uintptr_t *);
#endif
uintptr_t Texture_in_file_sqgxAniso(uint32_t pnx_entry, void *self, uintptr_t in_df, uintptr_t in_eax, uintptr_t in_ebp, uintptr_t in_ebx, uintptr_t in_edi, uintptr_t in_edx, uintptr_t in_esi, uint32_t in_fswx, uintptr_t machine_ebp, uintptr_t machine_ebx, struct o_10003640_1 *machine_edi, uintptr_t machine_esi, uintptr_t arg_0x4, float arg_0x8, struct o_10003640_1 *arg_0x14, double *pnx_st, unsigned *pnx_top, uint32_t pnx_fcw, uintptr_t *out_eax, uintptr_t *out_ebp, uintptr_t *out_ebx, uintptr_t *out_ecx, uintptr_t *out_edi, uintptr_t *out_edx, uintptr_t *out_esi)
{
    XI_ENTER
#ifdef XI_STACK
#define l_430 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-1072)))
#define l_42c (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-1068)))
#define l_428 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-1064)))
#define l_424 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-1060)))
#define l_420 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-1056)))
#define l_41c (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-1052)))
#define l_418 (*(float *)(uintptr_t)(xi_my + (-1048)))
#define l_414 (*(struct o_10005a40_v6146 *)(uintptr_t)(xi_my + (-1044)))
#define l_410 (*(uintptr_t *)(uintptr_t)(xi_my + (-1040)))
#define l_40c (*(struct o_10005a40_v6146 *)(uintptr_t)(xi_my + (-1036)))
#define l_408 (*(struct o_10005a40_v6146 *)(uintptr_t)(xi_my + (-1032)))
#define l_404 ((float *)(uintptr_t)(xi_my + (-1028)))
#define l_400 ((float *)(uintptr_t)(xi_my + (-1024)))
#define l_8 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-8)))
#define l_4 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-4)))
#else
    struct o_100013c0_t3 l_430;
    struct o_10005a40_v6732 l_42c;
    struct o_10005a40_v6732 l_428;
    struct o_10005a40_v6732 l_424;
    struct o_10005a40_v6732 l_420;
    struct o_10005a40_v6732 l_41c;
    float l_418;
    struct o_10005a40_v6146 l_414;
    uintptr_t l_410;
    struct o_10005a40_v6146 l_40c;
    struct o_10005a40_v6146 l_408;
    float l_404[1];
    float l_400[254];
    struct o_100013c0_t3 l_8;
    struct o_100013c0_t3 l_4;
#endif
    uintptr_t pnx_callee_eax = 0u;
    uintptr_t pnx_callee_ebp = 0u;
    uintptr_t pnx_callee_ebx = 0u;
    uintptr_t pnx_callee_edi = 0u;
    uintptr_t pnx_callee_esi = 0u;
    double d1;
    double d14;
    double d15;
    double d19;
    double d2;
    double d20;
    double d24;
    double d28;
    double d3;
    double d7;
    uintptr_t eax;
    uintptr_t ebp;
    uintptr_t ebx;
    uintptr_t ecx;
    uintptr_t edi;
    uintptr_t edx;
    uintptr_t esi;
    uintptr_t loc_408;
    uintptr_t loc_40c;
    uintptr_t loc_410;
    uintptr_t loc_414;
    uintptr_t loc_418;
    double loc_418_f;
    uintptr_t loc_41c;
    uintptr_t loc_420;
    uintptr_t loc_424;
    uintptr_t loc_428;
    int64_t q30;
    uint32_t t10;
    uintptr_t t11;
    uintptr_t t12;
    uintptr_t t13;
    uintptr_t t16;
    uintptr_t t17;
    uint32_t t18;
    uintptr_t t21;
    uintptr_t t22;
    uint32_t t23;
    uintptr_t t25;
    uintptr_t t26;
    uint32_t t27;
    uintptr_t t29;
    uintptr_t t31;
    uintptr_t t32;
    uintptr_t t33;
    uintptr_t t34;
    uint32_t t4;
    uintptr_t t5;
    uintptr_t t6;
    uintptr_t t8;
    uintptr_t t9;
    double x0;
    double x1;
    double x2;
    switch (pnx_entry)
    {
        case 1:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            in_ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            in_edi = (uintptr_t)machine_edi;
            loc_420 = l_420.f_0;
            loc_41c = l_41c.f_0;
            loc_418_f = l_418;
            loc_414 = l_414.f_0;
            goto E_1029c2a5;
        case 2:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            in_ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            in_edi = (uintptr_t)machine_edi;
            x0 = xi_st(pnx_st, pnx_top, 0);
            (*pnx_top) = ((*pnx_top) + 1u) & 7u;
            goto E_1029c2b8;
        case 3:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            in_ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            in_edi = (uintptr_t)machine_edi;
            loc_414 = l_414.f_0;
            goto E_1029c2c9;
        case 4:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            in_ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            in_edi = (uintptr_t)machine_edi;
            goto E_1029c2f5;
        case 5:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            in_ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            in_edi = (uintptr_t)machine_edi;
            loc_408 = l_408.f_0;
            goto E_1029c306;
        case 6:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = (uintptr_t)machine_edi;
            loc_428 = l_428.f_0;
            loc_424 = l_424.f_0;
            loc_418 = *(uint32_t *)&l_418;
            loc_410 = l_410;
            loc_40c = l_40c.f_0;
            loc_408 = l_408.f_0;
            x0 = xi_st(pnx_st, pnx_top, 0);
            (*pnx_top) = ((*pnx_top) + 1u) & 7u;
            goto E_1029c336;
        case 7:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = (uintptr_t)machine_edi;
            loc_428 = l_428.f_0;
            loc_424 = l_424.f_0;
            loc_418 = *(uint32_t *)&l_418;
            loc_410 = l_410;
            loc_40c = l_40c.f_0;
            loc_408 = l_408.f_0;
            x1 = xi_st(pnx_st, pnx_top, 0);
            x0 = xi_st(pnx_st, pnx_top, 1);
            (*pnx_top) = ((*pnx_top) + 2u) & 7u;
            goto E_1029c342;
        case 8:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = (uintptr_t)machine_edi;
            loc_428 = l_428.f_0;
            loc_424 = l_424.f_0;
            loc_418 = *(uint32_t *)&l_418;
            loc_410 = l_410;
            loc_40c = l_40c.f_0;
            loc_408 = l_408.f_0;
            x2 = xi_st(pnx_st, pnx_top, 0);
            x1 = xi_st(pnx_st, pnx_top, 1);
            x0 = xi_st(pnx_st, pnx_top, 2);
            (*pnx_top) = ((*pnx_top) + 3u) & 7u;
            goto E_1029c351;
        case 9:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = (uintptr_t)machine_edi;
            loc_428 = l_428.f_0;
            loc_424 = l_424.f_0;
            loc_418 = *(uint32_t *)&l_418;
            loc_410 = l_410;
            loc_40c = l_40c.f_0;
            loc_408 = l_408.f_0;
            x2 = xi_st(pnx_st, pnx_top, 0);
            x1 = xi_st(pnx_st, pnx_top, 1);
            x0 = xi_st(pnx_st, pnx_top, 2);
            (*pnx_top) = ((*pnx_top) + 3u) & 7u;
            goto E_1029c353;
        case 10:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = (uintptr_t)machine_edi;
            loc_428 = l_428.f_0;
            loc_424 = l_424.f_0;
            loc_418 = *(uint32_t *)&l_418;
            loc_410 = l_410;
            loc_40c = l_40c.f_0;
            loc_408 = l_408.f_0;
            x2 = xi_st(pnx_st, pnx_top, 0);
            x1 = xi_st(pnx_st, pnx_top, 1);
            x0 = xi_st(pnx_st, pnx_top, 2);
            (*pnx_top) = ((*pnx_top) + 3u) & 7u;
            goto E_1029c362;
        case 11:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = (uintptr_t)machine_edi;
            loc_428 = l_428.f_0;
            loc_424 = l_424.f_0;
            loc_418 = *(uint32_t *)&l_418;
            loc_410 = l_410;
            loc_40c = l_40c.f_0;
            loc_408 = l_408.f_0;
            x2 = xi_st(pnx_st, pnx_top, 0);
            x1 = xi_st(pnx_st, pnx_top, 1);
            x0 = xi_st(pnx_st, pnx_top, 2);
            (*pnx_top) = ((*pnx_top) + 3u) & 7u;
            goto E_1029c36a;
        case 12:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = (uintptr_t)machine_edi;
            x2 = xi_st(pnx_st, pnx_top, 0);
            x1 = xi_st(pnx_st, pnx_top, 1);
            x0 = xi_st(pnx_st, pnx_top, 2);
            (*pnx_top) = ((*pnx_top) + 3u) & 7u;
            goto E_1029c37d;
        case 13:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = (uintptr_t)machine_edi;
            x2 = xi_st(pnx_st, pnx_top, 0);
            x1 = xi_st(pnx_st, pnx_top, 1);
            x0 = xi_st(pnx_st, pnx_top, 2);
            (*pnx_top) = ((*pnx_top) + 3u) & 7u;
            goto E_1029c3a4;
        case 14:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = (uintptr_t)machine_edi;
            x2 = xi_st(pnx_st, pnx_top, 0);
            x1 = xi_st(pnx_st, pnx_top, 1);
            x0 = xi_st(pnx_st, pnx_top, 2);
            (*pnx_top) = ((*pnx_top) + 3u) & 7u;
            goto E_1029c3ab;
        case 15:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = (uintptr_t)machine_edi;
            x2 = xi_st(pnx_st, pnx_top, 0);
            x1 = xi_st(pnx_st, pnx_top, 1);
            x0 = xi_st(pnx_st, pnx_top, 2);
            (*pnx_top) = ((*pnx_top) + 3u) & 7u;
            goto E_1029c3b2;
        case 16:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = (uintptr_t)machine_edi;
            x2 = xi_st(pnx_st, pnx_top, 0);
            x1 = xi_st(pnx_st, pnx_top, 1);
            x0 = xi_st(pnx_st, pnx_top, 2);
            (*pnx_top) = ((*pnx_top) + 3u) & 7u;
            goto E_1029c3b6;
        case 17:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = (uintptr_t)machine_edi;
            x2 = xi_st(pnx_st, pnx_top, 0);
            x1 = xi_st(pnx_st, pnx_top, 1);
            x0 = xi_st(pnx_st, pnx_top, 2);
            (*pnx_top) = ((*pnx_top) + 3u) & 7u;
            goto E_1029c3b8;
        case 18:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = (uintptr_t)machine_edi;
            x2 = xi_st(pnx_st, pnx_top, 0);
            x1 = xi_st(pnx_st, pnx_top, 1);
            x0 = xi_st(pnx_st, pnx_top, 2);
            (*pnx_top) = ((*pnx_top) + 3u) & 7u;
            goto E_1029c3cb;
        case 19:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = (uintptr_t)machine_edi;
            x2 = xi_st(pnx_st, pnx_top, 0);
            x1 = xi_st(pnx_st, pnx_top, 1);
            x0 = xi_st(pnx_st, pnx_top, 2);
            (*pnx_top) = ((*pnx_top) + 3u) & 7u;
            goto E_1029c3d2;
        case 20:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = (uintptr_t)machine_edi;
            x2 = xi_st(pnx_st, pnx_top, 0);
            x1 = xi_st(pnx_st, pnx_top, 1);
            x0 = xi_st(pnx_st, pnx_top, 2);
            (*pnx_top) = ((*pnx_top) + 3u) & 7u;
            goto E_1029c3d9;
        case 21:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = (uintptr_t)machine_edi;
            x2 = xi_st(pnx_st, pnx_top, 0);
            x1 = xi_st(pnx_st, pnx_top, 1);
            x0 = xi_st(pnx_st, pnx_top, 2);
            (*pnx_top) = ((*pnx_top) + 3u) & 7u;
            goto E_1029c3dd;
        case 22:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = (uintptr_t)machine_edi;
            x2 = xi_st(pnx_st, pnx_top, 0);
            x1 = xi_st(pnx_st, pnx_top, 1);
            x0 = xi_st(pnx_st, pnx_top, 2);
            (*pnx_top) = ((*pnx_top) + 3u) & 7u;
            goto E_1029c3df;
        case 23:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = (uintptr_t)machine_edi;
            x1 = xi_st(pnx_st, pnx_top, 0);
            x0 = xi_st(pnx_st, pnx_top, 1);
            (*pnx_top) = ((*pnx_top) + 2u) & 7u;
            goto E_1029c3f0;
        case 24:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = (uintptr_t)machine_edi;
            x1 = xi_st(pnx_st, pnx_top, 0);
            x0 = xi_st(pnx_st, pnx_top, 1);
            (*pnx_top) = ((*pnx_top) + 2u) & 7u;
            goto E_1029c3f7;
        case 25:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = (uintptr_t)machine_edi;
            x1 = xi_st(pnx_st, pnx_top, 0);
            x0 = xi_st(pnx_st, pnx_top, 1);
            (*pnx_top) = ((*pnx_top) + 2u) & 7u;
            goto E_1029c3fe;
        case 26:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = (uintptr_t)machine_edi;
            x1 = xi_st(pnx_st, pnx_top, 0);
            x0 = xi_st(pnx_st, pnx_top, 1);
            (*pnx_top) = ((*pnx_top) + 2u) & 7u;
            goto E_1029c402;
        case 27:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = (uintptr_t)machine_edi;
            x1 = xi_st(pnx_st, pnx_top, 0);
            x0 = xi_st(pnx_st, pnx_top, 1);
            (*pnx_top) = ((*pnx_top) + 2u) & 7u;
            goto E_1029c404;
        case 28:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = (uintptr_t)machine_edi;
            x1 = xi_st(pnx_st, pnx_top, 0);
            x0 = xi_st(pnx_st, pnx_top, 1);
            (*pnx_top) = ((*pnx_top) + 2u) & 7u;
            goto E_1029c433;
        case 29:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = (uintptr_t)machine_edi;
            loc_418 = *(uint32_t *)&l_418;
            loc_410 = l_410;
            loc_40c = l_40c.f_0;
            x0 = xi_st(pnx_st, pnx_top, 0);
            (*pnx_top) = ((*pnx_top) + 1u) & 7u;
            goto E_1029c45e;
        case 30:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            in_ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            in_edi = (uintptr_t)machine_edi;
            loc_408 = l_408.f_0;
            goto E_1029c46f;
        default:
            break;
    }
    d1 = xi_fr(pnx_fcw, ((double)g_10340b8c) - ((double)arg_0x8));
    l_41c.f_0 = in_ebp;
    l_420.f_0 = in_esi;
    d2 = xi_fr(pnx_fcw, ((double)g_1032961c) / d1);
    l_414.f_0 = 0u;
    l_418 = (float)((float)((double)((float)d2)));
    eax = in_eax;
    ecx = (uintptr_t)self;
    edx = in_edx;
    esi = 0u;
    loc_41c = in_ebp;
    loc_420 = in_esi;
    loc_414 = 0u;
    loc_418_f = (double)((float)d2);
L_1029c2a5:;
E_1029c2a5:;
    *out_eax = eax;
    *out_ecx = ecx;
    *out_edx = edx;
    d3 = xi_fr(pnx_fcw, ((double)((int32_t)loc_414)) * ((double)g_10329e94));
    xi_fpush(pnx_st, pnx_top, d3);
    xi_fpush(pnx_st, pnx_top, loc_418_f);
    {
        pnx_callee_eax = (*out_eax);
        t4 = (uint32_t)free_CIpow_10312cd0(pnx_st, pnx_top, pnx_fcw, &pnx_callee_eax);
    }
    t5 = (*out_ecx);
    t6 = (*out_edx);
    d7 = xi_fpop(pnx_st, pnx_top);
    eax = t4;
    ecx = t5;
    edx = t6;
    x0 = d7;
E_1029c2b8:;
    l_404[(int32_t)((uint32_t)esi)] = (float)((float)x0);
    l_414.f_0 = (uint32_t)((uint32_t)esi + 1u);
    if (((int32_t)((uint32_t)esi + 1u)) < 256)
    {
        loc_41c = l_41c.f_0;
        loc_420 = l_420.f_0;
        loc_414 = (uint32_t)esi + 1u;
        esi = (uint32_t)esi + 1u;
        loc_418_f = (double)l_418;
        goto L_1029c2a5;
    }
E_1029c2c9:;
    t8 = arg_0x4;
    l_424.f_0 = 0x49u;
    l_428.f_0 = (uintptr_t)(&g_103bc778);
    t9 = ((uint32_t)t8 * (uint32_t)t8) * 4u;
    l_42c.f_0 = t9;
    l_430.f_0 = 1u;
    t10 = l_8.f_0;
    l_4.f_0 = t10;
    *out_eax = t10;
    {
        pnx_callee_eax = (uint32_t)(*out_eax);
        t11 = (XI_AT(-1076) sqMemPoolAlloc(0u, 0x49u, 1u, t9, (uintptr_t)(&g_103bc778), in_df, (*out_ebp), (*out_ebx), (*out_edi), (*out_esi), (*out_edi), (*out_esi), &pnx_callee_eax, &pnx_callee_ebp, &pnx_callee_ebx, out_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi));
    }
    eax = t11;
    ebp = t8;
E_1029c2f5:;
    l_408.f_0 = eax;
    if (((int32_t)ebp) <= 0)
    {
        ecx = eax;
        goto L_1029c46f;
    }
    ecx = eax;
    loc_408 = eax;
E_1029c306:;
    l_424.f_0 = in_ebx;
    l_428.f_0 = in_edi;
    t12 = (uint32_t)(((int32_t)((uint32_t)ebp - ((uint32_t)(((int32_t)ebp) >> 0x1fu)))) >> 1u);
    *(uint32_t *)&l_418 = (uint32_t)t12;
    t13 = -((uint32_t)(((int32_t)((uint32_t)ebp - ((uint32_t)(((int32_t)ebp) >> 0x1fu)))) >> 1u));
    l_40c.f_0 = t13;
    l_410 = (uint32_t)((uint32_t)ecx + 2u);
    *(uint32_t *)&l_418 = (uint32_t)ebp;
    eax = t13;
    edx = (uint32_t)(((int32_t)ebp) >> 0x1fu);
    edi = (uintptr_t)arg_0x14;
    loc_424 = in_ebx;
    loc_428 = in_edi;
    loc_418 = ebp;
    loc_40c = t13;
    loc_410 = (uint32_t)ecx + 2u;
    ecx = (uint32_t)ecx + 2u;
    x0 = (double)((int32_t)t12);
L_1029c336:;
E_1029c336:;
    ebx = ebp;
    esi = (uintptr_t)((void *)loc_410);
    x1 = xi_fr(pnx_fcw, ((double)((int32_t)loc_40c)) / x0);
L_1029c342:;
E_1029c342:;
    if (!(x1 < ((double)g_103295d8)))
    {
        eax = ((uint32_t)eax & 0xffff0000u) | ((uint16_t)xi_fsw(x1, (double)g_103295d8, (*pnx_top), 3u, in_fswx));
        x2 = x1;
    }
    else
    {
        eax = ((uint32_t)eax & 0xffff0000u) | ((uint16_t)xi_fsw(x1, (double)g_103295d8, (*pnx_top), 3u, in_fswx));
        x2 = x1;
    E_1029c351:;
        x2 = -x2;
    }
E_1029c353:;
    if ((xi_fsw(x2, (double)g_1032961c, (*pnx_top), 3u, in_fswx) & 0x4100u) != 0u)
    {
        eax = xi_fsw(x2, (double)g_1032961c, (*pnx_top), 3u, in_fswx) & 0x4100u;
    }
    else
    {
        eax = xi_fsw(x2, (double)g_1032961c, (*pnx_top), 3u, in_fswx) & 0x4100u;
    E_1029c362:;
        x2 = (double)g_1032961c;
    }
E_1029c36a:;
    *out_ecx = ecx;
    *out_edx = edx;
    d14 = xi_fr(pnx_fcw, ((double)g_10329a20) * xi_fr(pnx_fcw, ((double)g_1032961c) - x2));
    d15 = xi_fr(pnx_fcw, ((double)g_1032961c) - x2);
    (*pnx_top) = ((*pnx_top) - 3u) & 7u;
    xi_fpush(pnx_st, pnx_top, d14);
    t16 = free_ftol_10311c6c(pnx_st, pnx_top, pnx_fcw, out_edx);
    t17 = (*out_ecx);
    t18 = (uint32_t)(*out_edx);
    (*pnx_top) = ((*pnx_top) + 3u) & 7u;
    eax = t16;
    ecx = t17;
    edx = t18;
    x2 = d15;
E_1029c37d:;
    l_414.f_0 = eax;
    d19 = xi_fr(pnx_fcw, xi_fr(pnx_fcw, xi_fr(pnx_fcw, x2 - xi_fr(pnx_fcw, ((double)((int32_t)eax)) * ((double)g_10329e94))) * ((double)l_400[(int32_t)((uint32_t)eax)])) + ((double)l_404[(int32_t)((uint32_t)eax)]));
    *out_ecx = ecx;
    *out_edx = edx;
    d20 = xi_fr(pnx_fcw, xi_fr(pnx_fcw, d19 * ((double)((struct o_10003890_v392 *)edi)->f_0)) * ((double)g_1032ae60));
    (*pnx_top) = ((*pnx_top) - 3u) & 7u;
    xi_fpush(pnx_st, pnx_top, d20);
    t21 = free_ftol_10311c6c(pnx_st, pnx_top, pnx_fcw, out_edx);
    t22 = (*out_ecx);
    t23 = (uint32_t)(*out_edx);
    (*pnx_top) = ((*pnx_top) + 3u) & 7u;
    eax = t21;
    ecx = t22;
    edx = t23;
    x2 = d19;
E_1029c3a4:;
    if (((int32_t)eax) <= 255)
    {
    E_1029c3b2:;
        if (((int32_t)eax) < 0)
        {
        E_1029c3b6:;
            eax = 0u;
        }
    }
    else
    {
    E_1029c3ab:;
        eax = 0xffu;
    }
E_1029c3b8:;
    ((uint8_t *)esi)[-2] = (uint8_t)((uint8_t)eax);
    *out_ecx = ecx;
    *out_edx = edx;
    d24 = xi_fr(pnx_fcw, xi_fr(pnx_fcw, x2 * ((double)((struct o_10003890_v392 *)edi)->f_4)) * ((double)g_1032ae60));
    (*pnx_top) = ((*pnx_top) - 3u) & 7u;
    xi_fpush(pnx_st, pnx_top, d24);
    t25 = free_ftol_10311c6c(pnx_st, pnx_top, pnx_fcw, out_edx);
    t26 = (*out_ecx);
    t27 = (uint32_t)(*out_edx);
    (*pnx_top) = ((*pnx_top) + 3u) & 7u;
    eax = t25;
    ecx = t26;
    edx = t27;
E_1029c3cb:;
    if (((int32_t)eax) <= 255)
    {
    E_1029c3d9:;
        if (((int32_t)eax) < 0)
        {
        E_1029c3dd:;
            eax = 0u;
        }
    }
    else
    {
    E_1029c3d2:;
        eax = 0xffu;
    }
E_1029c3df:;
    ((uint8_t *)esi)[-1] = (uint8_t)((uint8_t)eax);
    d28 = xi_fr(pnx_fcw, xi_fr(pnx_fcw, x2 * ((double)((struct o_10003890_v392 *)edi)->f_8)) * ((double)g_1032ae60));
    (*pnx_top) = ((*pnx_top) - 2u) & 7u;
    xi_fpush(pnx_st, pnx_top, d28);
    t29 = free_ftol_10311c6c(pnx_st, pnx_top, pnx_fcw, out_edx);
    (*pnx_top) = ((*pnx_top) + 2u) & 7u;
    eax = t29;
E_1029c3f0:;
    if (((int32_t)eax) <= 255)
    {
    E_1029c3fe:;
        if (((int32_t)eax) < 0)
        {
        E_1029c402:;
            eax = 0u;
        }
    }
    else
    {
    E_1029c3f7:;
        eax = 0xffu;
    }
E_1029c404:;
    *((uint8_t *)esi) = (uint8_t)((uint8_t)eax);
    q30 = (int64_t)cow_muls(0x55555556u, ((*((uint8_t *)esi)) + ((uint8_t *)esi)[-1]) + ((uint8_t *)esi)[-2]);
    ((uint8_t *)esi)[1] = (uint8_t)((uint8_t)(cow_qhi(q30) + (cow_qhi(q30) >> 0x1fu)));
    if (ebx != 1u)
    {
        eax = (uint32_t)q30;
        ecx = cow_qhi(q30) >> 0x1fu;
        edx = cow_qhi(q30) + (cow_qhi(q30) >> 0x1fu);
        ebx = (uint32_t)ebx - 1u;
        esi = (uintptr_t)(((uint8_t *)esi) + (4));
        loc_408 = l_408.f_0;
        loc_424 = l_424.f_0;
        loc_428 = l_428.f_0;
        loc_418 = *(uint32_t *)&l_418;
        loc_40c = l_40c.f_0;
        loc_410 = l_410;
        goto L_1029c342;
    }
E_1029c433:;
    t31 = (uint32_t)l_40c.f_0 + 1u;
    l_40c.f_0 = t31;
    t32 = (uintptr_t)(&((void *)l_410)->a_0[(int32_t)((uint32_t)ebp)]);
    l_410 = t32;
    t33 = (*(uint32_t *)&l_418) - 1u;
    t34 = *(uint32_t *)&l_418;
    *(uint32_t *)&l_418 = (uint32_t)t33;
    if (t34 != 1u)
    {
        eax = t33;
        ecx = t32;
        edx = t31;
        loc_408 = l_408.f_0;
        loc_424 = l_424.f_0;
        loc_428 = l_428.f_0;
        loc_418 = t33;
        loc_40c = t31;
        loc_410 = t32;
        goto L_1029c336;
    }
E_1029c45e:;
    *out_ebx = l_424.f_0;
    *out_esi = l_420.f_0;
    *out_edi = l_428.f_0;
    *out_ebp = l_41c.f_0;
    return l_408.f_0;
L_1029c46f:;
E_1029c46f:;
    *out_ebx = in_ebx;
    *out_esi = l_420.f_0;
    *out_edi = in_edi;
    *out_ebp = l_41c.f_0;
    return ecx;
}

#undef free_ftol_10311c6c
#undef l_4
#undef l_400
#undef l_404
#undef l_408
#undef l_40c
#undef l_410
#undef l_414
#undef l_418
#undef l_41c
#undef l_420
#undef l_424
#undef l_428
#undef l_42c
#undef l_430
#undef l_8

/* the judge's shim includes this file and calls it with 32-bit words */
#define Texture_in_file_sqgxAniso(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a11, a12, a13, a14, a15, a16, a17, a18, a19, a20, a21, a22, a23, a24, a25, a26, a27) ((uint32_t)(uintptr_t)(XI_SP(a14) Texture_in_file_sqgxAniso(((a0) == 0x1029c2a5u ? 1u : (a0) == 0x1029c2b8u ? 2u : (a0) == 0x1029c2c9u ? 3u : (a0) == 0x1029c2f5u ? 4u : (a0) == 0x1029c306u ? 5u : (a0) == 0x1029c336u ? 6u : (a0) == 0x1029c342u ? 7u : (a0) == 0x1029c351u ? 8u : (a0) == 0x1029c353u ? 9u : (a0) == 0x1029c362u ? 10u : (a0) == 0x1029c36au ? 11u : (a0) == 0x1029c37du ? 12u : (a0) == 0x1029c3a4u ? 13u : (a0) == 0x1029c3abu ? 14u : (a0) == 0x1029c3b2u ? 15u : (a0) == 0x1029c3b6u ? 16u : (a0) == 0x1029c3b8u ? 17u : (a0) == 0x1029c3cbu ? 18u : (a0) == 0x1029c3d2u ? 19u : (a0) == 0x1029c3d9u ? 20u : (a0) == 0x1029c3ddu ? 21u : (a0) == 0x1029c3dfu ? 22u : (a0) == 0x1029c3f0u ? 23u : (a0) == 0x1029c3f7u ? 24u : (a0) == 0x1029c3feu ? 25u : (a0) == 0x1029c402u ? 26u : (a0) == 0x1029c404u ? 27u : (a0) == 0x1029c433u ? 28u : (a0) == 0x1029c45eu ? 29u : (a0) == 0x1029c46fu ? 30u : 0u), (void *)(uintptr_t)(a1), (uintptr_t)(uintptr_t)(a2), (uintptr_t)(uintptr_t)(a3), (uintptr_t)(uintptr_t)(a4), (uintptr_t)(uintptr_t)(a5), (uintptr_t)(uintptr_t)(a6), (uintptr_t)(uintptr_t)(a7), (uintptr_t)(uintptr_t)(a8), (a9), (uintptr_t)(uintptr_t)(a10), (uintptr_t)(uintptr_t)(a11), (struct o_10003640_1 *)(uintptr_t)(a12), (uintptr_t)(uintptr_t)(a13), (uintptr_t)(uintptr_t)(a15), (a16), (struct o_10003640_1 *)(uintptr_t)(a17), (a18), (a19), (a20), (uintptr_t *)(uintptr_t)(a21), (uintptr_t *)(uintptr_t)(a22), (uintptr_t *)(uintptr_t)(a23), (uintptr_t *)(uintptr_t)(a24), (uintptr_t *)(uintptr_t)(a25), (uintptr_t *)(uintptr_t)(a26), (uintptr_t *)(uintptr_t)(a27))))
