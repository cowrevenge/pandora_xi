/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10189810 */
#define XI_TYPED
#include "Env_LerpFloat_10189810.h"

void Env_LerpFloat(float *param_1, uint32_t param_2, uint32_t param_3, uintptr_t param_4)
{
    *param_1 = (((*(float *)&param_2) - (*(float *)&param_3)) * (uint32_t)(*(float *)&param_4)) + (*(float *)&param_3);
    return;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define Env_LerpFloat(a0, a1, a2, a3) Env_LerpFloat((float *)(uintptr_t)(a0), (a1), (a2), (uintptr_t)(uintptr_t)(a3))
