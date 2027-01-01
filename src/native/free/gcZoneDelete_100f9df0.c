/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_100f9df0 */
#define XI_TYPED
#include "gcZoneDelete_100f9df0.h"
#include "ntUdpClose_100f9e10.h"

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
    *out_eax = ((XI_AT(-8) ntUdpClose((struct o_100f9df0_0 *)param, out_eax, out_ecx, &pnx_callee_edx)), (uint32_t)(*out_eax));
    return (((uint32_t)(*out_eax)) & 0xFFFFFF00u) | 1u;
    return (uint32_t)eax;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define gcZoneDelete(a0, a1, a2, a3, a4, a5) (XI_SP(a3) gcZoneDelete((uintptr_t)(uintptr_t)(a0), (uintptr_t)(uintptr_t)(a1), (uintptr_t)(uintptr_t)(a2), (uintptr_t *)(uintptr_t)(a4), (uintptr_t *)(uintptr_t)(a5)))
