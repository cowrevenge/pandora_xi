/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_100141c0 */
#define XI_TYPED
#include "Game_InGameSubState0_100141c0.h"
#include "App_AdvanceSeqStep_10010d00.h"

/* not converted yet: KO_MapLocation_fn_1000ae40 */
#ifdef XI_JUDGE32
#include "KO_MapLocation_fn_1000ae40_1000ae40.h"
#define KO_MapLocation_fn_1000ae40(a0, a1, a2, a4, a5, a6, a7, a8) ((uintptr_t)(uint32_t)(KO_MapLocation_fn_1000ae40)((struct KO_MapLocation *)(uintptr_t)(a0), (uint32_t)(uintptr_t)(a1), (uint32_t)(uintptr_t)(a2), (uint32_t)(uintptr_t)((unsigned char[0x8000]){0} + 0x7c00), (a4), (a5), (a6), (a7), (a8)))
#else
extern uintptr_t KO_MapLocation_fn_1000ae40(uintptr_t, uintptr_t, uintptr_t, float, float, double *, unsigned *, uint32_t);
#endif
uint32_t Game_InGameSubState0(struct o_100141c0_0 *self, uint32_t in_edx, uintptr_t *out_edx)
{
    double pnx_callee_st = 0.0;
    uint32_t pnx_callee_top = 0u;
    uintptr_t eax;
    uintptr_t ecx;
    uint32_t t1;
    uint32_t t2;
    uint32_t t3;
    if (((struct o_10002bc0_v1 *)g_103d3cb8)->f_8_4 == 0u)
    {
        ecx = g_1045666c;
    }
    else
    {
        eax = g_103d3cb8;
        ecx = g_1045666c;
        g_104568f8 = (uint16_t)((uint16_t)(((struct o_10002bc0_v1 *)eax)->f_8_2 + 1u));
    }
    *out_edx = in_edx;
    t1 = ((uint32_t)KO_MapLocation_fn_1000ae40((uintptr_t)((void *)ecx), 0u, 0u, 0u, 0u, &pnx_callee_st, &pnx_callee_top, 0u));
    t2 = (uint32_t)(*out_edx);
    t3 = (uint32_t)((uint32_t)(App_AdvanceSeqStep((struct o_10010ce0_0 *)self), 0u));
    return (t3 & 0xffffff00u) | 1u;
    return (uint32_t)eax;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define Game_InGameSubState0(a0, a1, a2, a3) Game_InGameSubState0((struct o_100141c0_0 *)(uintptr_t)(a0), (a1), (uintptr_t *)(uintptr_t)(a3))
