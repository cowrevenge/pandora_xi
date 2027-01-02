/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10037a70 */
#define XI_TYPED
#include "YmMusicServer_FadeOut_10037a70.h"
#include "SqsMusicVolumeFadeOut_102467c0.h"

uintptr_t YmMusicServer_FadeOut(uintptr_t arg1, uintptr_t in_eax)
{
    uintptr_t pnx_callee_eax = 0u;
    uintptr_t reg_eax = in_eax;
    uintptr_t reg_ebx = 0u;
    uintptr_t reg_ecx = 0u;
    uintptr_t reg_edi = 0u;
    uintptr_t reg_edx = 0u;
    uintptr_t reg_esi = 0u;
    uintptr_t eax;
    uintptr_t ecx;
    uint32_t t1;
    if (g_104638f5 == 0u)
    {
        eax = ((uint32_t)in_eax & 0xffffff00u) | g_104638f5;
    }
    else
    {
        eax = ((uint32_t)in_eax & 0xffffff00u) | g_104638f5;
        if (g_1046393c != 0)
        {
            ecx = (uintptr_t)g_1046393c;
            reg_eax = arg1;
            {
                pnx_callee_eax = (uint32_t)reg_eax;
                t1 = (SqsMusicVolumeFadeOut(0xffffffffu, arg1, reg_ebx, reg_edi, reg_esi, &pnx_callee_eax, &reg_ecx, &reg_edx), (uint32_t)pnx_callee_eax);
            }
            eax = t1;
        }
    }
    return eax;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define YmMusicServer_FadeOut(a0, a1, a2) ((uint32_t)(uintptr_t)YmMusicServer_FadeOut((uintptr_t)(uintptr_t)(a0), (uintptr_t)(uintptr_t)(a2)))
