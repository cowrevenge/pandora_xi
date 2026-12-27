/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_1024b8d0 */
#define XI_TYPED
#include "sound_command_set_bgm_volume_1024b8d0.h"

/* not converted yet: sound_command_set_bgm_volume_inner_step */
#ifdef XI_JUDGE32
#include "sound_command_set_bgm_volume_inner_step_1024b460.h"
#define sound_command_set_bgm_volume_inner_step(a0, a1, a2) (sound_command_set_bgm_volume_inner_step)((uint32_t)(uintptr_t)(a0), (uint32_t)(uintptr_t)(a1), (uint32_t)(uintptr_t)(a2))
#else
extern void sound_command_set_bgm_volume_inner_step(uintptr_t, uintptr_t, uintptr_t);
#endif
void sound_command_set_bgm_volume(uint32_t param_1, uint32_t in_eax, uintptr_t *out_ecx, uintptr_t *out_edx)
{
    (sound_command_set_bgm_volume_inner_step(in_eax, (uint32_t)(*out_edx), (uint32_t)(*out_ecx)), 0u);
    return;
}

#undef sound_command_set_bgm_volume_inner_step

/* the judge's shim includes this file and calls it with 32-bit words */
#define sound_command_set_bgm_volume(a0, a1, a2, a3) sound_command_set_bgm_volume((a0), (a1), (uintptr_t *)(uintptr_t)(a2), (uintptr_t *)(uintptr_t)(a3))
