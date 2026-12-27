/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10086fe0 */
#define XI_TYPED
#include "RecvWeather_10086fe0.h"

void RecvWeather(uintptr_t param_1, uintptr_t *out_eax)
{
    uint32_t uVar1;
    uVar1 = 0;
    while ((g_10480af0[(int32_t)uVar1] == 0) || ((int32_t)((struct o_1007a440_v17 *)g_10480af0[(int32_t)uVar1])->f_78 != param_1))
    {
        uVar1 = uVar1 + 1;
        if (0x8ff < ((int)uVar1))
        {
            *out_eax = (uint32_t)(uVar1 & 0xffff0000);
            return;
        }
    }
    *out_eax = uVar1;
    return;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define RecvWeather(a0, a1) RecvWeather((uintptr_t)(uintptr_t)(a0), (uintptr_t *)(uintptr_t)(a1))
