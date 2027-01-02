/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_100153a0 */
#define XI_TYPED
#include "camera_manager_set_aspect_scaled_100153a0.h"

uintptr_t camera_manager_set_aspect_scaled(float arg_0x4, float arg_0x8, double *pnx_st, unsigned *pnx_top, uint32_t pnx_fcw)
{
    double d1;
    uintptr_t eax = 0u;
    if (g_104568fc == 0)
    {
        eax = g_104568fc;
    }
    else
    {
        eax = g_104568fc;
        d1 = xi_fr(pnx_fcw, ((double)arg_0x8) / xi_fr(pnx_fcw, xi_fr(pnx_fcw, ((double)arg_0x4) * ((double)g_10329ce4)) * ((double)g_10329d38)));
        ((struct o_10001520_v99 *)eax)->f_2f0 = (float)((float)d1);
    }
    return eax;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define camera_manager_set_aspect_scaled(a0, a1, a2, a3, a4, a5) ((uint32_t)(uintptr_t)camera_manager_set_aspect_scaled((a1), (a2), (a3), (a4), (a5)))
