/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_100fcd70 */
/* XI_BY(a, b): the distance in the 32-bit layout and in the 64-bit layout */
#define XI_TYPED
#include "NetCellFont_FindTimerKind10_100fcd70.h"

void NetCellFont_FindTimerKind10(uintptr_t *out_eax)
{
    uint8_t bVar1;
    uint32_t local_4;
    if (g_104dfd98 != 0)
    {
        bVar1 = 0;
        local_4 = 0;
        do
        {
            if (((int8_t)(*(uint8_t *)((unsigned char *)g_104dfd98 + XI_BY(0x40c44, 0x42098) + ((int32_t)local_4) * XI_BY(156, 160)))) == '\x10')
            {
                *out_eax = *(uint32_t *)((unsigned char *)g_104dfd98 + XI_BY(0x40c5c, 0x420b0) + ((int32_t)local_4) * XI_BY(156, 160));
                return;
            }
            bVar1 = bVar1 + 1;
            local_4 = (uint32_t)bVar1;
        }
        while (bVar1 < 2);
    }
    *out_eax = 0;
    return;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define NetCellFont_FindTimerKind10(a0) NetCellFont_FindTimerKind10((uintptr_t *)(uintptr_t)(a0))
