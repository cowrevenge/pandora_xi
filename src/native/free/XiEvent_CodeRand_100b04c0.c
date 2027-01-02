/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_100b04c0 */
#define XI_TYPED
#include "XiEvent_CodeRand_100b04c0.h"
#include "XiEvent_setwork_100af310.h"
#include "fn_103149e0_103149e0.h"

void XiEvent_CodeRand(struct o_100afcf0_0 *self, uintptr_t saved_ebp, uintptr_t saved_ebx, uintptr_t saved_edi, uintptr_t saved_esi, uintptr_t *out_ebp, uintptr_t *out_ebx, uintptr_t *out_ecx, uintptr_t *out_edi, uintptr_t *out_esi, uintptr_t in_edx)
{
    XI_ENTER
    uintptr_t pnx_callee_eax = 0u;
    uint32_t reg_eax = 0u;
    uintptr_t reg_edx = in_edx;
    uintptr_t eax;
    uint32_t edx;
    uintptr_t t1;
    uint32_t t2;
    uint32_t t3;
    t1 = (XI_AT(-8) fn_103149e0((void *)self, in_edx, &reg_edx, 0u));
    t2 = (uint32_t)reg_edx;
    eax = t1;
    edx = t2;
    {
        pnx_callee_eax = reg_eax;
        *out_ecx = (uintptr_t)self;
        ((XI_AT(-16) XiEvent_setwork(1u, eax, (*out_esi), &pnx_callee_eax, out_ecx, &reg_edx)), pnx_callee_eax);
    }
    t3 = self->f_256;
    self->f_256 = (uint16_t)((uint16_t)(t3 + 3u));
    *out_esi = saved_esi;
    return;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define XiEvent_CodeRand(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a11) (XI_SP(a5) XiEvent_CodeRand((struct o_100afcf0_0 *)(uintptr_t)(a0), (uintptr_t)(uintptr_t)(a1), (uintptr_t)(uintptr_t)(a2), (uintptr_t)(uintptr_t)(a3), (uintptr_t)(uintptr_t)(a4), (uintptr_t *)(uintptr_t)(a6), (uintptr_t *)(uintptr_t)(a7), (uintptr_t *)(uintptr_t)(a8), (uintptr_t *)(uintptr_t)(a9), (uintptr_t *)(uintptr_t)(a10), (uintptr_t)(uintptr_t)(a11)))
