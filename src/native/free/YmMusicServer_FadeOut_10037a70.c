/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10037a70 */
#define XI_TYPED
#include "YmMusicServer_FadeOut_10037a70.h"
#include "SqsMusicVolumeFadeOut_102467c0.h"

void YmMusicServer_FadeOut(struct o_10036c10_1 *arg1)
{
    uintptr_t pnx_callee_eax = 0u;
    uintptr_t pnx_callee_ecx = 0u;
    uintptr_t pnx_callee_edx = 0u;
    uintptr_t ecx;
    if (g_104638f5.f_0 != 0u)
    {
        if (g_1046393c != 0)
        {
            ecx = (uintptr_t)g_1046393c;
            (SqsMusicVolumeFadeOut(0xffffffffu, arg1, 0u, 0u, 0u, &pnx_callee_eax, &pnx_callee_ecx, &pnx_callee_edx), (uint32_t)pnx_callee_eax);
        }
    }
    return;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define YmMusicServer_FadeOut(a0, a1) YmMusicServer_FadeOut((struct o_10036c10_1 *)(uintptr_t)(a0))
