/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_101a76c0.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "macro_do_system_message_show_formatted_inner_step_101a76c0.h"

void macro_do_system_message_show_formatted_inner_step(uint32_t param_1, uint32_t in_eax, uint32_t *out_eax)
{
/* COW_LIFTED BEGIN - machine translation of the decompiler's output, including its control
   flow. Readability rules do not apply here by design; the file's own header says it is not a
   reading, and cowdiff against the generated original is what decides whether it is real. */

    if (param_1 == 0) {
        *out_eax = (uint32_t)(1); return;
      }
      if (param_1 == 8) {
        *out_eax = (uint32_t)(1); return;
      }
      if (param_1 == 10) {
        *out_eax = (uint32_t)((in_eax & 0xffffff00u) | ((uint32_t)(1) & 0xffu)); return;
      }
      if (param_1 == 0xb) {
        *out_eax = (uint32_t)(1); return;
      }
      if (param_1 == 0xc) {
        *out_eax = (uint32_t)((in_eax & 0xffffff00u) | ((uint32_t)(1) & 0xffu)); return;
      }
      if (param_1 == 0xd) {
        *out_eax = (uint32_t)(1); return;
      }
      if (param_1 == 0xe) {
        *out_eax = (uint32_t)((in_eax & 0xffffff00u) | ((uint32_t)(1) & 0xffu)); return;
      }
      if (param_1 == 0xf) {
        *out_eax = (uint32_t)(1); return;
      }
      *out_eax = (uint32_t)((in_eax & 0xffffff00u) | ((uint32_t)(param_1 == 0x10) & 0xffu)); return;
/* COW_LIFTED END */
}
