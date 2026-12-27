/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_1008d910 */
#define XI_TYPED
#include "CalcMove_10XiAtelBuffFv_inner_step_1008d910.h"

/* not converted yet: enDirCli */
#ifdef XI_JUDGE32
#include "enDirCli_100dd9d0.h"
#define enDirCli(a0, a1, a3, a4, a5, a6) (enDirCli)((uint32_t)(uintptr_t)(a0), (uint32_t)(uintptr_t)(a1), (uint32_t)(uintptr_t)((unsigned char[0x8000]){0} + 0x7c00), (a3), (a4), (a5), (a6))
#else
extern void enDirCli(uintptr_t, uintptr_t, float, double *, unsigned *, uint32_t);
#endif
/* not converted yet: free_ftol_10311c6c */
#ifdef XI_JUDGE32
#include "free_ftol_10311c6c_10311c6c.h"
#define free_ftol_10311c6c(a0, a1, a2, a3) ((uintptr_t)(uint32_t)(free_ftol_10311c6c)((a0), (a1), (a2), (uint32_t *)(uintptr_t)(a3)))
#else
extern uintptr_t free_ftol_10311c6c(double *, unsigned *, uint32_t, uintptr_t *);
#endif
uint32_t CalcMove_10XiAtelBuffFv_inner_step(void *self, uintptr_t arg1, uintptr_t arg2, uint32_t in_edx, double *pnx_st, unsigned *pnx_top, uint32_t pnx_fcw, uintptr_t *out_ecx, uintptr_t *out_edx)
{
    double d11;
    double d12;
    double d4;
    double d5;
    uint32_t eax;
    uint32_t ecx;
    uint32_t esi;
    uint32_t t1;
    uint32_t t10;
    uint32_t t13;
    uintptr_t t2;
    uint32_t t3;
    uint32_t t6;
    uint32_t t7;
    uint32_t t8;
    uint32_t t9;
    *out_ecx = (uintptr_t)self;
    *out_edx = in_edx;
    t1 = (enDirCli(arg1, 0u, arg1, pnx_st, pnx_top, 0u), 0u);
    t2 = (*out_ecx);
    t3 = (uint32_t)(*out_edx);
    d4 = xi_fpop(pnx_st, pnx_top);
    *out_edx = t3;
    d5 = xi_fr(pnx_fcw, xi_fr(pnx_fcw, d4 * ((double)g_1032d3d8)) * ((double)g_1032d6b4));
    xi_fpush(pnx_st, pnx_top, d5);
    t6 = ((uint32_t)free_ftol_10311c6c(pnx_st, pnx_top, pnx_fcw, out_edx));
    t7 = (uint32_t)(*out_edx);
    *out_ecx = arg2;
    *out_edx = t7;
    t8 = (enDirCli(arg2, 0u, arg2, pnx_st, pnx_top, 0u), 0u);
    t9 = (uint32_t)(*out_ecx);
    t10 = (uint32_t)(*out_edx);
    d11 = xi_fpop(pnx_st, pnx_top);
    d12 = xi_fr(pnx_fcw, xi_fr(pnx_fcw, d11 * ((double)g_1032d3d8)) * ((double)g_1032d6b4));
    xi_fpush(pnx_st, pnx_top, d12);
    t13 = ((uint32_t)free_ftol_10311c6c(pnx_st, pnx_top, pnx_fcw, out_edx));
    if (((int32_t)((t6 - t13) & 0xfffu)) >= 2048)
    {
        eax = t13;
        esi = t6;
        goto L_1008d967;
    }
    eax = t13;
    ecx = (t6 - t13) & 0xfffu;
    if (((int32_t)ecx) <= 16)
    {
        goto L_1008d977;
    }
    return (eax & 0xffffff00u) | 1u;
L_1008d967:;
    if (((int32_t)((eax - esi) & 0xfffu)) <= 16)
    {
        eax = (eax - esi) & 0xfffu;
        goto L_1008d977;
    }
    eax = (eax - esi) & 0xfffu;
    return (eax & 0xffffff00u) | 1u;
L_1008d977:;
    return eax & 0xffffff00u;
    return eax;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define CalcMove_10XiAtelBuffFv_inner_step(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9) CalcMove_10XiAtelBuffFv_inner_step((void *)(uintptr_t)(a0), (uintptr_t)(uintptr_t)(a1), (uintptr_t)(uintptr_t)(a2), (a3), (a5), (a6), (a7), (uintptr_t *)(uintptr_t)(a8), (uintptr_t *)(uintptr_t)(a9))
