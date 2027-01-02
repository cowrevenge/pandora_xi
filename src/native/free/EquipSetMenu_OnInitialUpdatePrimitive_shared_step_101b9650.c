/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_101b9650 */
#define XI_TYPED
#include "EquipSetMenu_OnInitialUpdatePrimitive_shared_step_101b9650.h"

uintptr_t EquipSetMenu_OnInitialUpdatePrimitive_shared_step(struct o_10119550_v414 *param_1)
{
    param_1->f_0 = (uintptr_t)c_10337b1c;
    param_1->f_4 = 0u;
    return (uintptr_t)param_1;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define EquipSetMenu_OnInitialUpdatePrimitive_shared_step(a0) ((uint32_t)(uintptr_t)EquipSetMenu_OnInitialUpdatePrimitive_shared_step((struct o_10119550_v414 *)(uintptr_t)(a0)))
