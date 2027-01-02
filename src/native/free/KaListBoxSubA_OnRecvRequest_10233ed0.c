/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10233ed0 */
#define XI_TYPED
#include "KaListBoxSubA_OnRecvRequest_10233ed0.h"

void KaListBoxSubA_OnRecvRequest(struct o_1003d220_v339 *param_1, uint32_t param_2, uintptr_t *out_eax)
{
    *out_eax = param_2;
    if ((param_2 & 0x800) != 0)
    {
        param_1->f_88 = (uint8_t)1;
    }
    return;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define KaListBoxSubA_OnRecvRequest(a0, a1, a2) KaListBoxSubA_OnRecvRequest((struct o_1003d220_v339 *)(uintptr_t)(a0), (a1), (uintptr_t *)(uintptr_t)(a2))
