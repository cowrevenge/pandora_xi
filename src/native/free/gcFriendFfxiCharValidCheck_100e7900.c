/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_100e7900.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "gcFriendFfxiCharValidCheck_100e7900.h"

void gcFriendFfxiCharValidCheck(uint32_t param_1, uint32_t in_eax, uint32_t *out_eax)
{
/* COW_LIFTED BEGIN - machine translation of the decompiler's output, including its control
   flow. Readability rules do not apply here by design; the file's own header says it is not a
   reading, and cowdiff against the generated original is what decides whether it is real. */
    uint8_t uVar1;
    uVar1 = 0;
      if (((xi_ld8(XI_PTR(unsigned char *, param_1) + (252)) & 1) != 0) &&
         ((uint16_t)xi_ld8(XI_PTR(unsigned char *, (xi_ld32(XI_PTR(unsigned char *, param_1) + (8)) >> 0x11 & 7) * 0x10 + 0x1e + param_1)) ==
          xi_ld16(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x104df770u))) + (304)))) {
        uVar1 = 1;
      }
      *out_eax = (uint32_t)((in_eax & 0xffffff00u) | ((uint32_t)(uVar1) & 0xffu)); return;
/* COW_LIFTED END */
}
