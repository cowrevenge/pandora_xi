/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_1024b780 */
#define XI_TYPED
#include "sound_command_play_effect_1024b780.h"

/* not converted yet: sound_command_play_effect_shared_step */
#ifdef XI_JUDGE32
#include "sound_command_play_effect_shared_step_1024a740.h"
#define sound_command_play_effect_shared_step(a0, a1, a2, a3, a4) (sound_command_play_effect_shared_step)((uint32_t)(uintptr_t)(a0), (uint32_t)(uintptr_t)(a1), (uint32_t *)(uintptr_t)(a2), (uint32_t *)(uintptr_t)(a3), (uint32_t *)(uintptr_t)(a4))
#else
extern void sound_command_play_effect_shared_step(uintptr_t, uintptr_t, uintptr_t *, uintptr_t *, uintptr_t *);
#endif
void sound_command_play_effect(uint32_t param_1, uintptr_t *out_eax, uintptr_t *out_ecx, uintptr_t *out_edx)
{
    uintptr_t pnx_callee_esi = 0u;
    *out_eax = param_1;
    (sound_command_play_effect_shared_step((*out_edx), (uint32_t)(*out_ecx), out_eax, out_edx, &pnx_callee_esi), (*out_eax));
    return;
}

#undef sound_command_play_effect_shared_step

/* the judge's shim includes this file and calls it with 32-bit words */
#define sound_command_play_effect(a0, a1, a2, a3) sound_command_play_effect((a0), (uintptr_t *)(uintptr_t)(a1), (uintptr_t *)(uintptr_t)(a2), (uintptr_t *)(uintptr_t)(a3))
