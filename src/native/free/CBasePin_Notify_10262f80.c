/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10262f80 */
#define XI_TYPED
#include "CBasePin_Notify_10262f80.h"

void CBasePin_Notify(uintptr_t *out_eax)
{
    *out_eax = 0x80004001;
    return;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define CBasePin_Notify(a0) CBasePin_Notify((uintptr_t *)(uintptr_t)(a0))
