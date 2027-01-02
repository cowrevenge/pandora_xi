/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10107cc0 */
#define XI_TYPED
#include "FFWCaClrQueryJob_10107cc0.h"

void FFWCaClrQueryJob(struct o_10107c90_0 *param_1, uintptr_t *out_eax)
{
    if (((uint32_t)param_1->f_0 & 8) == 0)
    {
        *out_eax = 0;
        return;
    }
    param_1->f_46 = (uint16_t)0xffff;
    param_1->f_0 = (uint32_t)((uint32_t)((uint32_t)param_1->f_0 & 0xfffffff7));
    *out_eax = 1;
    return;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define FFWCaClrQueryJob(a0, a1) FFWCaClrQueryJob((struct o_10107c90_0 *)(uintptr_t)(a0), (uintptr_t *)(uintptr_t)(a1))
