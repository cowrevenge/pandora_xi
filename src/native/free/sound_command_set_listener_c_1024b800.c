/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_1024b800.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "sound_command_set_listener_c_1024b800.h"
#include "sound_command_set_listener_c_inner_step_1024abf0.h"

void sound_command_set_listener_c(uint32_t param_1, uint32_t *out_eax, uint32_t *out_ecx, uint32_t *out_edx)
{
*out_eax = param_1;

/* COW_LIFTED BEGIN - machine translation of the decompiler's output, including its control
   flow. Readability rules do not apply here by design; the file's own header says it is not a
   reading, and cowdiff against the generated original is what decides whether it is real. */

    (sound_command_set_listener_c_inner_step(xi_ld32(XI_PTR(unsigned char *, param_1) + (0)), xi_ld32(XI_PTR(unsigned char *, param_1) + (4)), xi_ld32(XI_PTR(unsigned char *, param_1) + (8)), xi_ld32(XI_PTR(unsigned char *, param_1) + (12))), 0u);
      return;
/* COW_LIFTED END */
}
