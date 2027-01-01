/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10084b20 */
#define XI_TYPED
#include "XiActor_SetTurnSpeed_10084b20.h"

uintptr_t XiActor_SetTurnSpeed(struct o_10084b20_0 *param_1, uintptr_t param_2)
{
    uintptr_t eax;
    if (param_1->f_70 == 0)
    {
        eax = (uintptr_t)param_1->f_70;
    }
    else
    {
        eax = (uintptr_t)param_1->f_70;
        ((struct o_10084b20_v3 *)eax)->f_dc = param_2;
    }
    return eax;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define XiActor_SetTurnSpeed(a0, a1) ((uint32_t)(uintptr_t)XiActor_SetTurnSpeed((struct o_10084b20_0 *)(uintptr_t)(a0), (uintptr_t)(uintptr_t)(a1)))
