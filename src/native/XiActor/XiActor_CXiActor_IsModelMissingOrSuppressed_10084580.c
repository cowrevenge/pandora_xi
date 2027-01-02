/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10084580 */
#define XI_TYPED
#include "XiActor_CXiActor_IsModelMissingOrSuppressed_10084580.h"

void XiActor_CXiActor_IsModelMissingOrSuppressed(struct o_10084580_0 *param_1, uintptr_t *out_eax)
{
    struct o_1005e710_0 *eax;
    uint32_t t1;
    if (param_1->f_70 == 0)
    {
        goto L_1008459d;
    }
    eax = param_1->f_70;
    t1 = param_1->f_88;
    if ((t1 & 8u) != 0u)
    {
        goto L_1008459d;
    }
    {
        *out_eax = (eax->f_128 >> 4u) & 1u;
        return;
    }
L_1008459d:;
    {
        *out_eax = 1u;
        return;
    }
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define XiActor_CXiActor_IsModelMissingOrSuppressed(a0, a1) XiActor_CXiActor_IsModelMissingOrSuppressed((struct o_10084580_0 *)(uintptr_t)(a0), (uintptr_t *)(uintptr_t)(a1))
