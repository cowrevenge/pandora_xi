/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_1020e790.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "format_level_range_shared_step_1020e790.h"

void format_level_range_shared_step(uint32_t param_1, uint32_t *out_eax)
{
/* COW_LIFTED BEGIN - machine translation of the decompiler's output, including its control
   flow. Readability rules do not apply here by design; the file's own header says it is not a
   reading, and cowdiff against the generated original is what decides whether it is real. */
    short sVar1;
    uint32_t puVar2;
    int iVar3;
    iVar3 = 0;
      sVar1 = 5;
      puVar2 = 0x1033b430u;
      do {
        if ((int)sVar1 == (param_1 & 0xffff)) {
          *out_eax = (uint32_t)(0x1033b430u + iVar3 * 6); return;
        }
        sVar1 = xi_ld16(XI_PTR(unsigned char *, puVar2) + (6));
        puVar2 = puVar2 + 6;
        iVar3 = iVar3 + 1;
      } while (0 < sVar1);
      *out_eax = (uint32_t)((uint32_t)0x0); return;
/* COW_LIFTED END */
}
