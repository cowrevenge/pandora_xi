/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_10254730.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "game_read_members_indirect_a_10254730.h"

void game_read_members_indirect_a(uint32_t param_1, uint32_t param_2, uint32_t *out_eax)
{
/* COW_LIFTED BEGIN - machine translation of the decompiler's output, including its control
   flow. Readability rules do not apply here by design; the file's own header says it is not a
   reading, and cowdiff against the generated original is what decides whether it is real. */

    *out_eax = (uint32_t)(xi_ld32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, param_1) + (36)) + param_2 * 8))); return;
/* COW_LIFTED END */
}
