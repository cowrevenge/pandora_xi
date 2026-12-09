/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_101037a0.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "Game_global_state_small_a_101037a0.h"

void Game_global_state_small_a()
{
/* COW_LIFTED BEGIN - machine translation of the decompiler's output, including its control
   flow. Readability rules do not apply here by design; the file's own header says it is not a
   reading, and cowdiff against the generated original is what decides whether it is real. */

    if ((XI_GLOBAL(uint32_t, 0x104e0af4u)) != 0) {
        xi_st32(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x104e0af4u))) + (1132), (uint32_t)(xi_ld32(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x104e0af4u))) + (1132)) & 0xfffffff7));
        xi_st32(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x104e0af4u))) + (1132), (uint32_t)(xi_ld32(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x104e0af4u))) + (1132)) & 0xfffffffb));
      }
      return;
/* COW_LIFTED END */
}
