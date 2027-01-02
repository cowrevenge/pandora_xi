/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_101f7570 */
#define XI_TYPED
#include "YkWndMapMain_world_to_map_pos_101f7570.h"
#include "GetMapIdx_101f75c0.h"

/* not converted yet: free_ftol_10311c6c */
#ifdef XI_JUDGE32
#include "free_ftol_10311c6c_10311c6c.h"
#define free_ftol_10311c6c(a0, a1, a2, a3) ((uintptr_t)(uint32_t)(free_ftol_10311c6c)((a0), (a1), (a2), (uint32_t *)(uintptr_t)(a3)))
#else
extern uintptr_t free_ftol_10311c6c(double *, unsigned *, uint32_t, uintptr_t *);
#endif
uintptr_t YkWndMapMain_world_to_map_pos(void *self, uintptr_t arg1, uint16_t *arg2, uint16_t *arg3, uintptr_t in_edx, float arg_0x10, float arg_0x14, double *pnx_st, unsigned *pnx_top, uint32_t pnx_fcw, uintptr_t *out_ecx, uintptr_t *out_edx)
{
    uintptr_t reg_eax = 0u;
    double d10;
    double d4;
    double d5;
    double d6;
    double d9;
    uint32_t eax;
    uintptr_t ecx;
    uintptr_t edx;
    uint32_t t1;
    uint32_t t11;
    uintptr_t t2;
    uintptr_t t3;
    uint32_t t7;
    uint32_t t8;
    double x0;
    reg_eax = arg1;
    *out_ecx = (uintptr_t)self;
    *out_edx = in_edx;
    t1 = GetMapIdx(arg1, pnx_st, pnx_top, pnx_fcw);
    t2 = (*out_ecx);
    t3 = (*out_edx);
    d4 = xi_fpop(pnx_st, pnx_top);
    eax = t1;
    ecx = t2;
    edx = t3;
    x0 = d4;
    *out_edx = edx;
    d5 = xi_fr(pnx_fcw, xi_fr(pnx_fcw, xi_fr(pnx_fcw, ((double)arg_0x10) * xi_fr(pnx_fcw, ((double)g_1032961c) / x0)) * ((double)g_1032a698)) + ((double)g_10329a08));
    d6 = xi_fr(pnx_fcw, ((double)g_1032961c) / x0);
    (*pnx_top) = ((*pnx_top) - 1u) & 7u;
    xi_fpush(pnx_st, pnx_top, d5);
    t7 = ((uint32_t)free_ftol_10311c6c(pnx_st, pnx_top, pnx_fcw, out_edx));
    t8 = (uint32_t)(*out_edx);
    (*pnx_top) = ((*pnx_top) + 1u) & 7u;
    eax = t7;
    edx = t8;
    x0 = d6;
    d9 = xi_fr(pnx_fcw, xi_fr(pnx_fcw, x0 * ((double)arg_0x14)) * ((double)g_1032a698));
    *arg2 = (uint16_t)((uint16_t)eax);
    d10 = xi_fr(pnx_fcw, d9 + ((double)g_10329a08));
    xi_fpush(pnx_st, pnx_top, d10);
    t11 = ((uint32_t)free_ftol_10311c6c(pnx_st, pnx_top, pnx_fcw, out_edx));
    eax = t11;
    *arg3 = (uint16_t)((uint16_t)(-eax));
    return -eax;
}

#undef free_ftol_10311c6c

/* the judge's shim includes this file and calls it with 32-bit words */
#define YkWndMapMain_world_to_map_pos(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a11, a12) ((uint32_t)(uintptr_t)YkWndMapMain_world_to_map_pos((void *)(uintptr_t)(a0), (uintptr_t)(uintptr_t)(a1), (uint16_t *)(uintptr_t)(a2), (uint16_t *)(uintptr_t)(a3), (uintptr_t)(uintptr_t)(a4), (a6), (a7), (a8), (a9), (a10), (uintptr_t *)(uintptr_t)(a11), (uintptr_t *)(uintptr_t)(a12)))
