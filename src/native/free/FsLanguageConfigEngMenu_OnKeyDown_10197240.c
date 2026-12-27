/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10197240 */
#define XI_TYPED
#include "FsLanguageConfigEngMenu_OnKeyDown_10197240.h"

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
void FsLanguageConfigEngMenu_OnKeyDown(uint32_t arg1, uint32_t arg2, uint32_t in_eax, uint32_t in_edx, uintptr_t *out_ecx, uintptr_t *out_edx)
{
    XI_ENTER
    uintptr_t pnx_callee_eax = 0u;
    uintptr_t eax;
    uintptr_t edx;
    uintptr_t t1;
    uintptr_t t2;
    uintptr_t t3;
    uintptr_t t4;
    if (((uint16_t)arg1) != 5u)
    {
        eax = in_eax;
        edx = in_edx;
        goto L_1019726e;
    }
    if (((uint32_t)((int16_t)arg2)) == 1u)
    {
        goto L_10197262;
    }
    if (((uint32_t)((int16_t)arg2)) != 2u)
    {
        eax = ((uint32_t)((int16_t)arg2)) - 2u;
        edx = in_edx;
        goto L_1019726e;
    }
    *out_edx = in_edx;
    t1 = (FsConfig_setConfigValue(-12, 0x42u, 1u, &pnx_callee_eax, out_ecx, out_edx), pnx_callee_eax);
    t2 = (*out_edx);
    *out_edx = t2;
    return;
L_10197262:;
    *out_edx = in_edx;
    t3 = (FsConfig_setConfigValue(-12, 0x42u, 0u, &pnx_callee_eax, out_ecx, out_edx), pnx_callee_eax);
    t4 = (*out_edx);
    eax = t3;
    edx = t4;
L_1019726e:;
    *out_edx = edx;
    return;
}

#undef FsConfig_setConfigValue

/* the judge's shim includes this file and calls it with 32-bit words */
#define FsLanguageConfigEngMenu_OnKeyDown(a0, a1, a2, a3, a4, a5, a6) (XI_SP(a4) FsLanguageConfigEngMenu_OnKeyDown((a0), (a1), (a2), (a3), (uintptr_t *)(uintptr_t)(a5), (uintptr_t *)(uintptr_t)(a6)))
