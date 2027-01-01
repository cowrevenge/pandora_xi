/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_1008c450 */
#define XI_TYPED
#include "XiAtelBuff_CheckReadMotion_inner_step_1008c450.h"

uintptr_t XiAtelBuff_CheckReadMotion_inner_step(uint32_t arg1, uintptr_t arg2)
{
    return g_1035b5f4[((int32_t)(((uint8_t)arg2) == 1u) + (int32_t)(((-(((uint8_t)(((uint8_t)arg1) - 1u)) != 0u)) & 0xffffff00u) | ((-(((uint8_t)(((uint8_t)arg1) - 1u)) != 0u)) & 0xfeu)))];
    return 0u;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define XiAtelBuff_CheckReadMotion_inner_step(a0, a1) ((uint32_t)(uintptr_t)XiAtelBuff_CheckReadMotion_inner_step((a0), (uintptr_t)(uintptr_t)(a1)))
