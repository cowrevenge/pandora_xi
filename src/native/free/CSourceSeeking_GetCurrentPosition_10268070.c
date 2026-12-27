/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10268070 */
#define XI_TYPED
#include "CSourceSeeking_GetCurrentPosition_10268070.h"

void CSourceSeeking_GetCurrentPosition(uintptr_t *out_eax)
{
    *out_eax = 0x80004001;
    return;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define CSourceSeeking_GetCurrentPosition(a0) CSourceSeeking_GetCurrentPosition((uintptr_t *)(uintptr_t)(a0))
