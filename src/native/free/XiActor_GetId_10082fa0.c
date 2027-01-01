/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10082fa0 */
#define XI_TYPED
#include "XiActor_GetId_10082fa0.h"

void XiActor_GetId(struct o_10082fa0_0 *param_1, uintptr_t *out_eax)
{
    struct o_10056ce0_v68 *eax;
    if (param_1->f_70 == 0)
    {
        goto L_10082fab;
    }
    eax = param_1->f_70;
    {
        *out_eax = eax->f_78;
        return;
    }
L_10082fab:;
    {
        *out_eax = 0u;
        return;
    }
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define XiActor_GetId(a0, a1) XiActor_GetId((struct o_10082fa0_0 *)(uintptr_t)(a0), (uintptr_t *)(uintptr_t)(a1))
