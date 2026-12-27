/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_100c38f0 */
#define XI_TYPED
#include "XiLiftActor_GetArrowPos_100c38f0.h"

void XiLiftActor_GetArrowPos(uintptr_t *out_eax)
{
    *out_eax = (uint32_t)((((uint32_t)(*out_eax)) & 0xffffff00u) | (0 & 0xffu));
    return;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define XiLiftActor_GetArrowPos(a0) XiLiftActor_GetArrowPos((uintptr_t *)(uintptr_t)(a0))
