/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10273860 */
/* XI_BY(a, b): the distance in the 32-bit layout and in the 64-bit layout */
#define XI_TYPED
#include "StAvatarSetBodyShader_step_CountSlotsFlag80_shared_step_10273860.h"

void StAvatarSetBodyShader_step_CountSlotsFlag80_shared_step(uintptr_t param_1, uintptr_t param_2, struct o_100255c0_v195 *param_3, uintptr_t *out_eax, uintptr_t *out_ecx)
{
    *(struct o_10272810_v14 **)((unsigned char *)(*(struct o_n22649 **)((unsigned char *)(*((struct o_n22658 **)&g_1099b13c.f_48)) + XI_BY(0x28, 0x30) + ((int32_t)((uint32_t)(((int32_t)param_2) >> 0x10u))) * XI_BY(44, 56))) + XI_BY(0x18, 0x20) + ((uint16_t)param_2) * XI_BY(144, 164)) = (struct o_10272810_v14 *)param_3;
    return;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define StAvatarSetBodyShader_step_CountSlotsFlag80_shared_step(a0, a1, a2, a3, a4) StAvatarSetBodyShader_step_CountSlotsFlag80_shared_step((uintptr_t)(uintptr_t)(a0), (uintptr_t)(uintptr_t)(a1), (struct o_100255c0_v195 *)(uintptr_t)(a2), (uintptr_t *)(uintptr_t)(a3), (uintptr_t *)(uintptr_t)(a4))
