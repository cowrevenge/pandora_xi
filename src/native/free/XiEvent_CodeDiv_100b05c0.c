/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_100b05c0 */
#define XI_TYPED
#include "XiEvent_CodeDiv_100b05c0.h"
#include "XiEvent_getwork_100af4b0.h"
#include "XiEvent_setwork_100af310.h"

void XiEvent_CodeDiv(struct o_100afec0_0 *self, uintptr_t in_edx, uintptr_t *out_edx)
{
    XI_ENTER
    uintptr_t pnx_callee_eax = 0u;
    uintptr_t pnx_callee_ecx = 0u;
    uint32_t eax;
    uintptr_t ecx;
    uintptr_t edi;
    uintptr_t edx;
    uintptr_t t1;
    uintptr_t t2;
    uintptr_t t3;
    uintptr_t t4;
    uint32_t t5;
    uint32_t t6;
    *out_edx = in_edx;
    t1 = ((XI_AT(-8) XiEvent_getwork((uintptr_t)self, 0u, &pnx_callee_eax, &pnx_callee_ecx, out_edx)), pnx_callee_eax);
    t2 = (*out_edx);
    *out_edx = t2;
    t3 = ((XI_AT(-8) XiEvent_getwork((uintptr_t)self, 0u, &pnx_callee_eax, &pnx_callee_ecx, out_edx)), pnx_callee_eax);
    t4 = (*out_edx);
    if (t1 == 0)
    {
        edx = t4;
        goto L_100b05e7;
    }
    ecx = t3;
    edx = t4;
    edi = t1;
    if (ecx == 0)
    {
        goto L_100b05e7;
    }
    t5 = xi_divs((uint32_t)edi, (uint32_t)ecx);
    t6 = xi_mods((uint32_t)edi, (uint32_t)ecx);
    eax = t5;
    edx = t6;
L_100b05e9:;
    ((XI_AT(-20) XiEvent_setwork((uintptr_t)self, 1u, 0u, &pnx_callee_eax, &pnx_callee_ecx, out_edx)), pnx_callee_eax);
    self->f_256 = (uint16_t)((uint16_t)(self->f_256 + 5u));
    return;
L_100b05e7:;
    eax = 0u;
    goto L_100b05e9;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define XiEvent_CodeDiv(a0, a1, a2, a3) (XI_SP(a2) XiEvent_CodeDiv((struct o_100afec0_0 *)(uintptr_t)(a0), (uintptr_t)(uintptr_t)(a1), (uintptr_t *)(uintptr_t)(a3)))
