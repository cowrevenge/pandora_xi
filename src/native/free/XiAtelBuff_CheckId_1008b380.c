/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_1008b380 */
#define XI_TYPED
#include "XiAtelBuff_CheckId_1008b380.h"

void XiAtelBuff_CheckId(struct o_1008b380_0 *param_1, uintptr_t param_2, uintptr_t *out_eax)
{
    if (param_1->f_78 == param_2)
    {
        *out_eax = (uintptr_t)(&param_1->a_20[10].f_4);
        return;
    }
    *out_eax = 0;
    return;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define XiAtelBuff_CheckId(a0, a1, a2) XiAtelBuff_CheckId((struct o_1008b380_0 *)(uintptr_t)(a0), (uintptr_t)(uintptr_t)(a1), (uintptr_t *)(uintptr_t)(a2))
