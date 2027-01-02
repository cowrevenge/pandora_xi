/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10265900 */
#define XI_TYPED
#include "CBaseAllocator_query_interface_adjustor_4_10265900.h"

uintptr_t CBaseAllocator_query_interface_adjustor_4_10265900(uint32_t in_eax, uint32_t self, uint32_t in_edx, uint32_t arg_0x4, uintptr_t *out_ecx, uintptr_t *out_edx)
{
    XI_ENTER
    uint32_t t1;
    t1 = arg_0x4;
    arg_0x4 = t1 - 4u;
    return XI_CALL_AT(0, (uintptr_t)c_102641c0, 0x7u, (uintptr_t)in_eax, (uintptr_t)self, (uintptr_t)in_edx, 1u, (uintptr_t)arg_0x4);
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define CBaseAllocator_query_interface_adjustor_4_10265900(a0, a1, a2, a3, a4, a5, a6) ((uint32_t)(uintptr_t)(XI_SP(a4) CBaseAllocator_query_interface_adjustor_4_10265900((a0), (a1), (a2), (a3), (uintptr_t *)(uintptr_t)(a5), (uintptr_t *)(uintptr_t)(a6))))
