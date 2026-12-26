/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_10103740.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "Game_ClearFlagsBits_10103740.h"

void Game_ClearFlagsBits(uint32_t *out_eax)
{
*out_eax = (XI_GLOBAL(uint32_t, 0x104e0af4u));

/* COW_LIFTED BEGIN - machine translation of the decompiler's output, including its control
   flow. Readability rules do not apply here by design; the file's own header says it is not a
   reading, and cowdiff against the generated original is what decides whether it is real. */

    if ((XI_GLOBAL(uint32_t, 0x104e0af4u)) != 0) {
        xi_st32(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x104e0af4u))) + (1132), (uint32_t)(xi_ld32(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x104e0af4u))) + (1132)) & 0xfffffff7));
        xi_st32(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x104e0af4u))) + (1132), (uint32_t)(xi_ld32(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x104e0af4u))) + (1132)) & 0xfffffffb));
        xi_st32(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x104e0af4u))) + (1132), (uint32_t)(xi_ld32(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x104e0af4u))) + (1132)) & 0xfffffffd));
      }
      return;
/* COW_LIFTED END */
}
