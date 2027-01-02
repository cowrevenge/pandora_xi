/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_100372a0 */
#define XI_TYPED
#include "YmMusicServer_SetBaseVolume_100372a0.h"
#include "SqsMusicVolumeTranslate_10246790.h"

/* not converted yet: free_ftol_10311c6c */
#ifdef XI_JUDGE32
#include "free_ftol_10311c6c_10311c6c.h"
#define free_ftol_10311c6c(a0, a1, a2, a3) ((uintptr_t)(uint32_t)(free_ftol_10311c6c)((a0), (a1), (a2), (uint32_t *)(uintptr_t)(a3)))
#else
extern uintptr_t free_ftol_10311c6c(double *, unsigned *, uint32_t, uintptr_t *);
#endif
uint32_t YmMusicServer_SetBaseVolume(uintptr_t arg1, uint32_t in_edx, float arg_0x4, double *pnx_st, unsigned *pnx_top, uint32_t pnx_fcw, uintptr_t *out_ecx, uintptr_t *out_edx)
{
    uintptr_t pnx_callee_eax = 0u;
    uintptr_t reg_eax = 0u;
    uintptr_t reg_ebx = 0u;
    uintptr_t reg_edi = 0u;
    uintptr_t reg_esi = 0u;
    uint32_t in_esi = 0u;
    double d1;
    uintptr_t eax;
    uint32_t edx;
    uintptr_t esi;
    uintptr_t t2;
    uintptr_t t3;
    uint32_t t4;
    *(uint32_t *)&g_103517f4 = (uint32_t)arg1;
    if (g_104638f5 == 0u)
    {
        eax = ((uint32_t)arg1 & 0xffffff00u) | g_104638f5;
    }
    else
    {
        eax = ((uint32_t)arg1 & 0xffffff00u) | g_104638f5;
        if (g_1046393c != 0)
        {
            esi = (uintptr_t)g_1046393c;
            *out_edx = in_edx;
            d1 = xi_fr(pnx_fcw, xi_fr(pnx_fcw, ((double)g_103517f8) * ((double)xi_as_f32((uint32_t)arg1))) * ((double)g_1032a34c));
            xi_fpush(pnx_st, pnx_top, d1);
            t2 = free_ftol_10311c6c(pnx_st, pnx_top, pnx_fcw, out_edx);
            t3 = (*out_edx);
            eax = t2;
            edx = (uint32_t)t3;
            reg_eax = eax;
            {
                pnx_callee_eax = reg_eax;
                t4 = (SqsMusicVolumeTranslate((struct o_10038330_v30 *)(intptr_t)(int32_t)0xffffffffu, eax, 0u, reg_ebx, reg_edi, reg_esi, &pnx_callee_eax, out_ecx, out_edx), (uint32_t)pnx_callee_eax);
            }
            eax = t4;
        }
    }
    reg_esi = in_esi;
    return (uint32_t)eax;
}

#undef free_ftol_10311c6c

/* the judge's shim includes this file and calls it with 32-bit words */
#define YmMusicServer_SetBaseVolume(a0, a1, a2, a3, a4, a5, a6, a7, a8) YmMusicServer_SetBaseVolume((uintptr_t)(uintptr_t)(a0), (a1), (a3), (a4), (a5), (a6), (uintptr_t *)(uintptr_t)(a7), (uintptr_t *)(uintptr_t)(a8))
