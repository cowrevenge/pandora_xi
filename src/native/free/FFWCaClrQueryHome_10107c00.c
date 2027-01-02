/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10107c00 */
#define XI_TYPED
#include "FFWCaClrQueryHome_10107c00.h"

void FFWCaClrQueryHome(struct o_10107bd0_0 *param_1, uintptr_t *out_eax)
{
    if (((uint32_t)param_1->f_0 & 4) == 0)
    {
        *out_eax = 0;
        return;
    }
    param_1->f_44 = (uint16_t)0xffff;
    param_1->f_0 = (uint32_t)((uint32_t)((uint32_t)param_1->f_0 & 0xfffffffb));
    *out_eax = 1;
    return;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define FFWCaClrQueryHome(a0, a1) FFWCaClrQueryHome((struct o_10107bd0_0 *)(uintptr_t)(a0), (uintptr_t *)(uintptr_t)(a1))
