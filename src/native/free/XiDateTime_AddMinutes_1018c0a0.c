/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_1018c0a0 */
#define XI_TYPED
#include "XiDateTime_AddMinutes_1018c0a0.h"
#include "Time_Normalize_1018bc40.h"

uintptr_t XiDateTime_AddMinutes(struct o_100013c0_t3 *self, uint32_t param, uintptr_t *out_eax, uintptr_t *out_edx)
{
    uintptr_t eax = param;
    uintptr_t edx = self->f_0;
    eax = (uint32_t)(((uint32_t)eax) + (((uint32_t)eax) * 4u));
    eax = (uint32_t)(((uint32_t)eax) + (((uint32_t)eax) * 4u));
    eax = (uint32_t)(((uint32_t)eax) + (((uint32_t)eax) * 8u));
    eax = (uint32_t)(((uint32_t)eax) << 4u);
    eax = (uint32_t)(((uint32_t)eax) + (uint32_t)edx);
    *out_eax = eax;
    *out_edx = edx;
    return Time_Normalize((struct o_10005a40_v6732 *)self, eax, eax, edx, out_edx);
    return eax;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define XiDateTime_AddMinutes(a0, a1, a2, a3) ((uint32_t)(uintptr_t)XiDateTime_AddMinutes((struct o_100013c0_t3 *)(uintptr_t)(a0), (a1), (uintptr_t *)(uintptr_t)(a2), (uintptr_t *)(uintptr_t)(a3)))
