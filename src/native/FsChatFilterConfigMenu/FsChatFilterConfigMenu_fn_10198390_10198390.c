/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10198390 */
#define XI_TYPED
#include "FsChatFilterConfigMenu_fn_10198390_10198390.h"

/* not converted yet: FsConfig_setConfigValue */
#ifdef XI_JUDGE32
#include "FsConfig_setConfigValue_10193830.h"
#ifdef XI_STACK
#define FsConfig_setConfigValue(sp, a0, a1, a3, a4, a5) (FsConfig_setConfigValue)((uint32_t)(uintptr_t)(a0), (uint32_t)(uintptr_t)(a1), (uint32_t)(uintptr_t)(xi_my + (sp)), (uint32_t *)(uintptr_t)(a3), (uint32_t *)(uintptr_t)(a4), (uint32_t *)(uintptr_t)(a5))
#else
#define FsConfig_setConfigValue(sp, a0, a1, a3, a4, a5) (FsConfig_setConfigValue)((uint32_t)(uintptr_t)(a0), (uint32_t)(uintptr_t)(a1), (uint32_t)(uintptr_t)((unsigned char[0x8000]){0} + 0x7c00), (uint32_t *)(uintptr_t)(a3), (uint32_t *)(uintptr_t)(a4), (uint32_t *)(uintptr_t)(a5))
#endif
#else
extern void FsConfig_setConfigValue(uintptr_t, uintptr_t, uintptr_t *, uintptr_t *, uintptr_t *);
#define FsConfig_setConfigValue(sp, ...) (FsConfig_setConfigValue)(__VA_ARGS__)
#endif
void FsChatFilterConfigMenu_fn_10198390(uint32_t param_1, uintptr_t in_eax, uintptr_t *out_edx)
{
    XI_ENTER
    uintptr_t pnx_callee_eax = 0u;
    uintptr_t pnx_callee_ecx = 0u;
    (FsConfig_setConfigValue(-12, 146u, in_eax, &pnx_callee_eax, &pnx_callee_ecx, out_edx), pnx_callee_eax);
    return;
}

#undef FsConfig_setConfigValue

/* the judge's shim includes this file and calls it with 32-bit words */
#define FsChatFilterConfigMenu_fn_10198390(a0, a1, a2, a3) (XI_SP(a2) FsChatFilterConfigMenu_fn_10198390((a0), (uintptr_t)(uintptr_t)(a1), (uintptr_t *)(uintptr_t)(a3)))
