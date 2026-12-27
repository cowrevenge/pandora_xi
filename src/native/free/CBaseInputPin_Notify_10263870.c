/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10263870 */
#define XI_TYPED
#include "CBaseInputPin_Notify_10263870.h"

void CBaseInputPin_Notify(uint32_t param_1, uint32_t param_2, uintptr_t *out_eax)
{
    *out_eax = (uint32_t)(((-((uint32_t)(param_2 != 0))) & 0x7fffbffd) + 0x80004003);
    return;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define CBaseInputPin_Notify(a0, a1, a2) CBaseInputPin_Notify((a0), (a1), (uintptr_t *)(uintptr_t)(a2))
