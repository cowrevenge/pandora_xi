/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_102737a0.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "SceneCamera_global_state_small_102737a0.h"

void SceneCamera_global_state_small(uint32_t param_1, uint32_t *out_eax, uint32_t *out_ecx, uint32_t *out_edx)
{
    *out_edx = (XI_GLOBAL(uint32_t, 0x1099b184u));
    { *out_eax = xi_ld32(XI_PTR(unsigned char *, (uint16_t)param_1 * 0x90u + xi_ld32(XI_PTR(unsigned char *, (uint32_t)((int32_t)param_1 >> 0x10u) * 0x2cu + (XI_GLOBAL(uint32_t, 0x1099b184u)) + 0x28u)) + 0x8cu)); return; }
}
