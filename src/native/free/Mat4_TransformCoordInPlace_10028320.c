/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10028320 */
#define XI_TYPED
#include "Mat4_TransformCoordInPlace_10028320.h"
#include "KzObject_fn_10028140_10028140.h"

uint32_t Mat4_TransformCoordInPlace(void *self, struct o_10026ef0_0 *arg1, uintptr_t in_fswx, double *pnx_st, unsigned *pnx_top, uint32_t pnx_fcw)
{
    XI_ENTER
    uintptr_t pnx_callee_eax = 0u;
    uintptr_t pnx_callee_edx = 0u;
    double d2;
    double d3;
    double d4;
    double d5;
    uint32_t eax = 0u;
    uint32_t t1;
    double x0;
    t1 = (uint32_t)(XI_AT(-12) KzObject_fn_10028140(self, (uintptr_t)arg1, 0u, 0u, 0u, &pnx_callee_eax, &pnx_callee_edx));
    d2 = (double)arg1->f_c;
    if (d2 == ((double)g_103295d8))
    {
        eax = (t1 & 0xffff0000u) | ((uint16_t)xi_fsw(d2, (double)g_103295d8, (*pnx_top), 0u, (uint32_t)in_fswx));
        x0 = (double)g_103295d8;
    }
    else
    {
        eax = (t1 & 0xffff0000u) | ((uint16_t)xi_fsw(d2, (double)g_103295d8, (*pnx_top), 0u, (uint32_t)in_fswx));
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
#define Mat4_TransformCoordInPlace(a0, a1, a2, a3, a4, a5, a6) (XI_SP(a3) Mat4_TransformCoordInPlace((void *)(uintptr_t)(a0), (struct o_10026ef0_0 *)(uintptr_t)(a1), (uintptr_t)(uintptr_t)(a2), (a4), (a5), (a6)))
