/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_101d5ec0 */
#define XI_TYPED
#include "YkMyroom_YkMyroom_GetPlantModelNo_101d5ec0.h"

uintptr_t YkMyroom_YkMyroom_GetPlantModelNo(struct o_101d5ec0_0 *self, uintptr_t arg1, uintptr_t arg2)
{
    uintptr_t edx;
    if (((int32_t)arg1) >= 0)
    {
        edx = arg1;
    }
    else
    {
        edx = 0u;
    }
    return *(uint32_t *)&((struct o_n22420 *)&self->f_10->a_34[(int32_t)((uint32_t)arg2)])->a_0_1[(int32_t)(self->f_10->a_34[(int32_t)((uint32_t)edx)].f_0_4)];
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define YkMyroom_YkMyroom_GetPlantModelNo(a0, a1, a2) ((uint32_t)(uintptr_t)YkMyroom_YkMyroom_GetPlantModelNo((struct o_101d5ec0_0 *)(uintptr_t)(a0), (uintptr_t)(uintptr_t)(a1), (uintptr_t)(uintptr_t)(a2)))
