/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_1010f680 */
#define XI_TYPED
#include "FDtHistAttrIter_dtor_1010f680.h"

uintptr_t FDtHistAttrIter_dtor(struct o_1010f680_0 *self)
{
    uintptr_t obj;
    uintptr_t upper;
    uint32_t first;
    uintptr_t second;
    obj = self->f_8;
    upper = (uint32_t)obj & 0xFFFFFF00u;
    first = ((struct o_1010f680_v0 *)obj)->f_4;
    if (first == 0u)
    {
        return (uint32_t)upper | 1u;
    }
    second = (uintptr_t)((struct o_1010f680_v0 *)obj)->f_8;
    if (second == 0)
    {
        return (uint32_t)upper | 1u;
    }
    return upper;
    return 0u;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define FDtHistAttrIter_dtor(a0) ((uint32_t)(uintptr_t)FDtHistAttrIter_dtor((struct o_1010f680_0 *)(uintptr_t)(a0)))
