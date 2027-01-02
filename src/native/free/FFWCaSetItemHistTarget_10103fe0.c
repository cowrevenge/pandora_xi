/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10103fe0 */
#define XI_TYPED
#include "FFWCaSetItemHistTarget_10103fe0.h"

void FFWCaSetItemHistTarget(struct o_10103fc0_0 *obj, uintptr_t value)
{
    uint32_t cl;
    obj->f_2_2 = (uint16_t)((uint16_t)value);
    cl = (uint32_t)((uintptr_t)obj->f_5);
    cl = (cl + 1u) & 0xFFu;
    obj->f_6 = (uint16_t)((uint16_t)0u);
    obj->f_5 = (uint8_t)((uint8_t)cl);
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define FFWCaSetItemHistTarget(a0, a1) FFWCaSetItemHistTarget((struct o_10103fc0_0 *)(uintptr_t)(a0), (uintptr_t)(uintptr_t)(a1))
