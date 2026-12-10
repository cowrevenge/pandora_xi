/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_101f7260.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "YkWindows_GetEntryFieldBPercent_101f7260.h"
#include "YkWindows_GetEntryFieldB_101f7240.h"

void YkWindows_GetEntryFieldBPercent(uint32_t param_1, uint32_t param_2, uint32_t in_eax, uint32_t in_ecx, uint32_t *out_eax)
{
/* COW_LIFTED BEGIN - machine translation of the decompiler's output, including its control
   flow. Readability rules do not apply here by design; the file's own header says it is not a
   reading, and cowdiff against the generated original is what decides whether it is real. */
    int iVar1;
    iVar1 = YkWindows_GetEntryFieldB(XI_CAST(unsigned char *, in_ecx), in_eax);
      *out_eax = (uint32_t)((uint32_t)(iVar1 * 100) / 15000); return;
/* COW_LIFTED END */
}
