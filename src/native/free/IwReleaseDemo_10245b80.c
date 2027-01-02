/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10245b80 */
#define XI_TYPED
#include "IwReleaseDemo_10245b80.h"
#include "ThreadPool_Shutdown_10039550.h"

void IwReleaseDemo(uintptr_t *out_eax, uintptr_t *out_ecx, uintptr_t *out_edx)
{
    XI_ENTER
    *out_ecx = (uintptr_t)(*((struct o_100108b0_v26 **)&g_10668c78.a_0[0].p_420));
    *out_eax = ((XI_AT(-4) ThreadPool_Shutdown((struct o_10039550_0 *)((struct o_100108b0_v26 *)(*out_ecx)), 0u, 0u, out_eax, out_edx)), (*out_eax));
    if (((*((uintptr_t *)&g_10668c78.a_0[0].p_42c)) != 0) && ((*((struct o_100108b0_v26 **)&g_10668c78.a_0[0].p_420)) != 0))
    {
        XI_CALL_AT(0, (uintptr_t)((struct o_100108b0_v28 *)(*((struct o_100108b0_v26 **)&g_10668c78.a_0[0].p_420))->f_0)->f_18, 0x10u, (uintptr_t)0u, (uintptr_t)0u, (uintptr_t)0u, 1u, (uintptr_t)1u);
        *((struct o_100108b0_v26 **)&g_10668c78.a_0[0].p_420) = 0;
    }
    *out_eax = *((uintptr_t *)&g_10668c78.a_0[0].p_42c);
    return;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define IwReleaseDemo(a0, a1, a2, a3) (XI_SP(a0) IwReleaseDemo((uintptr_t *)(uintptr_t)(a1), (uintptr_t *)(uintptr_t)(a2), (uintptr_t *)(uintptr_t)(a3)))
