/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10036170 */
#define XI_TYPED
#include "YmSoundElem_SetZoneSound_10036170.h"
#include "SoundVolume_SendStopToLobby_10036b90.h"
#include "SoundVolume_SetVolumeScalar_10036f00.h"

/* not converted yet: free_ftol_10311c6c */
#ifdef XI_JUDGE32
#include "free_ftol_10311c6c_10311c6c.h"
#define free_ftol_10311c6c(a0, a1, a2, a3) ((uintptr_t)(uint32_t)(free_ftol_10311c6c)((a0), (a1), (a2), (uint32_t *)(uintptr_t)(a3)))
#else
extern uintptr_t free_ftol_10311c6c(double *, unsigned *, uint32_t, uintptr_t *);
#endif
void YmSoundElem_SetZoneSound(struct o_1000b460_v72 *arg1, uintptr_t in_eax, uintptr_t in_edx, double *pnx_st, unsigned *pnx_top, uint32_t pnx_fcw, uintptr_t *out_ecx, uintptr_t *out_edx)
{
    XI_ENTER
    double d2;
    uintptr_t ecx;
    uint32_t t1;
    uintptr_t t3;
    uint32_t t4;
    uintptr_t t5;
    if (arg1 != 0)
    {
        goto L_10036196;
    }
    if (g_10463914 == 0)
    {
        goto L_100361cd;
    }
    ecx = g_10463914;
    SoundVolume_SendStopToLobby((struct o_10036b90_0 *)ecx, (struct o_10035fb0_v13 *)g_10463910);
    g_10463914 = (uintptr_t)arg1;
    return;
L_10036196:;
    if (g_10463914 != (uintptr_t)arg1)
    {
        t1 = arg1->f_38;
        d2 = xi_fr(pnx_fcw, ((double)g_10351708) * ((double)g_1032a34c));
        g_10463918 = t1;
        *out_edx = in_edx;
        xi_fpush(pnx_st, pnx_top, d2);
        t3 = free_ftol_10311c6c(pnx_st, pnx_top, pnx_fcw, out_edx);
        t4 = (uint32_t)(*out_edx);
        t5 = (XI_AT(-16) SoundVolume_SetVolumeScalar((void *)arg1, t3, 0x40u, out_edx));
        g_10463910 = t5;
        g_10463914 = (uintptr_t)arg1;
    }
L_100361cd:;
    return;
}

#undef free_ftol_10311c6c

/* the judge's shim includes this file and calls it with 32-bit words */
#define YmSoundElem_SetZoneSound(a0, a1, a2, a3, a4, a5, a6, a7, a8) (XI_SP(a3) YmSoundElem_SetZoneSound((struct o_1000b460_v72 *)(uintptr_t)(a0), (uintptr_t)(uintptr_t)(a1), (uintptr_t)(uintptr_t)(a2), (a4), (a5), (a6), (uintptr_t *)(uintptr_t)(a7), (uintptr_t *)(uintptr_t)(a8)))
