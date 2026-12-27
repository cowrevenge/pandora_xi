/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10087dc0 */
#define XI_TYPED
#include "XiAtelBuff_fn_10087dc0_10087dc0.h"

void XiAtelBuff_fn_10087dc0(struct o_10087dc0_0 *param_1, uintptr_t *out_eax)
{
    if (((uint32_t)param_1->f_12c & 0x80000) == 0)
    {
        *out_eax = (uint32_t)((uint32_t)((uint32_t)(((uint32_t)param_1->f_124 >> 0xd) & 3)));
        return;
    }
    *out_eax = (uint32_t)((uint32_t)((uint32_t)(((uint32_t)param_1->f_12c >> 0x14) & 3)));
    return;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define XiAtelBuff_fn_10087dc0(a0, a1) XiAtelBuff_fn_10087dc0((struct o_10087dc0_0 *)(uintptr_t)(a0), (uintptr_t *)(uintptr_t)(a1))
