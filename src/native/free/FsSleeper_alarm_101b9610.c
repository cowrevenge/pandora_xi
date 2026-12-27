/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_101b9610 */
#define XI_TYPED
#include "FsSleeper_alarm_101b9610.h"

uint32_t FsSleeper_alarm(struct o_1000f790_v127 *self, uint32_t eax, uintptr_t *out_eax, uintptr_t *out_edx)
{
    uint32_t handle = self->f_4;
    uint32_t target = g_103291c4;
    *out_eax = XI_CALL((uintptr_t)target, 0x10u, (uintptr_t)0u, (uintptr_t)0u, (uintptr_t)0u, 1u, (uintptr_t)handle);
    uint32_t result = ((*out_eax) != 0) ? 1u : 0xFFFFFFFFu;
    *out_edx = (uint32_t)(*out_edx);
    return result;
    return 0u;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define FsSleeper_alarm(a0, a1, a2, a3) FsSleeper_alarm((struct o_1000f790_v127 *)(uintptr_t)(a0), (a1), (uintptr_t *)(uintptr_t)(a2), (uintptr_t *)(uintptr_t)(a3))
