/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10028370 */
#define XI_TYPED
#include "CXiSkeletonActor_do_GetTargetableElemPos_10028370.h"
#include "KzObject_GetTargetableElemPos_10028170.h"

uint32_t CXiSkeletonActor_do_GetTargetableElemPos(void *self, struct o_10026ef0_0 *arg1, uintptr_t arg2, uintptr_t in_fswx, double *pnx_st, unsigned *pnx_top, uint32_t pnx_fcw, uintptr_t *out_eax)
{
    double d2;
    double d3;
    double d4;
    double d5;
    uint32_t eax;
    uintptr_t t1;
    double x0;
    *out_eax = arg2;
    t1 = KzObject_GetTargetableElemPos((struct o_10027e90_1 *)self, arg1, (struct o_10026ef0_0 *)arg2, pnx_st, pnx_top, 0u);
    d2 = (double)arg1->f_c;
    if (d2 == ((double)g_103295d8))
    {
        eax = ((uint32_t)t1 & 0xffff0000u) | ((uint16_t)xi_fsw(d2, (double)g_103295d8, (*pnx_top), 0u, (uint32_t)in_fswx));
        x0 = (double)g_103295d8;
    }
    else
    {
        eax = ((uint32_t)t1 & 0xffff0000u) | ((uint16_t)xi_fsw(d2, (double)g_103295d8, (*pnx_top), 0u, (uint32_t)in_fswx));
        x0 = xi_fr(pnx_fcw, ((double)g_1032961c) / ((double)arg1->f_c));
    }
    d3 = xi_fr(pnx_fcw, x0 * ((double)arg1->f_0));
    arg1->f_0 = (float)((float)d3);
    d4 = xi_fr(pnx_fcw, x0 * ((double)arg1->f_4));
    arg1->f_4 = (float)((float)d4);
    d5 = xi_fr(pnx_fcw, x0 * ((double)arg1->f_8));
    arg1->f_8 = (float)((float)d5);
    return eax;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define CXiSkeletonActor_do_GetTargetableElemPos(a0, a1, a2, a3, a4, a5, a6, a7, a8) CXiSkeletonActor_do_GetTargetableElemPos((void *)(uintptr_t)(a0), (struct o_10026ef0_0 *)(uintptr_t)(a1), (uintptr_t)(uintptr_t)(a2), (uintptr_t)(uintptr_t)(a3), (a5), (a6), (a7), (uintptr_t *)(uintptr_t)(a8))
