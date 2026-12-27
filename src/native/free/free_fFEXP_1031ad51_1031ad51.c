/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_1031ad51 */
#define XI_TYPED
#include "free_fFEXP_1031ad51_1031ad51.h"

/* not converted yet: fn_1031ae9e */
#ifdef XI_JUDGE32
#include "fn_1031ae9e_1031ae9e.h"
#ifdef XI_STACK
#define fn_1031ae9e(sp, a0, a1, a2, a3, a4, a5, a6, a7, a9, a10, a11, a12, a13) ((uintptr_t)(uint32_t)(fn_1031ae9e)((a0), (unsigned char *)(uintptr_t)(a1), (uint32_t)(uintptr_t)(a2), (uint32_t)(uintptr_t)(a3), (uint32_t)(uintptr_t)(a4), (uint32_t)(uintptr_t)(a5), (uint32_t)(uintptr_t)(a6), (uint32_t)(uintptr_t)(a7), (uint32_t)(uintptr_t)(xi_my + (sp)), (a9), (a10), (a11), (uint32_t *)(uintptr_t)(a12), (uint32_t *)(uintptr_t)(a13)))
#else
#define fn_1031ae9e(sp, a0, a1, a2, a3, a4, a5, a6, a7, a9, a10, a11, a12, a13) ((uintptr_t)(uint32_t)(fn_1031ae9e)((a0), (unsigned char *)(uintptr_t)(a1), (uint32_t)(uintptr_t)(a2), (uint32_t)(uintptr_t)(a3), (uint32_t)(uintptr_t)(a4), (uint32_t)(uintptr_t)(a5), (uint32_t)(uintptr_t)(a6), (uint32_t)(uintptr_t)(a7), (uint32_t)(uintptr_t)((unsigned char[0x8000]){0} + 0x7c00), (a9), (a10), (a11), (uint32_t *)(uintptr_t)(a12), (uint32_t *)(uintptr_t)(a13)))
#endif
#else
extern uintptr_t fn_1031ae9e(uint32_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, double *, unsigned *, uint32_t, uintptr_t *, uintptr_t *);
#define fn_1031ae9e(sp, ...) (fn_1031ae9e)(__VA_ARGS__)
#endif
/* not converted yet: free_safe_fdivr_1031e7d1 */
#ifdef XI_JUDGE32
#include "free_safe_fdivr_1031e7d1_1031e7d1.h"
#ifdef XI_STACK
#define free_safe_fdivr_1031e7d1(sp, a0, a1, a3, a4, a5, a6) ((uintptr_t)(uint32_t)(free_safe_fdivr_1031e7d1)((uint32_t)(uintptr_t)(a0), (uint32_t)(uintptr_t)(a1), (uint32_t)(uintptr_t)(xi_my + (sp)), (a3), (a4), (a5), (uint32_t *)(uintptr_t)(a6)))
#else
#define free_safe_fdivr_1031e7d1(sp, a0, a1, a3, a4, a5, a6) ((uintptr_t)(uint32_t)(free_safe_fdivr_1031e7d1)((uint32_t)(uintptr_t)(a0), (uint32_t)(uintptr_t)(a1), (uint32_t)(uintptr_t)((unsigned char[0x8000]){0} + 0x7c00), (a3), (a4), (a5), (uint32_t *)(uintptr_t)(a6)))
#endif
#else
extern uintptr_t free_safe_fdivr_1031e7d1(uintptr_t, uintptr_t, double *, unsigned *, uint32_t, uintptr_t *);
#define free_safe_fdivr_1031e7d1(sp, ...) (free_safe_fdivr_1031e7d1)(__VA_ARGS__)
#endif
uintptr_t free_fFEXP_1031ad51(uint32_t pnx_entry, uintptr_t self, uintptr_t in_eax, uintptr_t in_ebp, uintptr_t in_edx, uintptr_t in_fswx, void *machine_ebp, double *pnx_st, unsigned *pnx_top, uint32_t pnx_fcw, uintptr_t *out_ecx, uintptr_t *out_edx)
{
    XI_ENTER
    double d1;
    double d12;
    double d5;
    double d6;
    uintptr_t eax;
    uint32_t ecx;
    uint32_t edx;
    uint32_t t10;
    uint32_t t11;
    uint32_t t2;
    uint32_t t3;
    uint32_t t4;
    uint32_t t7;
    uint32_t t8;
    uint32_t t9;
    double x0;
    double x1;
    double xin0 = xi_st(pnx_st, pnx_top, 0);
    switch (pnx_entry)
    {
        case 1:
            eax = in_eax;
            ecx = (uint32_t)(*out_ecx);
            edx = (uint32_t)(*out_edx);
            in_ebp = (uintptr_t)machine_ebp;
            x1 = xi_st(pnx_st, pnx_top, 0);
            x0 = xi_st(pnx_st, pnx_top, 1);
            (*pnx_top) = ((*pnx_top) + 1u) & 7u;
            goto E_1031ad63;
        case 2:
            eax = in_eax;
            ecx = (uint32_t)(*out_ecx);
            edx = (uint32_t)(*out_edx);
            in_ebp = (uintptr_t)machine_ebp;
            x1 = xi_st(pnx_st, pnx_top, 0);
            x0 = xi_st(pnx_st, pnx_top, 1);
            (*pnx_top) = ((*pnx_top) + 1u) & 7u;
            goto E_1031ad70;
        case 3:
            eax = in_eax;
            ecx = (uint32_t)(*out_ecx);
            edx = (uint32_t)(*out_edx);
            in_ebp = (uintptr_t)machine_ebp;
            x1 = xi_st(pnx_st, pnx_top, 1);
            x0 = xi_st(pnx_st, pnx_top, 2);
            (*pnx_top) = ((*pnx_top) + 2u) & 7u;
            goto E_1031ad7b;
        case 4:
            eax = in_eax;
            ecx = (uint32_t)(*out_ecx);
            edx = (uint32_t)(*out_edx);
            in_ebp = (uintptr_t)machine_ebp;
            x1 = xi_st(pnx_st, pnx_top, 1);
            x0 = xi_st(pnx_st, pnx_top, 2);
            (*pnx_top) = ((*pnx_top) + 2u) & 7u;
            goto E_1031ad7f;
        case 5:
            eax = in_eax;
            ecx = (uint32_t)(*out_ecx);
            edx = (uint32_t)(*out_edx);
            in_ebp = (uintptr_t)machine_ebp;
            x1 = xi_st(pnx_st, pnx_top, 0);
            x0 = xi_st(pnx_st, pnx_top, 1);
            (*pnx_top) = ((*pnx_top) + 1u) & 7u;
            goto E_1031ad84;
        case 6:
            eax = in_eax;
            ecx = (uint32_t)(*out_ecx);
            edx = (uint32_t)(*out_edx);
            in_ebp = (uintptr_t)machine_ebp;
            x1 = xi_st(pnx_st, pnx_top, 0);
            x0 = xi_st(pnx_st, pnx_top, 1);
            (*pnx_top) = ((*pnx_top) + 1u) & 7u;
            goto E_1031ad89;
        case 7:
            eax = in_eax;
            ecx = (uint32_t)(*out_ecx);
            edx = (uint32_t)(*out_edx);
            in_ebp = (uintptr_t)machine_ebp;
            x1 = xi_st(pnx_st, pnx_top, 0);
            x0 = xi_st(pnx_st, pnx_top, 1);
            (*pnx_top) = ((*pnx_top) + 1u) & 7u;
            goto E_1031ad8b;
        case 8:
            eax = in_eax;
            ecx = (uint32_t)(*out_ecx);
            edx = (uint32_t)(*out_edx);
            in_ebp = (uintptr_t)machine_ebp;
            x1 = xi_st(pnx_st, pnx_top, 0);
            x0 = xi_st(pnx_st, pnx_top, 1);
            (*pnx_top) = ((*pnx_top) + 1u) & 7u;
            goto E_1031ad8f;
        case 9:
            eax = in_eax;
            ecx = (uint32_t)(*out_ecx);
            edx = (uint32_t)(*out_edx);
            in_ebp = (uintptr_t)machine_ebp;
            x1 = xi_st(pnx_st, pnx_top, 0);
            x0 = xi_st(pnx_st, pnx_top, 1);
            (*pnx_top) = ((*pnx_top) + 1u) & 7u;
            goto E_1031ad91;
        case 10:
            eax = in_eax;
            ecx = (uint32_t)(*out_ecx);
            edx = (uint32_t)(*out_edx);
            in_ebp = (uintptr_t)machine_ebp;
            x1 = xi_st(pnx_st, pnx_top, 0);
            x0 = xi_st(pnx_st, pnx_top, 1);
            (*pnx_top) = ((*pnx_top) + 1u) & 7u;
            goto E_1031b048;
        default:
            break;
    }
E_1031ad51:;
    ((uint8_t *)in_ebp)[-144] = (uint8_t)0xfeu;
    *out_ecx = (uint32_t)((uint32_t)((uint32_t)self & 0xffff00ffu));
    d1 = xi_fr(pnx_fcw, xin0 * 1.4426950408889634);
    (*pnx_top) = ((*pnx_top) + 1u) & 7u;
    xi_fpush(pnx_st, pnx_top, d1);
    t2 = ((uint32_t)fn_1031ae9e(-4, 0x0u, (*out_ecx), in_eax, (uintptr_t)((uint8_t *)in_ebp), in_edx, in_fswx, in_eax, (uintptr_t)((uint8_t *)in_ebp), pnx_st, pnx_top, 0u, out_ecx, out_edx));
    t3 = (uint32_t)(*out_ecx);
    t4 = (uint32_t)(*out_edx);
    d5 = xi_fpop(pnx_st, pnx_top);
    d6 = xi_fpop(pnx_st, pnx_top);
    (*pnx_top) = ((*pnx_top) - 1u) & 7u;
    eax = t2;
    ecx = t3;
    edx = t4;
    x1 = d5;
    x0 = d6;
E_1031ad63:;
    t7 = ((uint8_t *)in_ebp)[-159];
    if (!(t7 & 1u))
    {
        x1 = xi_fr(pnx_fcw, xi_faddp(x1, 1.0));
    }
    else
    {
        x1 = xi_fr(pnx_fcw, xi_faddp(x1, 1.0));
    E_1031ad70:;
        t8 = g_109b26a4;
        if (t8 == 1u)
        {
        E_1031ad7f:;
            *out_ecx = ecx;
            *out_edx = edx;
            xi_fpush(pnx_st, pnx_top, x1);
            xi_fpush(pnx_st, pnx_top, 1.0);
            t9 = ((uint32_t)free_safe_fdivr_1031e7d1(-4, eax, (*out_edx), pnx_st, pnx_top, 0u, out_edx));
            t10 = (uint32_t)(*out_ecx);
            t11 = (uint32_t)(*out_edx);
            d12 = xi_fpop(pnx_st, pnx_top);
            eax = t9;
            ecx = t10;
            edx = t11;
            x1 = d12;
        }
        else
        {
        E_1031ad7b:;
            x1 = xi_fr(pnx_fcw, 1.0 / x1);
        }
    }
E_1031ad84:;
    if ((edx & 0x40u) == 0u)
    {
    E_1031ad89:;
        x1 = xi_fr(pnx_fcw, xi_fscale(x1, x0));
    }
E_1031ad8b:;
    if (((uint8_t)(ecx >> 8u)) != 0u)
    {
    E_1031ad8f:;
        x1 = -x1;
    }
E_1031ad91:;
E_1031b048:;
    *out_edx = edx;
    (*pnx_top) = ((*pnx_top) + 1u) & 7u;
    xi_fpush(pnx_st, pnx_top, x1);
    return eax;
    return eax;
}

#undef fn_1031ae9e
#undef free_safe_fdivr_1031e7d1

/* the judge's shim includes this file and calls it with 32-bit words */
#define free_fFEXP_1031ad51(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a11, a12) ((uint32_t)(uintptr_t)(XI_SP(a7) free_fFEXP_1031ad51(((a0) == 0x1031ad63u ? 1u : (a0) == 0x1031ad70u ? 2u : (a0) == 0x1031ad7bu ? 3u : (a0) == 0x1031ad7fu ? 4u : (a0) == 0x1031ad84u ? 5u : (a0) == 0x1031ad89u ? 6u : (a0) == 0x1031ad8bu ? 7u : (a0) == 0x1031ad8fu ? 8u : (a0) == 0x1031ad91u ? 9u : (a0) == 0x1031b048u ? 10u : 0u), (uintptr_t)(uintptr_t)(a1), (uintptr_t)(uintptr_t)(a2), (uintptr_t)(uintptr_t)(a3), (uintptr_t)(uintptr_t)(a4), (uintptr_t)(uintptr_t)(a5), (void *)(uintptr_t)(a6), (a8), (a9), (a10), (uintptr_t *)(uintptr_t)(a11), (uintptr_t *)(uintptr_t)(a12))))
