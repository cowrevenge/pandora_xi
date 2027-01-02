/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10101bc0 */
#define XI_TYPED
#include "NetCellFont_GetTableByteForTens_10101bc0.h"
#include "NetCellFont_CeilDiv10Max10_10101bf0.h"

uintptr_t NetCellFont_GetTableByteForTens(uintptr_t arg_0x4)
{
    uintptr_t t1;
    uint32_t t2;
    t1 = arg_0x4;
    t2 = NetCellFont_CeilDiv10Max10(t1);
    arg_0x4 = ((uint32_t)arg_0x4 & (~(0xffu << 0))) | (((uint32_t)((uint8_t)((uint8_t)t2))) << 0);
    return (t2 & 0xffffff00u) | g_1036447c[(uint8_t)((uint32_t)arg_0x4)];
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define NetCellFont_GetTableByteForTens(a0, a1) ((uint32_t)(uintptr_t)NetCellFont_GetTableByteForTens((uintptr_t)(uintptr_t)(a1)))
