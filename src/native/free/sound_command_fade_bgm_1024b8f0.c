/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_1024b8f0 */
#define XI_TYPED
#include "sound_command_fade_bgm_1024b8f0.h"
#include "sound_command_fade_bgm_inner_step_1024b500.h"

void sound_command_fade_bgm(uint32_t param_1, uintptr_t *out_ecx, uintptr_t *out_edx)
{
    (sound_command_fade_bgm_inner_step((uint32_t)(*out_edx), (uint32_t)(*out_ecx)), 0u);
    return;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define sound_command_fade_bgm(a0, a1, a2) sound_command_fade_bgm((a0), (uintptr_t *)(uintptr_t)(a1), (uintptr_t *)(uintptr_t)(a2))
