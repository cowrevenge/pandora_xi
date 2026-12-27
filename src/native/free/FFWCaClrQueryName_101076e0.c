/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_101076e0 */
#define XI_TYPED
#include "FFWCaClrQueryName_101076e0.h"

void FFWCaClrQueryName(struct o_101076e0_0 *param_1, uintptr_t *out_eax)
{
    if ((param_1->f_0 & 1) == 0)
    {
        *out_eax = (uint32_t)((0x0u & 0xffffff00u) | (0 & 0xffu));
        return;
    }
    param_1->f_c = (uint8_t)0;
    param_1->f_0 = (uint32_t)((uint32_t)(param_1->f_0 & 0xfffffffe));
    *out_eax = (uint32_t)((0x0u & 0xffffff00u) | (1 & 0xffu));
    return;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define FFWCaClrQueryName(a0, a1) FFWCaClrQueryName((struct o_101076e0_0 *)(uintptr_t)(a0), (uintptr_t *)(uintptr_t)(a1))
