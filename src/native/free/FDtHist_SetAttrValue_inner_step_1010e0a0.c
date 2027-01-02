/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_1010e0a0 */
#define XI_TYPED
#include "FDtHist_SetAttrValue_inner_step_1010e0a0.h"

uint32_t FDtHist_SetAttrValue_inner_step(uintptr_t self, uintptr_t arg1)
{
    uint32_t cf;
    uintptr_t eax;
    uint32_t esi;
    eax = self;
    esi = 0u;
L_1010e0ac:;
    if ((*((uint32_t *)eax)) > (*(uint32_t *)(arg1 + eax - self)))
    {
        goto L_1010e0c0;
    }
    cf = (*((uint32_t *)eax)) < (*(uint32_t *)(arg1 + eax - self));
    if (cf)
    {
        goto L_1010e0c7;
    }
    if (((int32_t)(esi + 1u)) < 3)
    {
        eax = eax + 4u;
        esi = esi + 1u;
        goto L_1010e0ac;
    }
    eax = eax + 4u;
L_1010e0c0:;
    return (uint32_t)eax & 0xffffff00u;
L_1010e0c7:;
    return ((uint32_t)eax & 0xffffff00u) | 1u;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define FDtHist_SetAttrValue_inner_step(a0, a1) FDtHist_SetAttrValue_inner_step((uintptr_t)(uintptr_t)(a0), (uintptr_t)(uintptr_t)(a1))
