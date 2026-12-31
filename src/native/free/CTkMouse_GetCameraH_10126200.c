/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10126200 */
#define XI_TYPED
#include "CTkMouse_GetCameraH_10126200.h"

uintptr_t CTkMouse_GetCameraH(struct o_10126100_0 *self, uint32_t in_fswx, double *pnx_st, unsigned *pnx_top, uint32_t pnx_fcw)
{
    double d3;
    uintptr_t eax;
    uint32_t loc_4;
    uint32_t t1;
    uint32_t t2;
    double x0;
    t1 = (uint32_t)self->f_4 - (uint32_t)self->f_38;
    t2 = (uint32_t)((int16_t)((uint32_t)((struct o_106218b8 *)&g_10621838.f_80)->f_0_4 - (uint32_t)((struct o_106218b4 *)&g_10621838.f_7c)->f_0_4));
    d3 = xi_fr(pnx_fcw, ((double)((int32_t)t1)) / xi_fr(pnx_fcw, ((double)((int32_t)t2)) * ((double)g_1032a39c)));
    if ((xi_fsw(d3, (double)g_1032961c, (*pnx_top), 1u, in_fswx) & 0x4100u) != 0u)
    {
        eax = xi_fsw(d3, (double)g_1032961c, (*pnx_top), 1u, in_fswx) & 0x4100u;
        loc_4 = t2;
        x0 = d3;
        goto L_1012624a;
    }
    loc_4 = t2;
    x0 = d3;
    xi_fpush(pnx_st, pnx_top, (double)g_1032961c);
    return eax;
L_1012624a:;
    if (x0 < ((double)g_1032a3f0))
    {
        x0 = (double)g_1032a3f0;
    }
    xi_fpush(pnx_st, pnx_top, x0);
    return (uint32_t)eax;
    return eax;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define CTkMouse_GetCameraH(a0, a1, a2, a3, a4) ((uint32_t)(uintptr_t)CTkMouse_GetCameraH((struct o_10126100_0 *)(uintptr_t)(a0), (a1), (a2), (a3), (a4)))
