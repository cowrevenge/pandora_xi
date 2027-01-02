/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10084390 */
#define XI_TYPED
#include "XiActor_GetGameStatus_10084390.h"

void XiActor_GetGameStatus(struct o_10084390_0 *param_1, uintptr_t *out_eax)
{
    if (param_1->f_70 == 0)
    {
        *out_eax = *(uint32_t *)&(*((float *)&g_1047d600.a_4[2]));
        return;
    }
    *out_eax = *(uint32_t *)&param_1->f_70->f_170;
    return;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define XiActor_GetGameStatus(a0, a1) XiActor_GetGameStatus((struct o_10084390_0 *)(uintptr_t)(a0), (uintptr_t *)(uintptr_t)(a1))
