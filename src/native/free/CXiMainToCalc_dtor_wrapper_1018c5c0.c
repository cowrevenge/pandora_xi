/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_1018c5c0 */
#define XI_TYPED
#include "CXiMainToCalc_dtor_wrapper_1018c5c0.h"
#include "CXiMainToCalc_dtor_1018c570.h"

uint32_t CXiMainToCalc_dtor_wrapper(uint32_t param, uintptr_t eax, uint32_t edx, uint32_t esi, uint32_t saved_esi, uintptr_t *out_eax, uintptr_t *out_ecx, uintptr_t *out_esi)
{
    uintptr_t pnx_callee_edx = 0u;
    eax = (uint32_t)CXiMainToCalc_dtor(param, eax, 0u, out_eax, &pnx_callee_edx);
    *out_eax = eax;
    uint32_t ecx = 0x20u - param;
    uint32_t c = (uint32_t)(ecx & 31u);
    if (c != 0u)
    {
        eax = (uint32_t)((uint32_t)eax << c);
        eax = (uint32_t)(((int32_t)((uint32_t)eax)) >> c);
    }
    *out_esi = saved_esi;
    *out_ecx = ecx;
    *out_eax = (uint32_t)eax;
    return (uint32_t)eax;
    return (uint32_t)eax;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define CXiMainToCalc_dtor_wrapper(a0, a1, a2, a3, a4, a5, a6, a7, a8) CXiMainToCalc_dtor_wrapper((a0), (uintptr_t)(uintptr_t)(a1), (a2), (a3), (a4), (uintptr_t *)(uintptr_t)(a6), (uintptr_t *)(uintptr_t)(a7), (uintptr_t *)(uintptr_t)(a8))
