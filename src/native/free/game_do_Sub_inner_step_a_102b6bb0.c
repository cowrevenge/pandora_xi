/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_102b6bb0 */
#define XI_TYPED
#include "game_do_Sub_inner_step_a_102b6bb0.h"

void game_do_Sub_inner_step_a(uintptr_t arg4, struct o_10003890_v392 *arg1, uintptr_t arg3, uintptr_t arg_0x8, double *pnx_st, unsigned *pnx_top, uint32_t pnx_fcw)
{
    double d2;
    double d3;
    double d4;
    uint32_t t1;
    t1 = (uint32_t)(((int32_t)(((uint32_t)arg3 - (uint32_t)arg_0x8) - ((uint32_t)(((int32_t)((uint32_t)arg3 - (uint32_t)arg_0x8)) >> 0x1fu)))) >> 1u);
    d2 = xi_fr(pnx_fcw, ((double)((int32_t)arg_0x8)) / ((double)((int32_t)arg4)));
    arg_0x8 = t1;
    arg1->f_4 = (float)((float)d2);
    d3 = xi_fr(pnx_fcw, ((double)((int32_t)((uint32_t)arg_0x8))) / ((double)((int32_t)arg4)));
    arg1->f_8 = (float)((float)d3);
    d4 = xi_fr(pnx_fcw, xi_fr(pnx_fcw, ((double)g_1032961c) - d2) - d3);
    arg1->f_0 = (float)((float)d4);
    return;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define game_do_Sub_inner_step_a(a0, a1, a2, a3, a4, a5, a6, a7) game_do_Sub_inner_step_a((uintptr_t)(uintptr_t)(a0), (struct o_10003890_v392 *)(uintptr_t)(a1), (uintptr_t)(uintptr_t)(a2), (uintptr_t)(uintptr_t)(a4), (a5), (a6), (a7))
