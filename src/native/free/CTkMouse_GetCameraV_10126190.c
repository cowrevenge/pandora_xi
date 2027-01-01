/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10126190 */
#define XI_TYPED
#include "CTkMouse_GetCameraV_10126190.h"

uint32_t CTkMouse_GetCameraV(struct o_10125fe0_0 *self, uint32_t in_fswx, double *pnx_st, unsigned *pnx_top, uint32_t pnx_fcw)
{
    uint32_t reg_eax = 0u;
    double d3;
    uint32_t eax;
    uint32_t loc_4;
    uint32_t t1;
    uint32_t t2;
    double x0;
    t1 = (uint32_t)self->f_8 - (uint32_t)self->f_3c;
    t2 = (uint32_t)((int16_t)((*((uint16_t *)((unsigned char *)&g_10621838.a_7c[1] + 2))) - (*((uint16_t *)((unsigned char *)&g_10621838.a_7c[0] + 2)))));
    d3 = xi_fr(pnx_fcw, ((double)((int32_t)t1)) / xi_fr(pnx_fcw, ((double)((int32_t)t2)) * ((double)g_1032a39c)));
    if ((xi_fsw(d3, (double)g_1032961c, (*pnx_top), 1u, in_fswx) & 0x4100u) != 0u)
    {
        eax = xi_fsw(d3, (double)g_1032961c, (*pnx_top), 1u, in_fswx) & 0x4100u;
        loc_4 = t2;
        x0 = d3;
        goto L_101261db;
    }
    loc_4 = t2;
    x0 = d3;
    xi_fpush(pnx_st, pnx_top, (double)g_1032961c);
    return reg_eax;
L_101261db:;
    if (x0 < ((double)g_1032a3f0))
    {
        x0 = (double)g_1032a3f0;
    }
    xi_fpush(pnx_st, pnx_top, x0);
    return reg_eax;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define CTkMouse_GetCameraV(a0, a1, a2, a3, a4) CTkMouse_GetCameraV((struct o_10125fe0_0 *)(uintptr_t)(a0), (a1), (a2), (a3), (a4))
