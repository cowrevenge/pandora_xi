/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_1018c4d0 */
#define XI_TYPED
#include "EnableGameTimer_10XiDateTimeFv_native_1018c4d0.h"

/* not converted yet: XiZone_UpdateTree */
#ifdef XI_JUDGE32
#include "XiZone_UpdateTree_101889e0.h"
#define XiZone_UpdateTree(a0, a1, a2, a4, a5) (XiZone_UpdateTree)((unsigned char *)(uintptr_t)(a0), (uint32_t)(uintptr_t)(a1), (uint32_t)(uintptr_t)(a2), (uint32_t)(uintptr_t)((unsigned char[0x8000]){0} + 0x7c00), (uint32_t *)(uintptr_t)(a4), (uint32_t *)(uintptr_t)(a5))
#else
extern void XiZone_UpdateTree(uintptr_t, uintptr_t, uintptr_t, uintptr_t *, uintptr_t *);
#endif
void EnableGameTimer_10XiDateTimeFv_native(void)
{
    uintptr_t pnx_callee_eax = 0u;
    uintptr_t pnx_callee_edx = 0u;
    double pnx_callee_st = 0.0;
    uint32_t pnx_callee_top = 0u;
    g_10377c6c.f_0_1 = (uint8_t)((uint8_t)1u);
    XI_CALL((uintptr_t)c_1018c2b0, 0x0u, (uintptr_t)0u, (uintptr_t)0u, (uintptr_t)0u, 0u);
    uintptr_t ecx = g_1065cb04;
    if (ecx != 0)
    {
        (XiZone_UpdateTree(ecx, 0u, 0u, &pnx_callee_eax, &pnx_callee_edx), pnx_callee_eax);
    }
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define EnableGameTimer_10XiDateTimeFv_native(a0) EnableGameTimer_10XiDateTimeFv_native()
