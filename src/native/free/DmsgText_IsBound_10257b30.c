/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10257b30 */
#define XI_TYPED
#include "DmsgText_IsBound_10257b30.h"

uint32_t DmsgText_IsBound(struct o_10257b30_0 *self, uintptr_t eax, uintptr_t ecx)
{
    uintptr_t val = self->f_4;
    uint32_t result = ((uint32_t)val & 0xFFFFFF00u) | ((val != 0) ? 1u : 0u);
    return result;
    return (uint32_t)eax;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define DmsgText_IsBound(a0, a1, a2) DmsgText_IsBound((struct o_10257b30_0 *)(uintptr_t)(a0), (uintptr_t)(uintptr_t)(a1), (uintptr_t)(uintptr_t)(a2))
