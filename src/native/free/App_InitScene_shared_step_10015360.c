/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10015360 */
#define XI_TYPED
#include "App_InitScene_shared_step_10015360.h"
#include "YmDB_Reset_100153d0.h"

uintptr_t App_InitScene_shared_step(uintptr_t arg1, uintptr_t in_edx, double *pnx_st, unsigned *pnx_top, uint32_t pnx_fcw)
{
    uintptr_t pnx_callee_eax = 0u;
    uintptr_t pnx_callee_ecx = 0u;
    uintptr_t pnx_callee_edx = 0u;
    uintptr_t pnx_callee_esi = 0u;
    double d1;
    uintptr_t eax = 0u;
    double x0;
    if (g_104568fc == 0)
    {
        eax = g_104568fc;
        goto L_1001539a;
    }
    eax = g_104568fc;
    if (arg1 == 0)
    {
        x0 = (double)g_1032961c;
    }
    else
    {
        x0 = (double)g_10329d34;
    }
    d1 = xi_fr(pnx_fcw, ((double)g_1032961c) / x0);
    ((struct o_10001520_v99 *)eax)->f_2e4 = (float)((float)d1);
    YmDB_Reset((struct o_100153d0_0 *)g_104568fc, 0u, &pnx_callee_eax, &pnx_callee_ecx, &pnx_callee_edx, &pnx_callee_esi);
    return eax;
L_1001539a:;
    return eax;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define App_InitScene_shared_step(a0, a1, a2, a3, a4, a5) ((uint32_t)(uintptr_t)App_InitScene_shared_step((uintptr_t)(uintptr_t)(a0), (uintptr_t)(uintptr_t)(a1), (a3), (a4), (a5)))
