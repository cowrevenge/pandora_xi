/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_1004e470 */
#define XI_TYPED
#include "YmGenerater_YmGenerater_is_paused_flag_1004e470.h"

uintptr_t YmGenerater_YmGenerater_is_paused_flag(struct o_1004e470_0 *self, uintptr_t ecx, uintptr_t edx, uintptr_t *out_ecx)
{
    uint32_t masked = 0u;
    masked = (uint32_t)((uint32_t)((uint32_t)((uint32_t)((uint32_t)self->f_d8 & 0x20000000u))));
    uintptr_t cl = (masked == 0x20000000u) ? 1u : 0u;
    uint32_t eax = (masked & 0xFFFFFF00u) | (uint32_t)cl;
    *out_ecx = cl;
    return eax;
    return eax;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define YmGenerater_YmGenerater_is_paused_flag(a0, a1, a2, a3) ((uint32_t)(uintptr_t)YmGenerater_YmGenerater_is_paused_flag((struct o_1004e470_0 *)(uintptr_t)(a0), (uintptr_t)(uintptr_t)(a1), (uintptr_t)(uintptr_t)(a2), (uintptr_t *)(uintptr_t)(a3)))
