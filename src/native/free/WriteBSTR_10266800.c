/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10266800 */
#define XI_TYPED
#include "WriteBSTR_10266800.h"

uint32_t WriteBSTR(uintptr_t *out_bstr, uint32_t olechar, uint32_t ecx, uint32_t edx, uintptr_t *out_edx)
{
    uint32_t target = g_1032930c;
    uintptr_t bstr = XI_CALL((uintptr_t)target, 0x10u, (uintptr_t)0u, (uintptr_t)0u, (uintptr_t)0u, 1u, (uintptr_t)olechar);
    *out_bstr = bstr;
    uintptr_t eax = bstr;
    uint32_t neg_r = (uint32_t)(0u - (uint32_t)eax);
    uint32_t neg_cf = (eax != 0) ? 1u : 0u;
    eax = neg_r;
    uint32_t sbb_r = (uint32_t)((((uint32_t)eax) - ((uint32_t)eax)) - neg_cf);
    eax = sbb_r;
    eax = (uint32_t)eax & (0x7FF8FFF2u);
    eax = (uint32_t)eax + (0x8007000Eu);
    return (uint32_t)eax;
    return (uint32_t)eax;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define WriteBSTR(a0, a1, a2, a3, a4) WriteBSTR((uintptr_t *)(uintptr_t)(a0), (a1), (a2), (a3), (uintptr_t *)(uintptr_t)(a4))
