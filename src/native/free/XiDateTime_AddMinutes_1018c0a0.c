/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_1018c0a0 */
#define XI_TYPED
#include "XiDateTime_AddMinutes_1018c0a0.h"
#include "Time_Normalize_1018bc40.h"

uint32_t XiDateTime_AddMinutes(struct o_1002d680_1 *self, uint32_t param, uintptr_t *out_eax, uintptr_t *out_edx)
{
    uintptr_t eax = param;
    uintptr_t edx = self->a_0[0].f_0;
    eax = (uint32_t)(((uint32_t)eax) + (((uint32_t)eax) * 4u));
    eax = (uint32_t)(((uint32_t)eax) + (((uint32_t)eax) * 4u));
    eax = (uint32_t)(((uint32_t)eax) + (((uint32_t)eax) * 8u));
    eax = (uint32_t)(((uint32_t)eax) << 4u);
    eax = (uint32_t)(((uint32_t)eax) + (uint32_t)edx);
    *out_eax = eax;
    *out_edx = edx;
    return (uint32_t)((uint32_t)(Time_Normalize(self, eax, eax, edx, out_edx), 0u));
    return (uint32_t)eax;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define XiDateTime_AddMinutes(a0, a1, a2, a3) XiDateTime_AddMinutes((struct o_1002d680_1 *)(uintptr_t)(a0), (a1), (uintptr_t *)(uintptr_t)(a2), (uintptr_t *)(uintptr_t)(a3))
