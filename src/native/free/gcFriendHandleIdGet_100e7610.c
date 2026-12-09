/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_100e7610.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "gcFriendHandleIdGet_100e7610.h"

void gcFriendHandleIdGet(uint32_t *param_1, uint32_t *out_eax)
{
/* COW_LIFTED BEGIN - machine translation of the decompiler's output, including its control
   flow. Readability rules do not apply here by design; the file's own header says it is not a
   reading, and cowdiff against the generated original is what decides whether it is real. */

    *out_eax = (uint32_t)(uintptr_t)((uint32_t)((((uint64_t)((*(uint32_t *)((char *)(param_1) + 156u)) >> 1) & 0xffffffffu) << 32 | ((uint64_t)((*(uint32_t *)((char *)(param_1) + 152u)) >> 1 | (*(uint32_t *)((char *)(param_1) + 156u)) << 0x1f) & 0xffffffffu)) &
             0xfffffffffff)); return;
/* COW_LIFTED END */
}
