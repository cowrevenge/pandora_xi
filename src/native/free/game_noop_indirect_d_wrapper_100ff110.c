/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_100ff110.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "game_noop_indirect_d_wrapper_100ff110.h"
#include "game_noop_indirect_d_100ff100.h"

void game_noop_indirect_d_wrapper(uint32_t param_1, uint32_t param_2, uint32_t param_3, uint32_t param_4, uint32_t *out_eax, uint32_t *out_ecx, uint32_t *out_edx)
{
*out_ecx = param_3;
*out_eax = param_2;
*out_edx = param_1;

/* COW_LIFTED BEGIN - machine translation of the decompiler's output, including its control
   flow. Readability rules do not apply here by design; the file's own header says it is not a
   reading, and cowdiff against the generated original is what decides whether it is real. */
    char cVar1;
    cVar1 = (game_noop_indirect_d(), 0u);
      if ((cVar1 == '\0') || (1 < param_4)) {
        *out_eax = (uint32_t)(0); return;
      }
      *out_eax = (uint32_t)(xi_ld32(XI_PTR(unsigned char *, (*out_ecx) + 4 + param_4 * 4))); return;
/* COW_LIFTED END */
}
