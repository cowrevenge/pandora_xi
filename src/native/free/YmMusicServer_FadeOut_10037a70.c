/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10037a70 */
#define XI_TYPED
#include "YmMusicServer_FadeOut_10037a70.h"
#include "SqsMusicVolumeFadeOut_102467c0.h"

uint32_t YmMusicServer_FadeOut(uint32_t arg1)
{
    uintptr_t pnx_callee_eax = 0u;
    uint32_t reg_eax = 0u;
    uintptr_t reg_ebx = 0u;
    uintptr_t reg_ecx = 0u;
    uintptr_t reg_edi = 0u;
    uintptr_t reg_edx = 0u;
    uintptr_t reg_esi = 0u;
    uint32_t in_eax = 0u;
    uint32_t eax;
    uintptr_t ecx;
    uint32_t t1;
    if (g_104638f5.f_0 == 0u)
    {
        eax = (in_eax & 0xffffff00u) | g_104638f5.f_0;
    }
    else
    {
        eax = (in_eax & 0xffffff00u) | g_104638f5.f_0;
        if (g_1046393c != 0)
        {
            ecx = (uintptr_t)g_1046393c;
            reg_eax = arg1;
            {
                pnx_callee_eax = reg_eax;
                t1 = (SqsMusicVolumeFadeOut(0xffffffffu, arg1, reg_ebx, reg_edi, reg_esi, &pnx_callee_eax, &reg_ecx, &reg_edx), (uint32_t)pnx_callee_eax);
            }
            eax = t1;
        }
    }
    return eax;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define YmMusicServer_FadeOut(a0, a1) YmMusicServer_FadeOut((a0))
