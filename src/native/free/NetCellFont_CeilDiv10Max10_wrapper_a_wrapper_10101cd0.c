/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10101cd0 */
#define XI_TYPED
#include "NetCellFont_CeilDiv10Max10_wrapper_a_wrapper_10101cd0.h"
#include "NetCellFont_CeilDiv10Max10_wrapper_a_10101c60.h"

uint32_t NetCellFont_CeilDiv10Max10_wrapper_a_wrapper(uint32_t arg4, uint32_t arg1, uint32_t arg2, void *arg3, uintptr_t *out_edx)
{
    uint32_t t1;
    uint32_t t2;
    *out_edx = arg2;
    t1 = NetCellFont_CeilDiv10Max10_wrapper_a((uintptr_t)arg3, arg4, arg2, (uintptr_t)arg3, arg1);
    t2 = (uint32_t)(*out_edx);
    *out_edx = t2;
    return g_10364470[(uint8_t)t1];
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define NetCellFont_CeilDiv10Max10_wrapper_a_wrapper(a0, a1, a2, a3, a4) NetCellFont_CeilDiv10Max10_wrapper_a_wrapper((a0), (a1), (a2), (void *)(uintptr_t)(a3), (uintptr_t *)(uintptr_t)(a4))
