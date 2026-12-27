/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10124360 */
#define XI_TYPED
#include "NetCellFont_HalfKanaToFullWidth_10124360.h"

void NetCellFont_HalfKanaToFullWidth(struct o_100eb1b0_v3 *arg1, uint32_t arg2, uint32_t in_eax)
{
    if (((uint8_t)arg2) > 0xa0u)
    {
        if (((uint8_t)arg2) < 0xe0u)
        {
            arg1->f_0 = (uint8_t)g_1036e3b8[(int32_t)((uint32_t)((int16_t)((((in_eax & 0xffff0000u) | ((uint8_t)arg2)) * 2u) - 0x140u)))];
            arg1->f_1 = (uint8_t)g_1036e3b9[(int32_t)((uint32_t)((int16_t)((((in_eax & 0xffff0000u) | ((uint8_t)arg2)) * 2u) - 0x140u)))];
        }
    }
    return;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define NetCellFont_HalfKanaToFullWidth(a0, a1, a2) NetCellFont_HalfKanaToFullWidth((struct o_100eb1b0_v3 *)(uintptr_t)(a0), (a1), (a2))
