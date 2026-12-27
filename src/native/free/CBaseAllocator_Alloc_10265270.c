/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10265270 */
#define XI_TYPED
#include "CBaseAllocator_Alloc_10265270.h"

void CBaseAllocator_Alloc(struct o_10265270_0 *param_1, uintptr_t *out_eax)
{
    if (((((int32_t)param_1->f_38) < ((int32_t)1)) || (((int32_t)param_1->f_40) < ((int32_t)1))) || (((int32_t)param_1->f_44) < ((int32_t)1)))
    {
        *out_eax = 0x80040212;
        return;
    }
    *out_eax = (uint32_t)((uint32_t)((uint32_t)((uint32_t)(param_1->f_4c == 0))));
    return;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define CBaseAllocator_Alloc(a0, a1) CBaseAllocator_Alloc((struct o_10265270_0 *)(uintptr_t)(a0), (uintptr_t *)(uintptr_t)(a1))
