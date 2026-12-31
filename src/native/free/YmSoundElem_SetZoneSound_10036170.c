/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_10036170.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "YmSoundElem_SetZoneSound_10036170.h"
#include "SoundVolume_SendStopToLobby_10036b90.h"
#include "SoundVolume_SetVolumeScalar_10036f00.h"
#include "free_ftol_10311c6c_10311c6c.h"

void YmSoundElem_SetZoneSound(uint32_t arg1, uint32_t in_eax, uint32_t in_edx, uint32_t pnx_sp0_src, double *pnx_st, unsigned *pnx_top, uint32_t pnx_fcw, uint32_t *out_ecx, uint32_t *out_edx)
{
    unsigned char *const pnx_sp0 = XI_PTR(unsigned char *, pnx_sp0_src);
    uint32_t pnx_esp = pnx_sp0_src;
double d2;
    uint32_t ecx;
    uint32_t t1;
    uint32_t t3;
    uint32_t t4;
    uint32_t t5;
    if (arg1 != 0u) goto L_10036196;
    if ((XI_GLOBAL(uint32_t, 0x10463914u)) == 0u) goto L_100361cd;
    ecx = (XI_GLOBAL(uint32_t, 0x10463914u));
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x0u);
    (SoundVolume_SendStopToLobby(XI_CAST(unsigned char *, ecx), (XI_GLOBAL(uint32_t, 0x10463910u)), (pnx_sp0_src - 0xcu)), 0u);
    XI_GLOBAL(uint32_t, 0x10463914u) = (uint32_t)(arg1);
;
    return;
L_10036196: ;
    if ((XI_GLOBAL(uint32_t, 0x10463914u)) != arg1)
    {
        t1 = xi_ld32(XI_PTR(unsigned char *, arg1) + (56));
        d2 = xi_fr(pnx_fcw, (double)(XI_GLOBAL(float, 0x10351708u)) * (double)(XI_GLOBAL(float, 0x1032a34cu)));
        XI_GLOBAL(uint32_t, 0x10463918u) = (uint32_t)(t1);
;
        *out_edx = in_edx;
        xi_fpush(pnx_st, pnx_top, d2);
        pnx_esp = pnx_sp0_src - 0x4u;
        t3 = free_ftol_10311c6c(pnx_st, pnx_top, pnx_fcw, (uint32_t *)(uintptr_t)(out_edx));
        t4 = (*out_edx);
        t5 = SoundVolume_SetVolumeScalar(XI_CAST(unsigned char *, arg1), t3, t3, 0x40u, (uint32_t *)(uintptr_t)(out_edx));
        XI_GLOBAL(uint32_t, 0x10463910u) = (uint32_t)(t5);
;
        XI_GLOBAL(uint32_t, 0x10463914u) = (uint32_t)(arg1);
;
    }
L_100361cd: ;
    return;
}
