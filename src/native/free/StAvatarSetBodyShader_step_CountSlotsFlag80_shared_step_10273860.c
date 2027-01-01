/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_10273860.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "StAvatarSetBodyShader_step_CountSlotsFlag80_shared_step_10273860.h"

void StAvatarSetBodyShader_step_CountSlotsFlag80_shared_step(uint32_t param_1, uint32_t param_2, uint32_t param_3, uint32_t *out_eax, uint32_t *out_ecx)
{
    xi_st32(XI_PTR(unsigned char *, (uint16_t)param_2 * 0x90u + xi_ld32(XI_PTR(unsigned char *, (uint32_t)((int32_t)param_2 >> 0x10u) * 0x2cu + (XI_GLOBAL(uint32_t, 0x1099b184u)) + 0x28u)) + 0x18u), (uint32_t)(param_3));
    return;
}
