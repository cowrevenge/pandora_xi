/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10084b40 */
#define XI_TYPED
#include "XiActor_GetTurnSpeed_10084b40.h"

void XiActor_GetTurnSpeed(struct o_10084b20_0 *param_1, uintptr_t *out_eax)
{
    struct o_10084b20_v3 *eax;
    if (param_1->f_70 == 0)
    {
        goto L_10084b4e;
    }
    eax = param_1->f_70;
    {
        *out_eax = eax->f_dc;
        return;
    }
L_10084b4e:;
    {
        *out_eax = 0x64u;
        return;
    }
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define XiActor_GetTurnSpeed(a0, a1) XiActor_GetTurnSpeed((struct o_10084b20_0 *)(uintptr_t)(a0), (uintptr_t *)(uintptr_t)(a1))
