/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_100b61e0 */
#define XI_TYPED
#include "XiEvent_CodeSETBITWORK_100b61e0.h"
#include "XiEvent_getwork_100af4b0.h"
#include "XiEvent_setwork_100af310.h"

void XiEvent_CodeSETBITWORK(struct o_100afec0_0 *self, uintptr_t in_edx, uintptr_t *out_eax, uintptr_t *out_edx)
{
    XI_ENTER
    uintptr_t pnx_callee_ecx = 0u;
    uintptr_t eax;
    uintptr_t ebp;
    uint32_t ebx;
    uint32_t ecx;
    uintptr_t edx;
    uintptr_t t1;
    uintptr_t t2;
    uintptr_t t3;
    uintptr_t t4;
    uintptr_t t5;
    uintptr_t t6;
    uintptr_t t7;
    uintptr_t t8;
    uint32_t t9;
    *out_edx = in_edx;
    t1 = ((XI_AT(-8) XiEvent_getwork((uintptr_t)self, 0u, out_eax, &pnx_callee_ecx, out_edx)), (*out_eax));
    t2 = (*out_edx);
    *out_edx = t2;
    t3 = ((XI_AT(-8) XiEvent_getwork((uintptr_t)self, 0u, out_eax, &pnx_callee_ecx, out_edx)), (*out_eax));
    t4 = (*out_edx);
    eax = t3;
    ecx = 0u;
    edx = t4;
    ebx = 0u;
    ebp = t1;
L_100b61fc:;
    if (((int32_t)ebp) > ((int32_t)ecx))
    {
        ebx = ebx >> 1u;
    }
    else
    {
        ebx = ebx >> 1u;
        if (((int32_t)eax) >= ((int32_t)ecx))
        {
            ebx = ebx | 0x80000000u;
        }
    }
    if (((int32_t)(ecx + 1u)) < 32)
    {
        ecx = ecx + 1u;
        goto L_100b61fc;
    }
    *out_eax = eax;
    *out_edx = edx;
    t5 = ((XI_AT(-24) XiEvent_getwork((uintptr_t)self, 0u, out_eax, &pnx_callee_ecx, out_edx)), (*out_eax));
    t6 = (*out_edx);
    *out_eax = ~ebx;
    *out_edx = t6;
    t7 = ((XI_AT(-24) XiEvent_getwork((uintptr_t)self, 0u, out_eax, &pnx_callee_ecx, out_edx)), (*out_eax));
    t8 = (*out_edx);
    t9 = (((uint32_t)t7 << ((uint32_t)ebp & 0x1fu)) & ebx) | ((uint32_t)t5 & (~ebx));
    ((XI_AT(-28) XiEvent_setwork((uintptr_t)self, 5u, 0u, out_eax, &pnx_callee_ecx, out_edx)), (*out_eax));
    self->f_256 = (uint16_t)((uint16_t)(self->f_256 + 9u));
    return;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define XiEvent_CodeSETBITWORK(a0, a1, a2, a3, a4) (XI_SP(a2) XiEvent_CodeSETBITWORK((struct o_100afec0_0 *)(uintptr_t)(a0), (uintptr_t)(uintptr_t)(a1), (uintptr_t *)(uintptr_t)(a3), (uintptr_t *)(uintptr_t)(a4)))
