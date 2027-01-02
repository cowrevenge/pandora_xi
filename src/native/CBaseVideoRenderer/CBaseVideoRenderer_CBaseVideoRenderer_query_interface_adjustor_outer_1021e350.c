/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_1021e350 */
#define XI_TYPED
#include "CBaseVideoRenderer_CBaseVideoRenderer_query_interface_adjustor_outer_1021e350.h"

uintptr_t CBaseVideoRenderer_CBaseVideoRenderer_query_interface_adjustor_outer(void *self, uint32_t in_eax, uint32_t in_edx, uint32_t arg_0x4)
{
    XI_ENTER
    uint32_t t1;
    t1 = arg_0x4;
    arg_0x4 = t1 - 0xd4u;
    return XI_CALL_AT(0, (uintptr_t)c_1021df40, 0x7u, (uintptr_t)in_eax, (uintptr_t)self, (uintptr_t)in_edx, 1u, (uintptr_t)arg_0x4);
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define CBaseVideoRenderer_CBaseVideoRenderer_query_interface_adjustor_outer(a0, a1, a2, a3, a4) ((uint32_t)(uintptr_t)(XI_SP(a3) CBaseVideoRenderer_CBaseVideoRenderer_query_interface_adjustor_outer((void *)(uintptr_t)(a0), (a1), (a2), (a4))))
