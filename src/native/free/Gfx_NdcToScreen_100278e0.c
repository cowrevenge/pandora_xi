/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_100278e0 */
#define XI_TYPED
#include "Gfx_NdcToScreen_100278e0.h"

/* not converted yet: CAcc_fn_10009e00 */
#ifdef XI_JUDGE32
#include "CAcc_fn_10009e00_10009e00.h"
#define CAcc_fn_10009e00(a0, a1) (CAcc_fn_10009e00)((uint32_t)(uintptr_t)(a0), (uint32_t *)(uintptr_t)(a1))
#else
extern void CAcc_fn_10009e00(uintptr_t, uintptr_t *);
#endif
void Gfx_NdcToScreen(struct o_10026f50_0 *arg1, double *pnx_st, unsigned *pnx_top, uint32_t pnx_fcw)
{
    uintptr_t pnx_callee_eax = 0u;
    double d4;
    double d5;
    struct o_100278e0_v1 *t1;
    uint32_t t2;
    uint32_t t3;
    t1 = (CAcc_fn_10009e00(g_1045666c, &pnx_callee_eax), ((struct o_100278e0_v1 *)pnx_callee_eax));
    t2 = (uint32_t)t1->a_0[0].f_8 >> 1u;
    t3 = (uint32_t)t1->a_0[0].f_c >> 1u;
    d4 = xi_fr(pnx_fcw, ((double)((int32_t)t2)) * xi_fr(pnx_fcw, ((double)arg1->f_0) + ((double)g_1032961c)));
    arg1->f_0 = (float)((float)d4);
    d5 = xi_fr(pnx_fcw, xi_fr(pnx_fcw, ((double)g_1032961c) - ((double)arg1->f_4)) * ((double)((int32_t)t3)));
    arg1->f_4 = (float)((float)d5);
    return;
}

#undef CAcc_fn_10009e00

/* the judge's shim includes this file and calls it with 32-bit words */
#define Gfx_NdcToScreen(a0, a1, a2, a3, a4) Gfx_NdcToScreen((struct o_10026f50_0 *)(uintptr_t)(a0), (a2), (a3), (a4))
