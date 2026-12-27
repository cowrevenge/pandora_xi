/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10022fd0 */
#define XI_TYPED
#include "CYyModelDt_PrepareRenderState_inner_step_shared_step_10022fd0.h"

uint32_t CYyModelDt_PrepareRenderState_inner_step_shared_step(uintptr_t arg1, uint32_t arg2)
{
    uint32_t t1;
    struct o_10022fd0_v4 *t2;
    uint32_t t3;
    uint32_t t4;
    uint32_t t5;
    uint32_t t6;
    uint32_t t7;
    t1 = g_10456e40->a_0[(int32_t)arg2].f_c;
    t2 = g_10456e40;
    ((struct o_10022fd0_0 *)arg1)->f_0 = t1;
    t3 = t2->a_0[(int32_t)arg2].f_10;
    ((struct o_10022fd0_0 *)arg1)->f_4 = t3;
    t4 = t2->a_0[(int32_t)arg2].f_14;
    ((struct o_10022fd0_0 *)arg1)->f_8 = t4;
    t5 = t2->a_0[(int32_t)arg2].f_30;
    ((struct o_10022fd0_0 *)arg1)->f_c = t5;
    t6 = t2->a_0[(int32_t)arg2].f_34;
    ((struct o_10022fd0_0 *)arg1)->f_10 = t6;
    t7 = t2->a_0[(int32_t)arg2].f_38;
    ((struct o_10022fd0_0 *)arg1)->f_14 = t7;
    return (t7 & 0xffffff00u) | 1u;
    return 0u;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define CYyModelDt_PrepareRenderState_inner_step_shared_step(a0, a1) CYyModelDt_PrepareRenderState_inner_step_shared_step((uintptr_t)(uintptr_t)(a0), (a1))
