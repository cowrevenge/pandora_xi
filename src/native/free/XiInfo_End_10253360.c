/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10253360 */
#define XI_TYPED
#include "XiInfo_End_10253360.h"
#include "XiInfo_End_shared_step_10253480.h"

void XiInfo_End(void *self, uint32_t in_edi, uint32_t in_esi, uint32_t saved_edi, uint32_t saved_esi, uintptr_t *out_edi, uintptr_t *out_esi, uint32_t in_eax, uint32_t in_edx)
{
    XI_ENTER
    uintptr_t pnx_callee_eax = 0u;
    uint32_t reg_eax = in_eax;
    uintptr_t reg_ecx = (uintptr_t)self;
    uintptr_t reg_edx = in_edx;
    uint32_t eax;
    uintptr_t edx;
    uint32_t esi;
    uint32_t t1;
    uint32_t t2;
    eax = in_eax;
    edx = in_edx;
    esi = 0u;
L_10253366:;
    reg_eax = eax;
    t1 = ((XI_AT(-16) XiInfo_End_shared_step(self, esi, edx, &pnx_callee_eax, &reg_ecx, &reg_edx)), (uint32_t)pnx_callee_eax);
    t2 = (uint32_t)reg_edx;
    eax = t1;
    edx = t2;
    if (((int32_t)(esi + 1u)) < 3)
    {
        esi = esi + 1u;
        goto L_10253366;
    }
    *out_esi = in_esi;
    *out_edi = in_edi;
    return;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define XiInfo_End(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9) (XI_SP(a5) XiInfo_End((void *)(uintptr_t)(a0), (a1), (a2), (a3), (a4), (uintptr_t *)(uintptr_t)(a6), (uintptr_t *)(uintptr_t)(a7), (a8), (a9)))
