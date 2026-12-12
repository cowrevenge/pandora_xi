/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_100f9d50.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "NetCellFont_UpdateSession_100f9d50.h"

void NetCellFont_UpdateSession(uint32_t in_eax, uint32_t in_ecx, uint32_t in_edx)
{
/* COW_LIFTED BEGIN - machine translation of the decompiler's output, including its control
   flow. Readability rules do not apply here by design; the file's own header says it is not a
   reading, and cowdiff against the generated original is what decides whether it is real. */
    char cVar1;
    cVar1 = ((uint32_t (*)(void))(uintptr_t)0x100f9cc0u)();
      if (cVar1 == '\0') {
        return;
      }
      ((uint32_t (*)(uint32_t))(uintptr_t)0x100fa180u)(xi_ld32(XI_PTR(unsigned char *, XI_GLOBAL(uint32_t, 0x104dfd94u)) + (0)));
      return;
/* COW_LIFTED END */
}
