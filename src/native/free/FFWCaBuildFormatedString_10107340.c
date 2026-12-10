/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_10107340.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "FFWCaBuildFormatedString_10107340.h"
#include "NetCellFont_LookupMaskedTable_101072d0.h"

void FFWCaBuildFormatedString(uint32_t param_1, uint32_t param_2, uint32_t in_eax, uint32_t in_ecx, uint32_t in_edx, uint32_t *out_eax)
{
    uint32_t pnx_callee_eax = 0u;
/* COW_LIFTED BEGIN - machine translation of the decompiler's output, including its control
   flow. Readability rules do not apply here by design; the file's own header says it is not a
   reading, and cowdiff against the generated original is what decides whether it is real. */
    uint32_t pcVar1;
    if (((uint16_t)param_2 == 0) || (299 < (uint16_t)param_2)) {
        *out_eax = (uint32_t)(0x1036be5cu); return;
      }
      pcVar1 = (uint32_t)(NetCellFont_LookupMaskedTable(in_eax, 255u, 271994240u, &pnx_callee_eax), 0u);
      *out_eax = (uint32_t)((in_eax & 0xffff0000u) | ((uint32_t)(pcVar1) & 0xffffu)); return;
/* COW_LIFTED END */
}
