/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_100f1950.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "POL_STATUS_ActiveContentsGet_100f1950.h"
#include "sqPlayOnlineGetCurrentContentsClass_1031012b.h"

void POL_STATUS_ActiveContentsGet(uint32_t in_eax, uint32_t in_ecx, uint32_t in_edx, uint32_t *out_eax)
{
/* COW_LIFTED BEGIN - machine translation of the decompiler's output, including its control
   flow. Readability rules do not apply here by design; the file's own header says it is not a
   reading, and cowdiff against the generated original is what decides whether it is real. */
    uint16_t uVar1;
    uVar1 = (sqPlayOnlineGetCurrentContentsClass(XI_CAST(unsigned char *, in_ecx), in_edx), 0u);
      *out_eax = (uint32_t)(uVar1); return;
/* COW_LIFTED END */
}
