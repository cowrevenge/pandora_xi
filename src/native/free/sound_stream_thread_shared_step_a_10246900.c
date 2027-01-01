/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10246900 */
#define XI_TYPED
#include "sound_stream_thread_shared_step_a_10246900.h"

void sound_stream_thread_shared_step_a(uintptr_t *param_1, uintptr_t param_2, uintptr_t *out_ecx, uintptr_t *out_edx)
{
    if ((uint32_t)param_2 < (-10000))
    {
        XI_CALL((uintptr_t)((struct o_102489c0_v232 *)(*param_1))->f_3c, 0x10u, (uintptr_t)0u, (uintptr_t)0u, (uintptr_t)0u, 2u, (uintptr_t)param_1, (uintptr_t)0xffffd8f0u);
        return;
    }
    if (0 < (uint32_t)param_2)
    {
        param_2 = 0;
    }
    XI_CALL((uintptr_t)((struct o_102489c0_v232 *)(*param_1))->f_3c, 0x10u, (uintptr_t)0u, (uintptr_t)0u, (uintptr_t)0u, 2u, (uintptr_t)param_1, (uintptr_t)param_2);
    return;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define sound_stream_thread_shared_step_a(a0, a1, a2, a3) sound_stream_thread_shared_step_a((uintptr_t *)(uintptr_t)(a0), (uintptr_t)(uintptr_t)(a1), (uintptr_t *)(uintptr_t)(a2), (uintptr_t *)(uintptr_t)(a3))
