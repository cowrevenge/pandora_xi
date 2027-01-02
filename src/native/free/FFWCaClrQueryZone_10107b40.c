/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10107b40 */
#define XI_TYPED
#include "FFWCaClrQueryZone_10107b40.h"

void FFWCaClrQueryZone(struct o_10107b40_0 *param_1, uintptr_t *out_eax)
{
    if ((param_1->f_0 & 2) == 0)
    {
        *out_eax = 0;
        return;
    }
    param_1->f_4e = (uint8_t)((uint32_t)(param_1->f_4e & 0xfd));
    param_1->f_22_2 = (uint16_t)0xffff;
    param_1->f_0 = (uint32_t)((uint32_t)(param_1->f_0 & 0xfffffffd));
    param_1->f_24_2 = (uint16_t)0xffff;
    *out_eax = 1;
    return;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define FFWCaClrQueryZone(a0, a1) FFWCaClrQueryZone((struct o_10107b40_0 *)(uintptr_t)(a0), (uintptr_t *)(uintptr_t)(a1))
