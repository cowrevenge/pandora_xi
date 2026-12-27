/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_1019a060 */
#define XI_TYPED
#include "FsWindowConfigMenuSubD_OnCreate_1019a060.h"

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
void FsWindowConfigMenuSubD_OnCreate(uintptr_t param_1, uintptr_t param_2, uintptr_t *out_eax, uintptr_t *out_ecx, uintptr_t *out_edx)
{
    XI_ENTER
    uintptr_t pnx_callee_ecx = 0u;
    *out_ecx = param_1;
    *out_eax = 0u;
    uint32_t uVar1;
    uVar1 = 0;
    do
    {
        if (g_10379ed0[(int32_t)((uint32_t)(uVar1 * 2))] == param_1)
        {
            (FsConfig_setConfigValue(-12, g_10379ed4[(int32_t)((uint32_t)(uVar1 * 2))], param_2, out_eax, &pnx_callee_ecx, out_edx), (*out_eax));
            return;
        }
        uVar1 = uVar1 + 1;
    }
    while (uVar1 < 5);
    (FsConfig_setConfigValue(-12, param_1, param_2, out_eax, &pnx_callee_ecx, out_edx), (*out_eax));
    return;
}

#undef FsConfig_setConfigValue

/* the judge's shim includes this file and calls it with 32-bit words */
#define FsWindowConfigMenuSubD_OnCreate(a0, a1, a2, a3, a4, a5) (XI_SP(a2) FsWindowConfigMenuSubD_OnCreate((uintptr_t)(uintptr_t)(a0), (uintptr_t)(uintptr_t)(a1), (uintptr_t *)(uintptr_t)(a3), (uintptr_t *)(uintptr_t)(a4), (uintptr_t *)(uintptr_t)(a5)))
