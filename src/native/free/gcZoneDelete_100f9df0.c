/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_100f9df0 */
#define XI_TYPED
#include "gcZoneDelete_100f9df0.h"

/* not converted yet: ntUdpClose */
#ifdef XI_JUDGE32
#include "ntUdpClose_100f9e10.h"
#ifdef XI_STACK
#define ntUdpClose(sp, a0, a2, a3, a4) (ntUdpClose)((uint32_t)(uintptr_t)(a0), (uint32_t)(uintptr_t)(xi_my + (sp)), (uint32_t *)(uintptr_t)(a2), (uint32_t *)(uintptr_t)(a3), (uint32_t *)(uintptr_t)(a4))
#else
#define ntUdpClose(sp, a0, a2, a3, a4) (ntUdpClose)((uint32_t)(uintptr_t)(a0), (uint32_t)(uintptr_t)((unsigned char[0x8000]){0} + 0x7c00), (uint32_t *)(uintptr_t)(a2), (uint32_t *)(uintptr_t)(a3), (uint32_t *)(uintptr_t)(a4))
#endif
#else
extern void ntUdpClose(uintptr_t, uintptr_t *, uintptr_t *, uintptr_t *);
#define ntUdpClose(sp, ...) (ntUdpClose)(__VA_ARGS__)
#endif
uint32_t gcZoneDelete(uintptr_t param, uintptr_t eax, uintptr_t ecx, uintptr_t *out_eax, uintptr_t *out_ecx)
{
    XI_ENTER
    uintptr_t pnx_callee_edx = 0u;
    if (param == 0)
    {
        return 1u;
    }
    uint8_t b = (uint8_t)((struct o_100f9df0_0 *)param)->f_c;
    *out_ecx = ((uint32_t)(*out_ecx) & 0xFFFFFF00u) | ((uint32_t)b);
    if (b == 0u)
    {
        return ((uint32_t)param & 0xFFFFFF00u) | 1u;
    }
    *out_eax = param;
    *out_eax = (ntUdpClose(-8, param, out_eax, out_ecx, &pnx_callee_edx), (uint32_t)(*out_eax));
    return (((uint32_t)(*out_eax)) & 0xFFFFFF00u) | 1u;
    return (uint32_t)eax;
}

#undef ntUdpClose

/* the judge's shim includes this file and calls it with 32-bit words */
#define gcZoneDelete(a0, a1, a2, a3, a4, a5) (XI_SP(a3) gcZoneDelete((uintptr_t)(uintptr_t)(a0), (uintptr_t)(uintptr_t)(a1), (uintptr_t)(uintptr_t)(a2), (uintptr_t *)(uintptr_t)(a4), (uintptr_t *)(uintptr_t)(a5)))
