/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_1018c150 */
#define XI_TYPED
#include "XiDateTime_AddMonths_1018c150.h"
#include "Time_Normalize_1018bc40.h"

uintptr_t XiDateTime_AddMonths(struct o_100013c0_t3 *self, uintptr_t arg_0x4, uintptr_t *out_edx)
{
    uintptr_t t1;
    uintptr_t t2;
    t1 = self->f_0 + ((((uint32_t)arg_0x4) * 0x25143u) << 0xau);
    t2 = self->f_0;
    arg_0x4 = t1;
    *out_edx = t2;
    return Time_Normalize((struct o_10005a40_v6732 *)self, arg_0x4, t1, t2, out_edx);
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define XiDateTime_AddMonths(a0, a1, a2, a3) ((uint32_t)(uintptr_t)XiDateTime_AddMonths((struct o_100013c0_t3 *)(uintptr_t)(a0), (uintptr_t)(uintptr_t)(a2), (uintptr_t *)(uintptr_t)(a3)))
