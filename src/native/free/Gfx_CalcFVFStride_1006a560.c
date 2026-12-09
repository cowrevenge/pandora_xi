/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_1006a560.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "Gfx_CalcFVFStride_1006a560.h"

void Gfx_CalcFVFStride(uint32_t param_1, uint32_t *out_eax)
{
/* COW_LIFTED BEGIN - machine translation of the decompiler's output, including its control
   flow. Readability rules do not apply here by design; the file's own header says it is not a
   reading, and cowdiff against the generated original is what decides whether it is real. */
    int iVar1;
    iVar1 = 0;
      if ((param_1 & 2) != 0) {
        iVar1 = 3;
      }
      if ((param_1 & 4) != 0) {
        iVar1 = 4;
      }
      if ((param_1 & 0x10) != 0) {
        iVar1 = iVar1 + 3;
      }
      if ((param_1 & 0x40) != 0) {
        iVar1 = iVar1 + 1;
      }
      if ((char)param_1 < '\0') {
        iVar1 = iVar1 + 1;
      }
      if ((param_1 & 0x100) != 0) {
        switch(param_1 >> 0x10 & 3) {
        case 0:
          *out_eax = (uint32_t)((iVar1 + 2) * 4); return;
        case 1:
          *out_eax = (uint32_t)((iVar1 + 3) * 4); return;
        case 2:
          iVar1 = iVar1 + 4;
          break;
        case 3:
          *out_eax = (uint32_t)((iVar1 + 1) * 4); return;
        }
      }
      *out_eax = (uint32_t)(iVar1 << 2); return;
/* COW_LIFTED END */
}
