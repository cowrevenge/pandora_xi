/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_100efca0 */
/* XI_BY(a, b): the distance in the 32-bit layout and in the 64-bit layout */
#define XI_TYPED
#include "NetCellFont_GetRecordDword_100efca0.h"

void NetCellFont_GetRecordDword(uintptr_t param_1, uintptr_t *out_eax)
{
    {
        *out_eax = *(uintptr_t *)((unsigned char *)g_104df770 + XI_BY(0x13824, 0x1ea3c) + ((int32_t)((uint32_t)param_1)) * XI_BY(140, 144));
        return;
    }
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define NetCellFont_GetRecordDword(a0, a1) NetCellFont_GetRecordDword((uintptr_t)(uintptr_t)(a0), (uintptr_t *)(uintptr_t)(a1))
