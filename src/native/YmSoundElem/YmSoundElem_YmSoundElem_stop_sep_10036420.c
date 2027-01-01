/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10036420 */
#define XI_TYPED
#include "YmSoundElem_YmSoundElem_stop_sep_10036420.h"
#include "SoundVolume_SendStopToLobby_10036b90.h"

uintptr_t YmSoundElem_YmSoundElem_stop_sep(struct o_10036420_0 *self, uintptr_t *out_edx, uintptr_t in_eax)
{
    uint32_t reg_esi = 0u;
    uint32_t in_esi = 0u;
    uintptr_t eax;
    uintptr_t ecx;
    uintptr_t t1;
    if (((int32_t)self->f_1e0) <= 0)
    {
        eax = in_eax;
    }
    else
    {
        ecx = self->f_1e0;
        if (self->f_104 == 0)
        {
            eax = self->f_104;
        }
        else
        {
            eax = self->f_104;
            if ((*((uintptr_t *)eax)) == 0)
            {
                eax = *((uintptr_t *)eax);
            }
            else
            {
                eax = *((uintptr_t *)eax);
                t1 = SoundVolume_SendStopToLobby((struct o_10036230_v29 *)eax, (struct o_10035fb0_v13 *)ecx);
                eax = t1;
            }
        }
        self->f_1e0 = 0u;
    }
    reg_esi = in_esi;
    return eax;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define YmSoundElem_YmSoundElem_stop_sep(a0, a1, a2, a3) ((uint32_t)(uintptr_t)YmSoundElem_YmSoundElem_stop_sep((struct o_10036420_0 *)(uintptr_t)(a0), (uintptr_t *)(uintptr_t)(a2), (uintptr_t)(uintptr_t)(a3)))
