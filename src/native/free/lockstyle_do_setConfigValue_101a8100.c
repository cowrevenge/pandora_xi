/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_101a8100 */
#define XI_TYPED
#include "lockstyle_do_setConfigValue_101a8100.h"
#include "config_get_value_10193850.h"

/* not converted yet: FsConfig_setConfigValue */
#ifdef XI_JUDGE32
#include "FsConfig_setConfigValue_10193830.h"
#define FsConfig_setConfigValue(a0, a1, a3, a4, a5) (FsConfig_setConfigValue)((uint32_t)(uintptr_t)(a0), (uint32_t)(uintptr_t)(a1), (uint32_t)(uintptr_t)((unsigned char[0x8000]){0} + 0x7c00), (uint32_t *)(uintptr_t)(a3), (uint32_t *)(uintptr_t)(a4), (uint32_t *)(uintptr_t)(a5))
#else
extern void FsConfig_setConfigValue(uintptr_t, uintptr_t, uintptr_t *, uintptr_t *, uintptr_t *);
#endif
void lockstyle_do_setConfigValue(uint32_t arg1, uint32_t in_eax, uint32_t in_edx, uintptr_t *out_ecx, uintptr_t *out_edx)
{
    uintptr_t pnx_callee_eax = 0u;
    uintptr_t eax;
    uint32_t edx;
    uintptr_t t1;
    uint32_t t2;
    uint32_t t3;
    uint32_t t4;
    uint32_t t5;
    uint32_t t6;
    *out_edx = in_edx;
    t1 = (config_get_value(0xbfu, &pnx_callee_eax, out_ecx, out_edx), pnx_callee_eax);
    t2 = (uint32_t)(*out_edx);
    if (((uint8_t)arg1) == 0u)
    {
        eax = t1;
        edx = t2;
        goto L_101a8133;
    }
    eax = t1;
    edx = t2;
    if (((uint8_t)arg1) != 1u)
    {
        goto L_101a8147;
    }
    if (eax != 0)
    {
        goto L_101a8147;
    }
    *out_edx = edx;
    t3 = (FsConfig_setConfigValue(0xbfu, 1u, &pnx_callee_eax, out_ecx, out_edx), (uint32_t)pnx_callee_eax);
    t4 = (uint32_t)(*out_edx);
    *out_edx = t4;
    return;
L_101a8133:;
    if (eax == 1u)
    {
        *out_edx = edx;
        t5 = (FsConfig_setConfigValue(0xbfu, 0u, &pnx_callee_eax, out_ecx, out_edx), (uint32_t)pnx_callee_eax);
        t6 = (uint32_t)(*out_edx);
        eax = t5;
        edx = t6;
    }
L_101a8147:;
    *out_edx = edx;
    return;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define lockstyle_do_setConfigValue(a0, a1, a2, a3, a4, a5) lockstyle_do_setConfigValue((a0), (a1), (a2), (uintptr_t *)(uintptr_t)(a4), (uintptr_t *)(uintptr_t)(a5))
