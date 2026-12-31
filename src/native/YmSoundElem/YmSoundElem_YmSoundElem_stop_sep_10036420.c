/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_10036420.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "YmSoundElem_YmSoundElem_stop_sep_10036420.h"
#include "SoundVolume_SendStopToLobby_10036b90.h"

void YmSoundElem_YmSoundElem_stop_sep(struct YmSoundElem *self, uint32_t pnx_sp0_src, uint32_t *out_edx)
{
    unsigned char *const pnx_sp0 = XI_PTR(unsigned char *, pnx_sp0_src);
    uint32_t pnx_esp = pnx_sp0_src;
uint32_t eax;
    uint32_t ecx;
    if ((int32_t)(uintptr_t)(self->field_0x1e0) > 0)
    {
        ecx = (self->field_0x1e0);
        if ((self->field_0x104) != 0u)
        {
            eax = (self->field_0x104);
            if (xi_ld32(XI_PTR(unsigned char *, eax) + (0)) != 0u)
            {
                eax = xi_ld32(XI_PTR(unsigned char *, eax) + (0));
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x0u);
                (SoundVolume_SendStopToLobby(XI_CAST(unsigned char *, eax), ecx, (pnx_sp0_src - 0xcu)), 0u);
            }
        }
        self->field_0x1e0 = (uint32_t)(0u);
;
    }
    return;
}
