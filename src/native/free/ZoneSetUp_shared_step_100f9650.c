/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_100f9650 */
#define XI_TYPED
#include "ZoneSetUp_shared_step_100f9650.h"

uint32_t ZoneSetUp_shared_step(uintptr_t arg1, uintptr_t arg2, uintptr_t in_eax)
{
    uint32_t eax;
    if (((uint16_t)arg1) != 0u)
    {
        goto L_100f9674;
    }
    if (((int32_t)((uint16_t)arg2)) < 289)
    {
        eax = (uint32_t)in_eax & 0xffffff00u;
        goto L_100f9676;
    }
    if (((int32_t)((uint16_t)arg2)) > 291)
    {
        eax = (uint32_t)in_eax & 0xffffff00u;
        goto L_100f9676;
    }
L_100f9674:;
    eax = ((uint32_t)in_eax & 0xffffff00u) | 1u;
L_100f9676:;
    return eax;
    return eax;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define ZoneSetUp_shared_step(a0, a1, a2) ZoneSetUp_shared_step((uintptr_t)(uintptr_t)(a0), (uintptr_t)(uintptr_t)(a1), (uintptr_t)(uintptr_t)(a2))
