/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_101072d0.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "NetCellFont_LookupMaskedTable_101072d0.h"

void NetCellFont_LookupMaskedTable(uint32_t param_1, uint32_t param_2, uint32_t param_3, uint32_t *out_eax)
{
    uint32_t eax;

    if (xi_ld32(XI_PTR(unsigned char *, param_3 + (uint16_t)(param_1 & param_2) * 0xcu + 8u)) != 0u)
    {
        eax = xi_ld32(XI_PTR(unsigned char *, param_3 + (uint16_t)(param_1 & param_2) * 0xcu + 8u));
    }
    else
    {
        eax = xi_ld32(XI_PTR(unsigned char *, param_3 + (uint16_t)(param_1 & param_2) * 0xcu));
    }
    { *out_eax = eax; return; }
}
