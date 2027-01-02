/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10037a30 */
#define XI_TYPED
#include "YmMusicServer_Volume_10037a30.h"
#include "SqsMusicVolumeTranslate_10246790.h"

/* not converted yet: free_ftol_10311c6c */
#ifdef XI_JUDGE32
#include "free_ftol_10311c6c_10311c6c.h"
#define free_ftol_10311c6c(a0, a1, a2, a3) ((uintptr_t)(uint32_t)(free_ftol_10311c6c)((a0), (a1), (a2), (uint32_t *)(uintptr_t)(a3)))
#else
extern uintptr_t free_ftol_10311c6c(double *, unsigned *, uint32_t, uintptr_t *);
#endif
uint32_t YmMusicServer_Volume(uintptr_t arg1, uintptr_t arg2, uintptr_t in_edx, double *pnx_st, unsigned *pnx_top, uint32_t pnx_fcw, uintptr_t *out_ecx, uintptr_t *out_edx)
{
    uintptr_t pnx_callee_eax = 0u;
    uintptr_t reg_eax = 0u;
    uintptr_t reg_ebx = 0u;
    uintptr_t reg_edi = 0u;
    uintptr_t reg_esi = 0u;
    uint32_t in_eax = 0u;
    uint32_t in_esi = 0u;
    double d1;
    uintptr_t eax;
    uint32_t edx;
    uintptr_t esi;
    uintptr_t t2;
    uintptr_t t3;
    uint32_t t4;
    if (g_104638f5 == 0u)
    {
        eax = (in_eax & 0xffffff00u) | g_104638f5;
    }
    else
    {
        eax = (in_eax & 0xffffff00u) | g_104638f5;
        if (g_1046393c != 0)
        {
            esi = (uintptr_t)g_1046393c;
            *out_edx = in_edx;
            d1 = xi_fr(pnx_fcw, xi_fr(pnx_fcw, ((double)((int32_t)arg1)) * ((double)g_103517f8)) * ((double)g_103517f4));
            xi_fpush(pnx_st, pnx_top, d1);
            t2 = free_ftol_10311c6c(pnx_st, pnx_top, pnx_fcw, out_edx);
            t3 = (*out_edx);
            eax = t2;
            edx = (uint32_t)t3;
            reg_eax = eax;
            {
                pnx_callee_eax = reg_eax;
                t4 = (SqsMusicVolumeTranslate((struct o_10038330_v30 *)(intptr_t)(int32_t)0xffffffffu, eax, arg2, reg_ebx, reg_edi, reg_esi, &pnx_callee_eax, out_ecx, out_edx), (uint32_t)pnx_callee_eax);
            }
            eax = t4;
        }
    }
    reg_esi = in_esi;
    return (uint32_t)eax;
}

#undef free_ftol_10311c6c

/* the judge's shim includes this file and calls it with 32-bit words */
#define YmMusicServer_Volume(a0, a1, a2, a3, a4, a5, a6, a7, a8) YmMusicServer_Volume((uintptr_t)(uintptr_t)(a0), (uintptr_t)(uintptr_t)(a1), (uintptr_t)(uintptr_t)(a2), (a4), (a5), (a6), (uintptr_t *)(uintptr_t)(a7), (uintptr_t *)(uintptr_t)(a8))
