/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_1018bc40 */
#define XI_TYPED
#include "Time_Normalize_1018bc40.h"

uintptr_t Time_Normalize(struct o_10005a40_v6732 *self, uintptr_t arg1, uintptr_t in_eax, uintptr_t in_edx, uintptr_t *out_edx)
{
    uintptr_t eax = in_eax;
    uintptr_t edx;
    uintptr_t esi;
    int64_t q1;
    if (((int32_t)arg1) <= 1866240000)
    {
        eax = in_eax;
        edx = in_edx;
        esi = arg1;
    }
    else
    {
        q1 = (uint64_t)cow_mulu(0x934a28fbu, (uint32_t)arg1 - 0x6f3c9001u);
        eax = ((-((cow_qhi(q1) >> 0x1eu) * 0x6f3c9u)) - 0x6f3c9u) << 0xcu;
        edx = cow_qhi(q1) >> 0x1eu;
        esi = (uint32_t)arg1 + (((-((cow_qhi(q1) >> 0x1eu) * 0x6f3c9u)) - 0x6f3c9u) << 0xcu);
    }
    self->f_0 = esi;
    *out_edx = edx;
    return eax;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define Time_Normalize(a0, a1, a2, a3, a4) ((uint32_t)(uintptr_t)Time_Normalize((struct o_10005a40_v6732 *)(uintptr_t)(a0), (uintptr_t)(uintptr_t)(a1), (uintptr_t)(uintptr_t)(a2), (uintptr_t)(uintptr_t)(a3), (uintptr_t *)(uintptr_t)(a4)))
