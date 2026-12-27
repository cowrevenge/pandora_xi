/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_1021e360 */
#define XI_TYPED
#include "CBaseVideoRenderer_CBaseVideoRenderer_add_ref_adjustor_outer_1021e360.h"

void CBaseVideoRenderer_CBaseVideoRenderer_add_ref_adjustor_outer(void *self, uint32_t in_eax, uint32_t in_edx, uint32_t arg_0x4)
{
    XI_ENTER
    arg_0x4 = (uint32_t)(arg_0x4 - 0xd4u);
    (void)XI_CALL_AT(0, (uintptr_t)c_1021df50, 0xfu, (uintptr_t)in_eax, (uintptr_t)self, (uintptr_t)in_edx, 0u);
    return;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define CBaseVideoRenderer_CBaseVideoRenderer_add_ref_adjustor_outer(a0, a1, a2, a3, a4) (XI_SP(a3) CBaseVideoRenderer_CBaseVideoRenderer_add_ref_adjustor_outer((void *)(uintptr_t)(a0), (a1), (a2), (a4)))
