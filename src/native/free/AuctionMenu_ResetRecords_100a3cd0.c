/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_100a3cd0.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "AuctionMenu_ResetRecords_100a3cd0.h"

void AuctionMenu_ResetRecords()
{
/* COW_LIFTED BEGIN - machine translation of the decompiler's output, including its control
   flow. Readability rules do not apply here by design; the file's own header says it is not a
   reading, and cowdiff against the generated original is what decides whether it is real. */
    uint32_t puVar1;
    puVar1 = 0x10485bb6u;
      do {
        xi_st8(XI_PTR(unsigned char *, puVar1) + (-1), (uint8_t)(0));
        xi_st16(XI_PTR(unsigned char *, puVar1) + (0), (uint16_t)(0));
        puVar1 = puVar1 + 0xa0;
      } while ((int)puVar1 < 0x104860b6);
      XI_GLOBAL(uint32_t, 0x10487f0cu) = (uint32_t)(0);
;
      XI_GLOBAL(uint32_t, 0x10487f14u) = (uint32_t)(0);
;
      return;
/* COW_LIFTED END */
}
