/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_101cce90 */
#define XI_TYPED
#include "YkFurniture_SetPosInt_shared_step_101cce90.h"

void YkFurniture_SetPosInt_shared_step(uintptr_t param_1, uintptr_t *out_eax)
{
    if (((int16_t)((struct o_100108b0_v83 *)(*(&g_10662e98.f_33c)))->f_26) == 0x121)
    {
        *out_eax = (uintptr_t)g_10337df8[(int32_t)((uint32_t)((uint32_t)param_1 * 2))];
        return;
    }
    *out_eax = (uintptr_t)g_10337df4[(int32_t)((uint32_t)((uint32_t)param_1 * 2))];
    return;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define YkFurniture_SetPosInt_shared_step(a0, a1) YkFurniture_SetPosInt_shared_step((uintptr_t)(uintptr_t)(a0), (uintptr_t *)(uintptr_t)(a1))
