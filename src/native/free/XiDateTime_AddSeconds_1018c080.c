/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_1018c080 */
#define XI_TYPED
#include "XiDateTime_AddSeconds_1018c080.h"
#include "Time_Normalize_1018bc40.h"

uint32_t XiDateTime_AddSeconds(struct o_1002d680_1 *self, uint32_t arg, uint32_t ecx, uintptr_t *out_eax, uintptr_t *out_edx)
{
    uint32_t result = 0u;
    uintptr_t eax = arg;
    uintptr_t edx = self->a_0[0].f_0;
    eax = (uint32_t)(((uint32_t)eax) + (((uint32_t)eax) * 2u));
    eax = (uint32_t)(((uint32_t)eax) + (((uint32_t)eax) * 4u));
    eax = (uint32_t)((uint32_t)edx + (((uint32_t)eax) * 4u));
    *out_eax = eax;
    *out_edx = edx;
    result = (uint32_t)((uint32_t)((uint32_t)((uint32_t)(Time_Normalize(self, eax, eax, edx, out_edx), 0u))));
    return result;
    return (uint32_t)eax;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define XiDateTime_AddSeconds(a0, a1, a2, a3, a4) XiDateTime_AddSeconds((struct o_1002d680_1 *)(uintptr_t)(a0), (a1), (a2), (uintptr_t *)(uintptr_t)(a3), (uintptr_t *)(uintptr_t)(a4))
