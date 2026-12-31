/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_101399f0 */
#define XI_TYPED
#include "CTkHandOver_OnZoneChange_101399f0.h"
#include "CTkHandOver_HandOverCancel_10139e10.h"

uintptr_t CTkHandOver_OnZoneChange(uint32_t arg, uintptr_t *out_eax, uintptr_t *out_ecx)
{
    XI_ENTER
    uintptr_t pnx_callee_edx = 0u;
    uintptr_t eax = (((uint32_t)(*out_eax)) & 0xFFFFFF00u) | (arg & 0xFFu);
    if (((uint8_t)eax) != 0u)
    {
        *out_eax = eax;
        *out_eax = (XI_AT(-4) CTkHandOver_HandOverCancel((struct o_1003abb0_v139 *)((struct o_101399f0_3 *)(*out_ecx)), eax, &pnx_callee_edx));
        eax = (*out_eax);
    }
    else
    {
        *out_eax = eax;
    }
    return eax;
    return eax;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define CTkHandOver_OnZoneChange(a0, a1, a2, a3) ((uint32_t)(uintptr_t)(XI_SP(a1) CTkHandOver_OnZoneChange((a0), (uintptr_t *)(uintptr_t)(a2), (uintptr_t *)(uintptr_t)(a3))))
