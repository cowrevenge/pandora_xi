/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_100fd6e0.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "player_container_is_available_100fd6e0.h"

void player_container_is_available(uint32_t param_1, uint32_t in_eax, uint32_t *out_eax)
{
/* COW_LIFTED BEGIN - machine translation of the decompiler's output, including its control
   flow. Readability rules do not apply here by design; the file's own header says it is not a
   reading, and cowdiff against the generated original is what decides whether it is real. */

    if ((XI_GLOBAL(uint32_t, 0x104dfd98u)) == 0) {
        *out_eax = (uint32_t)((in_eax & 0xffffff00u) | ((uint32_t)(0) & 0xffu)); return;
      }
      *out_eax = (uint32_t)((in_eax & 0xffffff00u) | ((uint32_t)((((uint32_t)(((uint32_t)(XI_GLOBAL(uint32_t, 0x104dfd98u)) >> 8)) & 0xffffffu) << 8 | ((uint32_t)((xi_ld32(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x104dfd98u))) + (104652)) & 1 << (param_1 & 0x1f)) != 0) & 0xffu))) & 0xffu)); return;
/* COW_LIFTED END */
}
