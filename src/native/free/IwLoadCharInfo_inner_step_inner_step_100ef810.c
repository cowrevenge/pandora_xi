/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_100ef810 */
/* XI_BY(a, b): the distance in the 32-bit layout and in the 64-bit layout */
#define XI_TYPED
#include "IwLoadCharInfo_inner_step_inner_step_100ef810.h"

void IwLoadCharInfo_inner_step_inner_step(uintptr_t param_1, uintptr_t *out_eax)
{
    {
        *out_eax = (*(uint8_t *)((unsigned char *)g_104df770 + XI_BY(0x1382e, 0x1ea4a) + ((int32_t)((uint32_t)param_1)) * XI_BY(140, 144))) & 1u;
        return;
    }
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define IwLoadCharInfo_inner_step_inner_step(a0, a1) IwLoadCharInfo_inner_step_inner_step((uintptr_t)(uintptr_t)(a0), (uintptr_t *)(uintptr_t)(a1))
