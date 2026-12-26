/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_1024b780.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "sound_command_play_effect_1024b780.h"
#include "sound_command_play_effect_shared_step_1024a740.h"

void sound_command_play_effect(uint32_t param_1, uint32_t *out_eax, uint32_t *out_ecx, uint32_t *out_edx)
{
    uint32_t pnx_callee_esi = 0u;
*out_eax = param_1;

/* COW_LIFTED BEGIN - machine translation of the decompiler's output, including its control
   flow. Readability rules do not apply here by design; the file's own header says it is not a
   reading, and cowdiff against the generated original is what decides whether it is real. */

    (sound_command_play_effect_shared_step((*out_edx), (*out_ecx), out_eax, out_edx, &pnx_callee_esi), (*out_eax));
      return;
/* COW_LIFTED END */
}
