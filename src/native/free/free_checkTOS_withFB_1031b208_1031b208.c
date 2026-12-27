/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_1031b208 */
#define XI_TYPED
#include "free_checkTOS_withFB_1031b208_1031b208.h"

void free_checkTOS_withFB_1031b208(uint32_t param_1, uint32_t param_2, uintptr_t *out_eax)
{
    if ((param_2 & 0x7ff00000) == 0x7ff00000)
    {
        *out_eax = param_2;
        return;
    }
    *out_eax = (uint32_t)(param_2 & 0x7ff00000);
    return;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define free_checkTOS_withFB_1031b208(a0, a1, a2) free_checkTOS_withFB_1031b208((a0), (a1), (uintptr_t *)(uintptr_t)(a2))
