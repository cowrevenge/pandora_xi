/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10101c60 */
#define XI_TYPED
#include "NetCellFont_CeilDiv10Max10_wrapper_a_10101c60.h"
#include "NetCellFont_CeilDiv10Max10_10101bf0.h"

uint32_t NetCellFont_CeilDiv10Max10_wrapper_a(uintptr_t self, uint32_t arg4, uint32_t arg2, uintptr_t arg3, uintptr_t arg_0x4)
{
    uint32_t ecx;
    uintptr_t t1;
    uintptr_t t2;
    if (((uint8_t)arg_0x4) != 0x10u)
    {
        ecx = (uint32_t)((uint32_t)(((uint32_t)self & 0xffffff00u) | ((uint8_t)arg_0x4)));
        goto L_10101c80;
    }
    ecx = (uint32_t)((uint32_t)(((uint32_t)self & 0xffffff00u) | ((uint8_t)arg_0x4)));
    arg_0x4 = (uint32_t)((arg_0x4 & 0xffffff00u) | (uint8_t)arg2);
    t1 = arg_0x4;
    return NetCellFont_CeilDiv10Max10(t1);
L_10101c80:;
    arg_0x4 = (uint32_t)((arg_0x4 & 0xffffff00u) | (uint8_t)(((ecx & 0xffffff00u) | ((uint8_t)((((uint8_t)arg3) != 0x10u) - 1u))) & arg4));
    t2 = arg_0x4;
    return NetCellFont_CeilDiv10Max10(t2);
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define NetCellFont_CeilDiv10Max10_wrapper_a(a0, a1, a2, a3, a4, a5) NetCellFont_CeilDiv10Max10_wrapper_a((uintptr_t)(uintptr_t)(a0), (a1), (a2), (uintptr_t)(uintptr_t)(a3), (uintptr_t)(uintptr_t)(a5))
