/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_100f1950 */
#define XI_TYPED
#include "POL_STATUS_ActiveContentsGet_100f1950.h"
#include "sqPlayOnlineGetCurrentContentsClass_1031012b.h"

void POL_STATUS_ActiveContentsGet(uintptr_t *out_eax, uintptr_t *out_ecx, uintptr_t *out_edx)
{
    uintptr_t eax;
    uintptr_t t1;
    t1 = sqPlayOnlineGetCurrentContentsClass(((void *)(*out_ecx)), (*out_edx));
    eax = t1;
    {
        *out_eax = (uint16_t)eax;
        return;
    }
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define POL_STATUS_ActiveContentsGet(a0, a1, a2) POL_STATUS_ActiveContentsGet((uintptr_t *)(uintptr_t)(a0), (uintptr_t *)(uintptr_t)(a1), (uintptr_t *)(uintptr_t)(a2))
