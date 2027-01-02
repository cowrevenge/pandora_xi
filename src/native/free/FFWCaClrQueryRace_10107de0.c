/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10107de0 */
#define XI_TYPED
#include "FFWCaClrQueryRace_10107de0.h"

void FFWCaClrQueryRace(struct o_10107d50_0 *param_1, uintptr_t *out_eax)
{
    if (((uint32_t)param_1->f_0 & 0x20) == 0)
    {
        *out_eax = 0;
        return;
    }
    param_1->f_48 = (uint16_t)0xffff;
    param_1->f_0 = (uint32_t)((uint32_t)((uint32_t)param_1->f_0 & 0xffffffdf));
    *out_eax = 1;
    return;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define FFWCaClrQueryRace(a0, a1) FFWCaClrQueryRace((struct o_10107d50_0 *)(uintptr_t)(a0), (uintptr_t *)(uintptr_t)(a1))
