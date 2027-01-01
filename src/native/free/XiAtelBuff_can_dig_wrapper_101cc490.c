/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_101cc490 */
#define XI_TYPED
#include "XiAtelBuff_can_dig_wrapper_101cc490.h"

/* not converted yet: XiAtelBuff_XiAtelBuff_can_dig */
#ifdef XI_JUDGE32
#include "XiAtelBuff_XiAtelBuff_can_dig_1009aaf0.h"
#define XiAtelBuff_XiAtelBuff_can_dig(a0, a1, a2, a3) (XiAtelBuff_XiAtelBuff_can_dig)((uint32_t)(uintptr_t)(a0), (uint32_t *)(uintptr_t)(a1), (uint32_t *)(uintptr_t)(a2), (uint32_t *)(uintptr_t)(a3))
#else
extern void XiAtelBuff_XiAtelBuff_can_dig(uintptr_t, uintptr_t *, uintptr_t *, uintptr_t *);
#endif
uint32_t XiAtelBuff_can_dig_wrapper(uint32_t in_eax, uint32_t in_edx, uintptr_t *out_edx)
{
    uintptr_t pnx_callee_eax = 0u;
    uintptr_t pnx_callee_ecx = 0u;
    uint32_t eax;
    uintptr_t ecx;
    uint32_t t1;
    uint32_t t2;
    if (g_10485f7a.f_0_2 == 0u)
    {
        eax = (in_eax & 0xffff0000u) | g_10485f7a.f_0_2;
        goto L_101cc4b4;
    }
    eax = (in_eax & 0xffff0000u) | g_10485f7a.f_0_2;
    if (g_10480af0.a_0[(int32_t)((uint32_t)((int16_t)eax))] == 0)
    {
        eax = (uint32_t)((int16_t)eax);
        goto L_101cc4b4;
    }
    ecx = g_10480af0.a_0[(int32_t)((uint32_t)((int16_t)eax))];
    *out_edx = in_edx;
    t1 = (XiAtelBuff_XiAtelBuff_can_dig(ecx, &pnx_callee_eax, &pnx_callee_ecx, out_edx), (uint32_t)pnx_callee_eax);
    t2 = (uint32_t)(*out_edx);
    *out_edx = t2;
    return (t1 & 0xffffff00u) | (((uint8_t)t1) == 1u);
L_101cc4b4:;
    return eax & 0xffffff00u;
    return eax;
}

#undef XiAtelBuff_XiAtelBuff_can_dig

/* the judge's shim includes this file and calls it with 32-bit words */
#define XiAtelBuff_can_dig_wrapper(a0, a1, a2, a3) XiAtelBuff_can_dig_wrapper((a0), (a1), (uintptr_t *)(uintptr_t)(a3))
