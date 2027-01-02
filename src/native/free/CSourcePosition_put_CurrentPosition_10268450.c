/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10268450 */
#define XI_TYPED
#include "CSourcePosition_put_CurrentPosition_10268450.h"

/* not converted yet: free_ftol_10311c6c */
#ifdef XI_JUDGE32
#include "free_ftol_10311c6c_10311c6c.h"
#define free_ftol_10311c6c(a0, a1, a2, a3) ((uintptr_t)(uint32_t)(free_ftol_10311c6c)((a0), (a1), (a2), (uint32_t *)(uintptr_t)(a3)))
#else
extern uintptr_t free_ftol_10311c6c(double *, unsigned *, uint32_t, uintptr_t *);
#endif
uintptr_t CSourcePosition_put_CurrentPosition(void *self, struct o_10268450_1 *arg1, uint32_t in_edx, uint32_t in_esi, double arg_0x8, double *pnx_st, unsigned *pnx_top, uint32_t pnx_fcw, uintptr_t *out_eax, uintptr_t *out_ecx, uintptr_t *out_edx, uintptr_t *out_esi)
{
    XI_ENTER
    double d5;
    uint32_t t1;
    struct o_1002dc10_v2383 *t10;
    uintptr_t t11;
    uintptr_t t12;
    uintptr_t t2;
    uintptr_t t3;
    uint32_t t4;
    uint32_t t6;
    uint32_t t7;
    uint32_t t8;
    uintptr_t t9;
    t1 = arg1->f_38;
    *out_eax = t1;
    *out_ecx = (uintptr_t)self;
    *out_edx = in_edx;
    t2 = XI_CALL_AT(-4, (uintptr_t)g_1032918c, 0x10u, (uintptr_t)0u, (uintptr_t)0u, (uintptr_t)0u, 1u, (uintptr_t)t1);
    t3 = (*out_ecx);
    t4 = (uint32_t)(*out_edx);
    *out_edx = t4;
    d5 = xi_fr(pnx_fcw, arg_0x8 * g_10340ad0);
    xi_fpush(pnx_st, pnx_top, d5);
    t6 = ((uint32_t)free_ftol_10311c6c(pnx_st, pnx_top, pnx_fcw, out_edx));
    t7 = (uint32_t)(*out_edx);
    arg1->f_20 = t6;
    arg1->f_24 = t7;
    t8 = arg1->f_38;
    t9 = XI_CALL_AT(-4, (uintptr_t)g_10329188, 0x10u, (uintptr_t)0u, (uintptr_t)0u, (uintptr_t)0u, 1u, (uintptr_t)t8);
    *out_edx = (uintptr_t)arg1->f_0;
    t10 = arg1->f_0;
    t11 = XI_CALL_AT(-4, (uintptr_t)t10->f_48, 0x10u, (uintptr_t)0u, (uintptr_t)0u, (uintptr_t)0u, 1u, (uintptr_t)arg1);
    t12 = (*out_edx);
    *out_esi = in_esi;
    *out_edx = t12;
    return t11;
    return 0u;
}

#undef free_ftol_10311c6c

/* the judge's shim includes this file and calls it with 32-bit words */
#define CSourcePosition_put_CurrentPosition(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a11, a12) ((uint32_t)(uintptr_t)(XI_SP(a4) CSourcePosition_put_CurrentPosition((void *)(uintptr_t)(a0), (struct o_10268450_1 *)(uintptr_t)(a1), (a2), (a3), (a5), (a6), (a7), (a8), (uintptr_t *)(uintptr_t)(a9), (uintptr_t *)(uintptr_t)(a10), (uintptr_t *)(uintptr_t)(a11), (uintptr_t *)(uintptr_t)(a12))))
