/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10193870 */
#define XI_TYPED
#include "SetConfigDefault_10193870.h"

/* not converted yet: FsConfig_setGroupToDefault */
#ifdef XI_JUDGE32
#include "FsConfig_setGroupToDefault_10195410.h"
#ifdef XI_STACK
#define FsConfig_setGroupToDefault(sp, a0, a2, a3, a4) (FsConfig_setGroupToDefault)((uint32_t)(uintptr_t)(a0), (uint32_t)(uintptr_t)(xi_my + (sp)), (uint32_t *)(uintptr_t)(a2), (uint32_t *)(uintptr_t)(a3), (uint32_t *)(uintptr_t)(a4))
#else
#define FsConfig_setGroupToDefault(sp, a0, a2, a3, a4) (FsConfig_setGroupToDefault)((uint32_t)(uintptr_t)(a0), (uint32_t)(uintptr_t)((unsigned char[0x8000]){0} + 0x7c00), (uint32_t *)(uintptr_t)(a2), (uint32_t *)(uintptr_t)(a3), (uint32_t *)(uintptr_t)(a4))
#endif
#else
extern void FsConfig_setGroupToDefault(uintptr_t, uintptr_t *, uintptr_t *, uintptr_t *);
#define FsConfig_setGroupToDefault(sp, ...) (FsConfig_setGroupToDefault)(__VA_ARGS__)
#endif
void SetConfigDefault(uint32_t param_1, uintptr_t *out_eax, uintptr_t *out_ecx, uintptr_t *out_edx)
{
    XI_ENTER
    uintptr_t pnx_callee_ecx = 0u;
    *out_ecx = g_106626cc;
    uint32_t uVar1;
    if (g_106626cc == 0)
    {
        *out_eax = 0xffffffff;
        return;
    }
    uVar1 = (FsConfig_setGroupToDefault(-8, param_1, out_eax, &pnx_callee_ecx, out_edx), (uint32_t)(*out_eax));
    *out_eax = uVar1;
    return;
}

#undef FsConfig_setGroupToDefault

/* the judge's shim includes this file and calls it with 32-bit words */
#define SetConfigDefault(a0, a1, a2, a3, a4) (XI_SP(a1) SetConfigDefault((a0), (uintptr_t *)(uintptr_t)(a2), (uintptr_t *)(uintptr_t)(a3), (uintptr_t *)(uintptr_t)(a4)))
