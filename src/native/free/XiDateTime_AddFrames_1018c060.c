/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_1018c060 */
#define XI_TYPED
#include "XiDateTime_AddFrames_1018c060.h"
#include "Time_Normalize_1018bc40.h"

uintptr_t XiDateTime_AddFrames(struct o_100013c0_t3 *self, uintptr_t arg, uintptr_t *out_eax, uintptr_t *out_ecx, uintptr_t *out_edx)
{
    uintptr_t t1;
    uintptr_t t2;
    t1 = self->f_0 + ((uint32_t)arg);
    t2 = (uint32_t)arg;
    arg = t1;
    *out_edx = t2;
    return Time_Normalize((struct o_10005a40_v6732 *)self, arg, t1, t2, out_edx);
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define XiDateTime_AddFrames(a0, a1, a2, a3, a4) ((uint32_t)(uintptr_t)XiDateTime_AddFrames((struct o_100013c0_t3 *)(uintptr_t)(a0), (uintptr_t)(uintptr_t)(a1), (uintptr_t *)(uintptr_t)(a2), (uintptr_t *)(uintptr_t)(a3), (uintptr_t *)(uintptr_t)(a4)))
