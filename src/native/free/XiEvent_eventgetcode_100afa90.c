/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_100afa90 */
#define XI_TYPED
#include "XiEvent_eventgetcode_100afa90.h"

void XiEvent_eventgetcode(struct o_100afa90_0 *param_1, uintptr_t param_2, uintptr_t *out_eax)
{
    {
        *out_eax = (*(uint8_t *)(param_2 + (intptr_t)(int32_t)param_1->f_256 + param_1->f_20)) + ((*(uint8_t *)(param_2 + (intptr_t)(int32_t)param_1->f_256 + param_1->f_20 + 1)) * 0x100u);
        return;
    }
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define XiEvent_eventgetcode(a0, a1, a2) XiEvent_eventgetcode((struct o_100afa90_0 *)(uintptr_t)(a0), (uintptr_t)(uintptr_t)(a1), (uintptr_t *)(uintptr_t)(a2))
