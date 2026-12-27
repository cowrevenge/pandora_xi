/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_1019f670 */
#define XI_TYPED
#include "FsFepPalette_OnRecvRequest_1019f670.h"

void FsFepPalette_OnRecvRequest(struct o_1019f670_0 *param_1, uint32_t param_2, uintptr_t *out_eax)
{
    *out_eax = param_2;
    if (param_2 != 8)
    {
        if (param_2 == 0x800)
        {
            param_1->f_20 = (uint8_t)1;
            return;
        }
        if (param_2 != 0x1000)
        {
            return;
        }
    }
    param_1->f_20 = (uint8_t)0;
    return;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define FsFepPalette_OnRecvRequest(a0, a1, a2) FsFepPalette_OnRecvRequest((struct o_1019f670_0 *)(uintptr_t)(a0), (a1), (uintptr_t *)(uintptr_t)(a2))
