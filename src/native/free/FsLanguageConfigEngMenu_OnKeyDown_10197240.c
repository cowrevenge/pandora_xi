/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10197240 */
#define XI_TYPED
#include "FsLanguageConfigEngMenu_OnKeyDown_10197240.h"
#include "FsConfig_setConfigValue_10193830.h"

uint32_t FsLanguageConfigEngMenu_OnKeyDown(uint32_t arg1, uint32_t arg2, uint32_t in_eax, uintptr_t in_edx, uintptr_t *out_ecx, uintptr_t *out_edx)
{
    XI_ENTER
    uintptr_t pnx_callee_eax = 0u;
    uint32_t eax;
    uintptr_t edx;
    uint32_t t1;
    uintptr_t t2;
    uint32_t t3;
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
    t1 = ((XI_AT(-12) FsConfig_setConfigValue(0x42u, 1u, &pnx_callee_eax, out_ecx, out_edx)), (uint32_t)pnx_callee_eax);
    t2 = (*out_edx);
    *out_edx = t2;
    return t1;
L_10197262:;
    *out_edx = in_edx;
    t3 = ((XI_AT(-12) FsConfig_setConfigValue(0x42u, 0u, &pnx_callee_eax, out_ecx, out_edx)), (uint32_t)pnx_callee_eax);
    t4 = (*out_edx);
    eax = t3;
    edx = t4;
L_1019726e:;
    *out_edx = edx;
    return eax;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define FsLanguageConfigEngMenu_OnKeyDown(a0, a1, a2, a3, a4, a5, a6) (XI_SP(a4) FsLanguageConfigEngMenu_OnKeyDown((a0), (a1), (a2), (uintptr_t)(uintptr_t)(a3), (uintptr_t *)(uintptr_t)(a5), (uintptr_t *)(uintptr_t)(a6)))
