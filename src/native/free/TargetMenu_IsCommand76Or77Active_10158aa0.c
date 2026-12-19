/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_10158aa0.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "TargetMenu_IsCommand76Or77Active_10158aa0.h"

void TargetMenu_IsCommand76Or77Active(uint32_t in_eax, uint32_t in_ecx, uint32_t in_edx, uint32_t *out_eax)
{
/* COW_LIFTED BEGIN - machine translation of the decompiler's output, including its control
   flow. Readability rules do not apply here by design; the file's own header says it is not a
   reading, and cowdiff against the generated original is what decides whether it is real. */
    char cVar1;
    cVar1 = pnx_gcall(0x10123a70u, 0x0u, 0u, 0u, 0u, 4u, 0x3fu, 0x76u, 4u, 0xffffffffu);
      if (cVar1 == '\0') {
        cVar1 = pnx_gcall(0x10123a70u, 0x0u, 0u, 0u, 0u, 4u, 0x3fu, 0x77u, 4u, 0xffffffffu);
        if (cVar1 == '\0') {
          *out_eax = (uint32_t)(0); return;
        }
      }
      *out_eax = (uint32_t)(1); return;
/* COW_LIFTED END */
}
