/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_100b6250 */
#define XI_TYPED
#include "XiEvent_CodeGETBITWORK_100b6250.h"
#include "XiEvent_getwork_100af4b0.h"
#include "XiEvent_setwork_100af310.h"

void XiEvent_CodeGETBITWORK(struct o_100afec0_0 *self, uintptr_t in_edx, uintptr_t *out_eax, uintptr_t *out_edx)
{
    XI_ENTER
    uintptr_t pnx_callee_ecx = 0u;
    uintptr_t eax;
    uintptr_t ebx;
    uint32_t ecx;
    uint32_t edi;
    uintptr_t edx;
    uintptr_t t1;
    uintptr_t t2;
    uintptr_t t3;
    uintptr_t t4;
    uintptr_t t5;
    uintptr_t t6;
    uint32_t t7;
    *out_edx = in_edx;
    t1 = ((XI_AT(-8) XiEvent_getwork((uintptr_t)self, 0u, out_eax, &pnx_callee_ecx, out_edx)), (*out_eax));
    t2 = (*out_edx);
    *out_edx = t2;
    t3 = ((XI_AT(-8) XiEvent_getwork((uintptr_t)self, 0u, out_eax, &pnx_callee_ecx, out_edx)), (*out_eax));
    t4 = (*out_edx);
    eax = t3;
    ecx = 0u;
    edx = t4;
    ebx = t1;
    edi = 0u;
L_100b626b:;
    if (((int32_t)ebx) > ((int32_t)ecx))
    {
        edi = edi >> 1u;
    }
    else
    {
        edi = edi >> 1u;
        if (((int32_t)eax) >= ((int32_t)ecx))
        {
            edi = edi | 0x80000000u;
        }
    }
    if (((int32_t)(ecx + 1u)) < 32)
    {
        ecx = ecx + 1u;
        goto L_100b626b;
    }
    *out_eax = eax;
    *out_edx = edx;
    t5 = ((XI_AT(-20) XiEvent_getwork((uintptr_t)self, 0u, out_eax, &pnx_callee_ecx, out_edx)), (*out_eax));
    t6 = (*out_edx);
    t7 = ((uint32_t)t5 & edi) >> ((uint32_t)ebx & 0x1fu);
    ((XI_AT(-24) XiEvent_setwork((uintptr_t)self, 7u, 0u, out_eax, &pnx_callee_ecx, out_edx)), (*out_eax));
    self->f_256 = (uint16_t)((uint16_t)(self->f_256 + 9u));
    return;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define XiEvent_CodeGETBITWORK(a0, a1, a2, a3, a4) (XI_SP(a2) XiEvent_CodeGETBITWORK((struct o_100afec0_0 *)(uintptr_t)(a0), (uintptr_t)(uintptr_t)(a1), (uintptr_t *)(uintptr_t)(a3), (uintptr_t *)(uintptr_t)(a4)))
