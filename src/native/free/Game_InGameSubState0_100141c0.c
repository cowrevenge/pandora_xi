/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_100141c0 */
#define XI_TYPED
#include "Game_InGameSubState0_100141c0.h"
#include "App_AdvanceSeqStep_10010d00.h"
#include "KO_MapLocation_fn_1000ae40_1000ae40.h"

uint32_t Game_InGameSubState0(struct o_100141c0_0 *self, uintptr_t in_edx, uintptr_t *out_edx)
{
    double pnx_callee_st[8] = {0.0};
    uint32_t pnx_callee_top = 0u;
    uintptr_t eax;
    uintptr_t ecx;
    uint32_t t1;
    uintptr_t t2;
    uint32_t t3;
    if (((struct o_10002bc0_v2 *)g_103d3cb8)->f_8_4 == 0u)
    {
        ecx = g_1045666c;
    }
    else
    {
        eax = g_103d3cb8;
        ecx = g_1045666c;
        g_104568f8 = (uint16_t)((uint16_t)(((struct o_10002bc0_v2 *)eax)->f_8_2 + 1u));
    }
    *out_edx = in_edx;
    t1 = KO_MapLocation_fn_1000ae40((struct o_1000ae40_0 *)((struct o_100141c0_v2 *)ecx), 1u, 0u, xi_as_f32(0u), xi_as_f32(0u), pnx_callee_st, &pnx_callee_top, 0x27fu);
    t2 = (*out_edx);
    t3 = (uint32_t)App_AdvanceSeqStep((struct o_10010ce0_0 *)self);
    return (t3 & 0xffffff00u) | 1u;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define Game_InGameSubState0(a0, a1, a2, a3) Game_InGameSubState0((struct o_100141c0_0 *)(uintptr_t)(a0), (uintptr_t)(uintptr_t)(a1), (uintptr_t *)(uintptr_t)(a3))
