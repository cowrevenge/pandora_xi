/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_1024b7e0.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "sound_command_set_listener_b_1024b7e0.h"
#include "sound_command_set_listener_b_inner_step_1024ae70.h"

void sound_command_set_listener_b(uint32_t param_1, uint32_t pnx_sp0_src, uint32_t *out_ecx, uint32_t *out_edx)
{
    uint32_t pnx_esp = pnx_sp0_src;
    uint32_t pnx_callee_edx = 0u;
/* COW_LIFTED BEGIN - machine translation of the decompiler's output, including its control
   flow. Readability rules do not apply here by design; the file's own header says it is not a
   reading, and cowdiff against the generated original is what decides whether it is real. */

    (sound_command_set_listener_b_inner_step(XI_CAST(unsigned char *, (*out_ecx)), xi_ld32(XI_PTR(unsigned char *, param_1) + (0)), xi_ld32(XI_PTR(unsigned char *, param_1) + (4)), xi_ld32(XI_PTR(unsigned char *, param_1) + (8)), xi_ld32(XI_PTR(unsigned char *, param_1) + (12)), (*out_edx), (pnx_esp - 0x14u), &pnx_callee_edx), 0u);
      return;
/* COW_LIFTED END */
}
