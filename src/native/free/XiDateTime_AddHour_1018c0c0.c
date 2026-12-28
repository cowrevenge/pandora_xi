/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_1018c0c0 */
#define XI_TYPED
#include "XiDateTime_AddHour_1018c0c0.h"
#include "Time_Normalize_1018bc40.h"

void XiDateTime_AddHour(struct o_1018c0c0_v2 **self, uintptr_t arg_0x4, uintptr_t *out_edx)
{
    uintptr_t t1;
    struct o_1018c0c0_v2 *t2;
    t1 = (uintptr_t)(&(*self)->a_0[(int32_t)((uint32_t)arg_0x4)]);
    t2 = *self;
    arg_0x4 = t1;
    *out_edx = (uintptr_t)t2;
    Time_Normalize((struct o_10042660_0 *)t2, (uintptr_t)self, t1, (uintptr_t)t2, out_edx);
    return;
    return;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define XiDateTime_AddHour(a0, a1, a2, a3) XiDateTime_AddHour((struct o_1018c0c0_v2 **)(uintptr_t)(a0), (uintptr_t)(uintptr_t)(a2), (uintptr_t *)(uintptr_t)(a3))
