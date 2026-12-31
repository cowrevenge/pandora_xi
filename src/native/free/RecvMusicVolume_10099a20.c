/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10099a20 */
#define XI_TYPED
#include "RecvMusicVolume_10099a20.h"

/* not converted yet: YmMusicServer_Volume */
#ifdef XI_JUDGE32
#include "YmMusicServer_Volume_10037a30.h"
#ifdef XI_STACK
#define YmMusicServer_Volume(sp, a0, a1, a2, a4, a5, a6, a7, a8) (YmMusicServer_Volume)((uint32_t)(uintptr_t)(a0), (uint32_t)(uintptr_t)(a1), (uint32_t)(uintptr_t)(a2), (uint32_t)(uintptr_t)(xi_my + (sp)), (a4), (a5), (a6), (uint32_t *)(uintptr_t)(a7), (uint32_t *)(uintptr_t)(a8))
#else
#define YmMusicServer_Volume(sp, a0, a1, a2, a4, a5, a6, a7, a8) (YmMusicServer_Volume)((uint32_t)(uintptr_t)(a0), (uint32_t)(uintptr_t)(a1), (uint32_t)(uintptr_t)(a2), (uint32_t)(uintptr_t)((unsigned char[0x8000]){0} + 0x7c00), (a4), (a5), (a6), (uint32_t *)(uintptr_t)(a7), (uint32_t *)(uintptr_t)(a8))
#endif
#else
extern void YmMusicServer_Volume(uintptr_t, uintptr_t, uintptr_t, double *, unsigned *, uint32_t, uintptr_t *, uintptr_t *);
#define YmMusicServer_Volume(sp, ...) (YmMusicServer_Volume)(__VA_ARGS__)
#endif
void RecvMusicVolume(uint32_t param_1, uint32_t param_2, uint32_t param_3, uintptr_t *out_eax, uintptr_t *out_ecx, uintptr_t *out_edx)
{
    XI_ENTER
    uintptr_t pnx_callee_ecx = 0u;
    double pnx_callee_st[8] = {0.0};
    uint32_t pnx_callee_top = 0u;
    *out_eax = param_3;
    *out_ecx = 0u;
    *out_edx = 0u;
    *out_eax = (YmMusicServer_Volume(-12, (*out_edx), (*out_ecx), (*out_edx), pnx_callee_st, &pnx_callee_top, 0u, &pnx_callee_ecx, out_edx), 0u);
    *out_eax = (uint32_t)((((uint32_t)(*out_eax)) & 0xffffff00u) | (1 & 0xffu));
    return;
}

#undef YmMusicServer_Volume

/* the judge's shim includes this file and calls it with 32-bit words */
#define RecvMusicVolume(a0, a1, a2, a3, a4, a5, a6) (XI_SP(a3) RecvMusicVolume((a0), (a1), (a2), (uintptr_t *)(uintptr_t)(a4), (uintptr_t *)(uintptr_t)(a5), (uintptr_t *)(uintptr_t)(a6)))
