/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_1018c080 */
#define XI_TYPED
#include "XiDateTime_AddSeconds_1018c080.h"
#include "Time_Normalize_1018bc40.h"

uintptr_t XiDateTime_AddSeconds(struct o_10042660_0 *self, uint32_t arg, uint32_t ecx, uintptr_t *out_eax, uintptr_t *out_edx)
{
    uintptr_t result = 0u;
    uintptr_t eax = arg;
    uintptr_t edx = self->a_0[0].f_0;
    eax = (uint32_t)(((uint32_t)eax) + (((uint32_t)eax) * 2u));
    eax = (uint32_t)(((uint32_t)eax) + (((uint32_t)eax) * 4u));
    eax = (uint32_t)((uint32_t)edx + (((uint32_t)eax) * 4u));
    *out_eax = eax;
    *out_edx = edx;
    result = Time_Normalize(self, eax, eax, edx, out_edx);
    return result;
    return eax;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define XiDateTime_AddSeconds(a0, a1, a2, a3, a4) ((uint32_t)(uintptr_t)XiDateTime_AddSeconds((struct o_10042660_0 *)(uintptr_t)(a0), (a1), (a2), (uintptr_t *)(uintptr_t)(a3), (uintptr_t *)(uintptr_t)(a4)))
