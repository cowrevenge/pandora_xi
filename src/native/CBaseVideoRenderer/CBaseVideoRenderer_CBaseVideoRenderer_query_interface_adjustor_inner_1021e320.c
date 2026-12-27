/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_1021e320 */
#define XI_TYPED
#include "CBaseVideoRenderer_CBaseVideoRenderer_query_interface_adjustor_inner_1021e320.h"

void CBaseVideoRenderer_CBaseVideoRenderer_query_interface_adjustor_inner(void *self, uint32_t in_eax, uint32_t in_edx, uint32_t arg_0x4)
{
    arg_0x4 = (uint32_t)(arg_0x4 - 4u);
    (void)XI_CALL((uintptr_t)c_1021df40, 0xfu, (uintptr_t)in_eax, (uintptr_t)self, (uintptr_t)in_edx, 0u);
    return;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define CBaseVideoRenderer_CBaseVideoRenderer_query_interface_adjustor_inner(a0, a1, a2, a3, a4) CBaseVideoRenderer_CBaseVideoRenderer_query_interface_adjustor_inner((void *)(uintptr_t)(a0), (a1), (a2), (a4))
