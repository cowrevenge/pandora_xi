/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10193910 */
#define XI_TYPED
#include "RegisterConfigCallback_10193910.h"
#include "config_get_value_10193850.h"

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
void RegisterConfigCallback(void *self, uintptr_t arg1, uintptr_t arg2, uintptr_t arg3, uintptr_t in_eax, uintptr_t *out_ecx, uintptr_t *out_edx)
{
    XI_ENTER
    uintptr_t pnx_callee_eax = 0u;
    uintptr_t eax;
    uintptr_t t1;
    uintptr_t t2;
    uintptr_t t3;
    uintptr_t t4;
    *out_ecx = (uintptr_t)self;
    t1 = (config_get_value(arg1, &pnx_callee_eax, out_ecx, out_edx), pnx_callee_eax);
    t2 = (*out_ecx);
    if (((uint8_t)arg3) == 0u)
    {
        eax = t1;
        goto L_1019393f;
    }
    eax = t1;
    t3 = (uint32_t)eax | (1u << ((uint32_t)arg2 & 0x1fu));
    (FsConfig_setConfigValue(-16, arg1, t3, &pnx_callee_eax, out_ecx, out_edx), pnx_callee_eax);
    return;
L_1019393f:;
    t4 = (uint32_t)eax & (~(1u << ((uint32_t)arg2 & 0x1fu)));
    (FsConfig_setConfigValue(-16, arg1, t4, &pnx_callee_eax, out_ecx, out_edx), pnx_callee_eax);
    return;
}

#undef FsConfig_setConfigValue

/* the judge's shim includes this file and calls it with 32-bit words */
#define RegisterConfigCallback(a0, a1, a2, a3, a4, a5, a6, a7) (XI_SP(a5) RegisterConfigCallback((void *)(uintptr_t)(a0), (uintptr_t)(uintptr_t)(a1), (uintptr_t)(uintptr_t)(a2), (uintptr_t)(uintptr_t)(a3), (uintptr_t)(uintptr_t)(a4), (uintptr_t *)(uintptr_t)(a6), (uintptr_t *)(uintptr_t)(a7)))
