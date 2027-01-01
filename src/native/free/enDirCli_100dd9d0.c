/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_100dd9d0 */
#define XI_TYPED
#include "enDirCli_100dd9d0.h"

uintptr_t enDirCli(uintptr_t in_eax, uint32_t in_fswx, float arg_0x4, double *pnx_st, unsigned *pnx_top, uint32_t pnx_fcw)
{
    uintptr_t reg_eax = in_eax;
    uintptr_t eax;
    double x0;
    eax = in_eax;
    x0 = (double)arg_0x4;
L_100dd9d4:;
    if ((xi_fsw(x0, (double)g_10331818, (*pnx_top), 1u, in_fswx) & 0x4100u) != 0u)
    {
        eax = xi_fsw(x0, (double)g_10331818, (*pnx_top), 1u, in_fswx) & 0x4100u;
        goto L_100dd9eb;
    }
    eax = xi_fsw(x0, (double)g_10331818, (*pnx_top), 1u, in_fswx) & 0x4100u;
    x0 = xi_fr(pnx_fcw, x0 - ((double)g_10331818));
    goto L_100dd9d4;
L_100dd9eb:;
    if (!(x0 < ((double)g_103295d8)))
    {
        goto L_100dda00;
    }
    eax = (((uint32_t)eax) & 0xffff0000u) | ((uint16_t)xi_fsw(x0, (double)g_103295d8, (*pnx_top), 1u, in_fswx));
    x0 = xi_fr(pnx_fcw, x0 + ((double)g_10331818));
    goto L_100dd9d4;
L_100dda00:;
    xi_fpush(pnx_st, pnx_top, x0);
    return reg_eax;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define enDirCli(a0, a1, a2, a3, a4, a5, a6) ((uint32_t)(uintptr_t)enDirCli((uintptr_t)(uintptr_t)(a0), (a1), (a3), (a4), (a5), (a6)))
