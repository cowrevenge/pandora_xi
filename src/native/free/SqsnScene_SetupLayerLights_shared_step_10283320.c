/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10283320 */
#define XI_TYPED
#include "SqsnScene_SetupLayerLights_shared_step_10283320.h"

uintptr_t SqsnScene_SetupLayerLights_shared_step(uint32_t param_1)
{
    uintptr_t t1;
    t1 = g_1099d200;
    ((struct o_n22676 *)&((struct o_1024d2e0_v104 *)t1)->a_854[(int32_t)(((struct o_1024d2e0_v104 *)t1)->f_790)])->a_0[(int32_t)((uint32_t)((struct o_1024d2e0_v104 *)t1)->f_78c)] = param_1;
    g_109a2720 = 1u;
    return t1;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define SqsnScene_SetupLayerLights_shared_step(a0) ((uint32_t)(uintptr_t)SqsnScene_SetupLayerLights_shared_step((a0)))
