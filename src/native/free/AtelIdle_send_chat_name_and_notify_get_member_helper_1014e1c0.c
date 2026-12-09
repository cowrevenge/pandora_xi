/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_1014e1c0.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "AtelIdle_send_chat_name_and_notify_get_member_helper_1014e1c0.h"

void AtelIdle_send_chat_name_and_notify_get_member_helper(uint32_t *param_1, uint32_t in_eax, uint32_t *out_eax)
{
/* COW_LIFTED BEGIN - machine translation of the decompiler's output, including its control
   flow. Readability rules do not apply here by design; the file's own header says it is not a
   reading, and cowdiff against the generated original is what decides whether it is real. */

    *out_eax = (uint32_t)(uintptr_t)((uint32_t)((in_eax & 0xffff0000u) | ((uint32_t)((*(uint16_t *)((char *)(param_1) + 1352u))) & 0xffffu))); return;
/* COW_LIFTED END */
}
