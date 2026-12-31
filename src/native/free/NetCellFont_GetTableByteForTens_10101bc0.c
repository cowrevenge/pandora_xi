/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10101bc0 */
#define XI_TYPED
#include "NetCellFont_GetTableByteForTens_10101bc0.h"
#include "NetCellFont_CeilDiv10Max10_10101bf0.h"

uint32_t NetCellFont_GetTableByteForTens(uint32_t arg_0x4)
{
    XI_ENTER
#ifdef XI_STACK
#define a_4 (*(struct o_10067bf0_v13 *)(uintptr_t)(xi_my + (4)))
#else
    struct o_10067bf0_v13 a_4;
    *(uint32_t *)((unsigned char *)&a_4 + 0) = arg_0x4;
#endif
    uint32_t t1;
    uint32_t t2;
    t1 = arg_0x4;
    t2 = NetCellFont_CeilDiv10Max10(t1);
    a_4.f_0 = (uint8_t)t2;
    arg_0x4 = (uint32_t)((uint8_t)t2);
    return (t2 & 0xffffff00u) | g_1036447c[(uint8_t)arg_0x4];
    return 0u;
}

#undef a_4

/* the judge's shim includes this file and calls it with 32-bit words */
#define NetCellFont_GetTableByteForTens(a0, a1) (XI_SP(a0) NetCellFont_GetTableByteForTens((a1)))
