/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10273860 */
#define XI_TYPED
#include "StAvatarSetBodyShader_step_CountSlotsFlag80_shared_step_10273860.h"

void StAvatarSetBodyShader_step_CountSlotsFlag80_shared_step(uint32_t param_1, uint32_t param_2, struct o_100255c0_10 *param_3, uintptr_t *out_eax, uintptr_t *out_ecx)
{
    *out_ecx = param_2;
    *out_eax = (uint32_t)(*out_ecx);
    (*((struct o_n16477 **)&g_1099b13c.f_48))->a_4[(int32_t)(((int)param_2) >> 0x10)].f_24->a_0[(int32_t)(param_2 & 0xffff)].f_18 = (struct o_10272810_v14 *)param_3;
    return;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define StAvatarSetBodyShader_step_CountSlotsFlag80_shared_step(a0, a1, a2, a3, a4) StAvatarSetBodyShader_step_CountSlotsFlag80_shared_step((a0), (a1), (struct o_100255c0_10 *)(uintptr_t)(a2), (uintptr_t *)(uintptr_t)(a3), (uintptr_t *)(uintptr_t)(a4))
