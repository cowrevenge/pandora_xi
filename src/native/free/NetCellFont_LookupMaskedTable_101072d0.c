/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_101072d0 */
/* XI_BY(a, b): the distance in the 32-bit layout and in the 64-bit layout */
#define XI_TYPED
#include "NetCellFont_LookupMaskedTable_101072d0.h"

void NetCellFont_LookupMaskedTable(uintptr_t param_1, uint32_t param_2, struct o_101072d0_2 *param_3, uintptr_t *out_eax)
{
    uintptr_t eax;
    if ((*(uintptr_t *)((unsigned char *)param_3 + XI_BY(0x8, 0xc) + ((uint16_t)((uint32_t)param_1 & param_2)) * XI_BY(12, 20))) != 0)
    {
        eax = *(uintptr_t *)((unsigned char *)param_3 + XI_BY(0x8, 0xc) + ((uint16_t)((uint32_t)param_1 & param_2)) * XI_BY(12, 20));
    }
    else
    {
        eax = *(uintptr_t *)((unsigned char *)param_3 + ((uint16_t)((uint32_t)param_1 & param_2)) * XI_BY(12, 20));
    }
    {
        *out_eax = eax;
        return;
    }
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define NetCellFont_LookupMaskedTable(a0, a1, a2, a3) NetCellFont_LookupMaskedTable((uintptr_t)(uintptr_t)(a0), (a1), (struct o_101072d0_2 *)(uintptr_t)(a2), (uintptr_t *)(uintptr_t)(a3))
