/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_1000eee0.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "com_registrar_update_typelib_keys_shared_step_a_1000eee0.h"

void com_registrar_update_typelib_keys_shared_step_a(uint32_t param_1, uint32_t *out_eax)
{
/* COW_LIFTED BEGIN - machine translation of the decompiler's output, including its control
   flow. Readability rules do not apply here by design; the file's own header says it is not a
   reading, and cowdiff against the generated original is what decides whether it is real. */

    switch(param_1) {
      case 9:
      case 10:
      case 0xd:
      case 0x20:
        *out_eax = (uint32_t)(1); return;
      default:
        *out_eax = (uint32_t)(0); return;
      }
/* COW_LIFTED END */
}
