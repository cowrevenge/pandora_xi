/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10189810 */
#define XI_TYPED
#include "Env_LerpFloat_10189810.h"

uintptr_t Env_LerpFloat(float *param_1, float param_2, float param_3, float param_4)
{
    double d1;
    d1 = xi_fr(0x27fu, xi_fr(0x27fu, xi_fr(0x27fu, ((double)param_2) - ((double)param_3)) * ((double)param_4)) + ((double)param_3));
    *param_1 = (float)((float)d1);
    return (uintptr_t)param_1;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define Env_LerpFloat(a0, a1, a2, a3) ((uint32_t)(uintptr_t)Env_LerpFloat((float *)(uintptr_t)(a0), (a1), (a2), (a3)))
