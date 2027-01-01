/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_100b04e0 */
#define XI_TYPED
#include "XiEvent_CodeRandMod_100b04e0.h"
#include "XiEvent_getwork_100af4b0.h"
#include "XiEvent_setwork_100af310.h"
#include "fn_103149e0_103149e0.h"

void XiEvent_CodeRandMod(struct o_100afcf0_0 *self, uintptr_t in_edx, uintptr_t *out_ecx, uintptr_t *out_edx)
{
    XI_ENTER
    uintptr_t pnx_callee_eax = 0u;
    uint32_t reg_eax = 0u;
    uintptr_t reg_esi = 0u;
    uintptr_t eax;
    uintptr_t ecx;
    uintptr_t edx;
    uintptr_t esi;
    uintptr_t t1;
    uintptr_t t2;
    uintptr_t t3;
    uint32_t t4;
    uint32_t t5;
    uintptr_t t6;
    *out_edx = in_edx;
    {
        pnx_callee_eax = reg_eax;
        *out_ecx = (uintptr_t)self;
        t1 = ((XI_AT(-16) XiEvent_getwork(3u, reg_esi, &pnx_callee_eax, out_ecx, out_edx)), pnx_callee_eax);
    }
    t2 = (*out_ecx);
    t3 = (*out_edx);
    if (((uint32_t)t1 + 1u) == 0u)
    {
        eax = t1;
        edx = t3;
        esi = (uint32_t)t1 + 1u;
    }
    else
    {
        ecx = t2;
        edx = t3;
        esi = (uint32_t)t1 + 1u;
        t4 = (uint32_t)(XI_AT(-12) fn_103149e0((void *)ecx, edx, out_edx));
        t5 = xi_divs(t4, (uint32_t)esi);
        t6 = xi_mods(t4, (uint32_t)esi);
        eax = t5;
        edx = t6;
        esi = t6;
    }
    {
        pnx_callee_eax = reg_eax;
        *out_ecx = (uintptr_t)self;
        ((XI_AT(-20) XiEvent_setwork(1u, esi, reg_esi, &pnx_callee_eax, out_ecx, out_edx)), pnx_callee_eax);
    }
    self->f_256 = (uint16_t)((uint16_t)(self->f_256 + 5u));
    return;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define XiEvent_CodeRandMod(a0, a1, a2, a3, a4) (XI_SP(a2) XiEvent_CodeRandMod((struct o_100afcf0_0 *)(uintptr_t)(a0), (uintptr_t)(uintptr_t)(a1), (uintptr_t *)(uintptr_t)(a3), (uintptr_t *)(uintptr_t)(a4)))
