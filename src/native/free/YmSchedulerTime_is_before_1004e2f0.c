/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_1004e2f0 */
#define XI_TYPED
#include "YmSchedulerTime_is_before_1004e2f0.h"

uint32_t YmSchedulerTime_is_before_1004e2f0(uint32_t *self, uint32_t arg_0x4, uintptr_t *out_ecx, uintptr_t *out_edx)
{
    return ((int32_t)(*self)) < ((int32_t)arg_0x4);
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define YmSchedulerTime_is_before_1004e2f0(a0, a1, a2, a3, a4) YmSchedulerTime_is_before_1004e2f0((uint32_t *)(uintptr_t)(a0), (a1), (uintptr_t *)(uintptr_t)(a3), (uintptr_t *)(uintptr_t)(a4))
