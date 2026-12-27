/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10015360 */
#define XI_TYPED
#include "App_InitScene_shared_step_10015360.h"

/* not converted yet: YmDB_Reset */
#ifdef XI_JUDGE32
#include "YmDB_Reset_100153d0.h"
#define YmDB_Reset(a0, a1, a3, a4, a5, a6) (YmDB_Reset)((uint32_t)(uintptr_t)(a0), (uint32_t)(uintptr_t)(a1), (uint32_t)(uintptr_t)((unsigned char[0x8000]){0} + 0x7c00), (uint32_t *)(uintptr_t)(a3), (uint32_t *)(uintptr_t)(a4), (uint32_t *)(uintptr_t)(a5), (uint32_t *)(uintptr_t)(a6))
#else
extern void YmDB_Reset(uintptr_t, uintptr_t, uintptr_t *, uintptr_t *, uintptr_t *, uintptr_t *);
#endif
void App_InitScene_shared_step(uint32_t arg1, uint32_t in_edx, double *pnx_st, unsigned *pnx_top, uint32_t pnx_fcw)
{
    uintptr_t pnx_callee_eax = 0u;
    uintptr_t pnx_callee_ecx = 0u;
    uintptr_t pnx_callee_edx = 0u;
    uintptr_t pnx_callee_esi = 0u;
    double d1;
    uintptr_t eax;
    double x0;
    if (g_104568fc == 0)
    {
        eax = g_104568fc;
        goto L_1001539a;
    }
    eax = g_104568fc;
    if (arg1 == 0u)
    {
        x0 = (double)g_1032961c;
    }
    else
    {
        x0 = (double)g_10329d34;
    }
    d1 = xi_fr(pnx_fcw, ((double)g_1032961c) / x0);
    ((struct o_10014d20_v0 *)eax)->f_2e4 = (float)((float)d1);
    YmDB_Reset(g_104568fc, 0u, &pnx_callee_eax, &pnx_callee_ecx, &pnx_callee_edx, &pnx_callee_esi);
    return;
L_1001539a:;
    return;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define App_InitScene_shared_step(a0, a1, a2, a3, a4, a5) App_InitScene_shared_step((a0), (a1), (a3), (a4), (a5))
