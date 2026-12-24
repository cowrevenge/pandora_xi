/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_100ec060.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "NetCellFont_RemoveRecord_100ec060.h"
#include "NetCellFont_FindOrRemove_100ebf80.h"

void NetCellFont_RemoveRecord(uint32_t param_1, uint32_t param_2, uint32_t *out_eax, uint32_t *out_ecx, uint32_t *out_edx)
{
    uint32_t pnx_callee_edx = 0u;
*out_eax = param_2;
*out_ecx = param_1;
*out_eax = NetCellFont_FindOrRemove((*out_ecx), (*out_eax), 1u, 0u, 0u, (*out_edx), &pnx_callee_edx);
return;
/* COW_LIFTED END */
}
