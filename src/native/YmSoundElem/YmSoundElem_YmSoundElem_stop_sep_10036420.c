/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10036420 */
#define XI_TYPED
#include "YmSoundElem_YmSoundElem_stop_sep_10036420.h"

/* not converted yet: SoundVolume_SendStopToLobby */
#ifdef XI_JUDGE32
#include "SoundVolume_SendStopToLobby_10036b90.h"
#ifdef XI_STACK
#define SoundVolume_SendStopToLobby(sp, a0, a1) ((uintptr_t)(uint32_t)(SoundVolume_SendStopToLobby)((unsigned char *)(uintptr_t)(a0), (uint32_t)(uintptr_t)(a1), (uint32_t)(uintptr_t)(xi_my + (sp))))
#else
#define SoundVolume_SendStopToLobby(sp, a0, a1) ((uintptr_t)(uint32_t)(SoundVolume_SendStopToLobby)((unsigned char *)(uintptr_t)(a0), (uint32_t)(uintptr_t)(a1), (uint32_t)(uintptr_t)((unsigned char[0x8000]){0} + 0x7c00)))
#endif
#else
extern uintptr_t SoundVolume_SendStopToLobby(uintptr_t, uintptr_t);
#define SoundVolume_SendStopToLobby(sp, ...) (SoundVolume_SendStopToLobby)(__VA_ARGS__)
#endif
void YmSoundElem_YmSoundElem_stop_sep(struct o_10036420_0 *self, uintptr_t *out_edx)
{
    XI_ENTER
    uintptr_t eax;
    uintptr_t ecx;
    if (((int32_t)self->f_1e0) > 0)
    {
        ecx = self->f_1e0;
        if (self->f_104 != 0)
        {
            eax = (uintptr_t)self->f_104;
            if (((struct o_100363b0_v10 *)eax)->f_0 != 0)
            {
                eax = (uintptr_t)((struct o_100363b0_v10 *)eax)->f_0;
                (SoundVolume_SendStopToLobby(-12, (uintptr_t)((struct o_100363b0_v12 *)eax), ecx), 0u);
            }
        }
        self->f_1e0 = 0u;
    }
    return;
}

#undef SoundVolume_SendStopToLobby

/* the judge's shim includes this file and calls it with 32-bit words */
#define YmSoundElem_YmSoundElem_stop_sep(a0, a1, a2) (XI_SP(a1) YmSoundElem_YmSoundElem_stop_sep((struct o_10036420_0 *)(uintptr_t)(a0), (uintptr_t *)(uintptr_t)(a2)))
