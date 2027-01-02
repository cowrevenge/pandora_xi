/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_1026a3a0 */
#define XI_TYPED
#include "CMediaType_SetTemporalCompression_1026a3a0.h"

void CMediaType_SetTemporalCompression(struct o_10005a40_v6049 *param_1, uint32_t param_2, uintptr_t *out_eax)
{
    param_1->f_24 = param_2;
    {
        *out_eax = param_2;
        return;
    }
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define CMediaType_SetTemporalCompression(a0, a1, a2) CMediaType_SetTemporalCompression((struct o_10005a40_v6049 *)(uintptr_t)(a0), (a1), (uintptr_t *)(uintptr_t)(a2))
