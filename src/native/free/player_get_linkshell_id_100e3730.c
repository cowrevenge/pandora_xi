/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_100e3730.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "player_get_linkshell_id_100e3730.h"

void player_get_linkshell_id(uint32_t *out_eax)
{
/* COW_LIFTED BEGIN - machine translation of the decompiler's output, including its control
   flow. Readability rules do not apply here by design; the file's own header says it is not a
   reading, and cowdiff against the generated original is what decides whether it is real. */
    uint16_t uVar1;
    uVar1 = 0;
      if ((XI_GLOBAL(uint32_t, 0x104dfd98u)) != 0) {
        uVar1 = xi_ld16(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x104dfd98u))) + (265772));
      }
      *out_eax = (uint32_t)(uVar1); return;
/* COW_LIFTED END */
}
