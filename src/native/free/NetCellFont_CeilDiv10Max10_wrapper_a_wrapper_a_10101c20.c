/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10101c20 */
#define XI_TYPED
#include "NetCellFont_CeilDiv10Max10_wrapper_a_wrapper_a_10101c20.h"
#include "NetCellFont_CeilDiv10Max10_wrapper_a_10101c60.h"

uint32_t NetCellFont_CeilDiv10Max10_wrapper_a_wrapper_a(uint32_t arg1, uint32_t arg2, void *arg3, uint32_t arg_0x10, uintptr_t *out_edx)
{
    uint32_t t1;
    uint32_t t2;
    uint32_t t3;
    t1 = arg_0x10;
    *out_edx = arg2;
    t2 = NetCellFont_CeilDiv10Max10_wrapper_a((uintptr_t)arg3, t1, arg2, (uintptr_t)arg3, arg1);
    t3 = (uint32_t)(*out_edx);
    arg_0x10 = (arg_0x10 & (~(0xffu << 0))) | (((uint32_t)((uint8_t)((uint8_t)t2))) << 0);
    *out_edx = t3;
    return (t2 & 0xffffff00u) | g_1036447c[(uint8_t)arg_0x10];
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define NetCellFont_CeilDiv10Max10_wrapper_a_wrapper_a(a0, a1, a2, a3, a4, a5) NetCellFont_CeilDiv10Max10_wrapper_a_wrapper_a((a0), (a1), (void *)(uintptr_t)(a2), (a4), (uintptr_t *)(uintptr_t)(a5))
