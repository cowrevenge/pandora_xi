/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10014cf0 */
#define XI_TYPED
#include "CTkInputCtrl_fn_10014cf0_10014cf0.h"

uintptr_t CTkInputCtrl_fn_10014cf0(uintptr_t in_eax, uintptr_t in_fswx, double *pnx_st, unsigned *pnx_top, uint32_t pnx_fcw)
{
    double d1;
    uint32_t eax;
    uintptr_t ecx;
    d1 = (double)((struct o_10001520_v99 *)g_104568fc)->f_28;
    if (!(d1 < ((double)g_1032961c)))
    {
        eax = ((uint32_t)in_eax & 0xffff0000u) | ((uint16_t)xi_fsw(d1, (double)g_1032961c, (*pnx_top), 0u, (uint32_t)in_fswx));
        ecx = g_104568fc;
        goto L_10014d0d;
    }
    eax = ((uint32_t)in_eax & 0xffff0000u) | ((uint16_t)xi_fsw(d1, (double)g_1032961c, (*pnx_top), 0u, (uint32_t)in_fswx));
    xi_fpush(pnx_st, pnx_top, (double)g_1032961c);
    return eax;
L_10014d0d:;
    xi_fpush(pnx_st, pnx_top, (double)((struct o_10001520_v99 *)ecx)->f_28);
    return eax;
    return eax;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define CTkInputCtrl_fn_10014cf0(a0, a1, a2, a3, a4) ((uint32_t)(uintptr_t)CTkInputCtrl_fn_10014cf0((uintptr_t)(uintptr_t)(a0), (uintptr_t)(uintptr_t)(a1), (a2), (a3), (a4)))
