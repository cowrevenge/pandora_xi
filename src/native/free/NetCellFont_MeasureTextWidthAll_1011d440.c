/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_1011d440.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "NetCellFont_MeasureTextWidthAll_1011d440.h"
#include "NetCellFont_MeasureTextWidth_1011d380.h"

void NetCellFont_MeasureTextWidthAll(uint32_t param_1, uint32_t param_2, uint32_t *out_eax, uint32_t *out_ecx, uint32_t *out_edx)
{
    uint32_t pnx_callee_ecx = 0u;
*out_eax = param_2;
*out_ecx = param_1;
*out_eax = NetCellFont_MeasureTextWidth(XI_CAST(unsigned char *, (*out_ecx)), (*out_eax), (uint32_t)((*out_edx)), (*out_eax), (*out_ecx), 0u, &pnx_callee_ecx, out_edx);
return;
/* COW_LIFTED END */
}
