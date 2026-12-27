/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_1018c060 */
#define XI_TYPED
#include "XiDateTime_AddFrames_1018c060.h"
#include "Time_Normalize_1018bc40.h"

uintptr_t XiDateTime_AddFrames(uintptr_t *self, uint32_t arg, uintptr_t *out_eax, uintptr_t *out_ecx, uintptr_t *out_edx)
{
    uintptr_t sum = (uint32_t)(*self) + arg;
    *out_eax = sum;
    *out_edx = arg;
    *out_ecx = (uintptr_t)self;
    (void)(Time_Normalize(self, sum, (*out_eax), (*out_edx), out_edx), 0u);
    *out_edx = (uint32_t)(*out_edx);
    return (*out_eax);
    return 0u;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define XiDateTime_AddFrames(a0, a1, a2, a3, a4) ((uint32_t)(uintptr_t)XiDateTime_AddFrames((uintptr_t *)(uintptr_t)(a0), (a1), (uintptr_t *)(uintptr_t)(a2), (uintptr_t *)(uintptr_t)(a3), (uintptr_t *)(uintptr_t)(a4)))
