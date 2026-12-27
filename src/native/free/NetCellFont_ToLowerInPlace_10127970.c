/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10127970 */
#define XI_TYPED
#include "NetCellFont_ToLowerInPlace_10127970.h"

void NetCellFont_ToLowerInPlace(uint8_t *param_1)
{
    uint8_t *pcVar1;
    char cVar2;
    cVar2 = *param_1;
    while (cVar2 != '\0')
    {
        cVar2 = *param_1;
        if (('@' < cVar2) && (cVar2 < '['))
        {
            *param_1 = (uint8_t)(cVar2 + ' ');
        }
        pcVar1 = param_1 + (1);
        param_1 = param_1 + (1);
        cVar2 = *pcVar1;
    }
    return;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define NetCellFont_ToLowerInPlace(a0) NetCellFont_ToLowerInPlace((uint8_t *)(uintptr_t)(a0))
