/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_1008e240.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "XiActor_owner_is_player_1008e240.h"

void XiActor_owner_is_player(uint32_t *param_1, uint32_t *out_eax)
{
/* COW_LIFTED BEGIN - machine translation of the decompiler's output, including its control
   flow. Readability rules do not apply here by design; the file's own header says it is not a
   reading, and cowdiff against the generated original is what decides whether it is real. */

    *out_eax = (uint32_t)(uintptr_t)((uint32_t)((((uint32_t)((char)((*(uint16_t *)((char *)(param_1) + 676u)) >> 8)) & 0xffu) << 8 | ((uint32_t)((uint32_t)(*(uint16_t *)((char *)(param_1) + 676u)) == (int)(XI_GLOBAL(uint32_t, 0x10485f7au))) & 0xffu)))); return;
/* COW_LIFTED END */
}
