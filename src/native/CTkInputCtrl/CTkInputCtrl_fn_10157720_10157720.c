/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10157720 */
#define XI_TYPED
#include "CTkInputCtrl_fn_10157720_10157720.h"

void CTkInputCtrl_fn_10157720(struct o_10157720_0 *self, uint32_t arg1, uint32_t arg2, double *pnx_st, unsigned *pnx_top, uint32_t pnx_fcw)
{
    double d2;
    double d3;
    double d5;
    double d6;
    uint32_t t1;
    uint32_t t4;
    t1 = (uint32_t)((int16_t)((struct o_106218b8 *)&g_10621838.a_7c[1])->f_0_2);
    d2 = xi_fr(pnx_fcw, xi_fr(pnx_fcw, ((double)((int32_t)arg1)) - xi_fr(pnx_fcw, ((double)((int32_t)t1)) * ((double)g_10329a08))) / xi_fr(pnx_fcw, ((double)((int32_t)t1)) * ((double)g_10329a08)));
    d3 = xi_fr(pnx_fcw, ((double)((int32_t)t1)) * ((double)g_10329a08));
    self->f_8c = (float)((float)d2);
    t4 = (uint32_t)((int16_t)(*((uint16_t *)((unsigned char *)&g_10621838.a_7c[1] + 2))));
    self->f_55 = (uint8_t)1u;
    d5 = xi_fr(pnx_fcw, xi_fr(pnx_fcw, ((double)((int32_t)arg2)) - xi_fr(pnx_fcw, ((double)((int32_t)t4)) * ((double)g_10329a08))) / xi_fr(pnx_fcw, ((double)((int32_t)t4)) * ((double)g_10329a08)));
    d6 = xi_fr(pnx_fcw, ((double)((int32_t)t4)) * ((double)g_10329a08));
    self->f_90 = (float)((float)d5);
    return;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define CTkInputCtrl_fn_10157720(a0, a1, a2, a3, a4, a5) CTkInputCtrl_fn_10157720((struct o_10157720_0 *)(uintptr_t)(a0), (a1), (a2), (a3), (a4), (a5))
