/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_100b6400 */
#define XI_TYPED
#include "XiEvent_CodeTestEntityValid_100b6400.h"
#include "SearchUniqueID_100b3660.h"
#include "XiEvent_getwork_100af4b0.h"

/* not converted yet: XiEvent_eventgetcode */
#ifdef XI_JUDGE32
#include "XiEvent_eventgetcode_100afa90.h"
#define XiEvent_eventgetcode(a0, a1, a2) (XiEvent_eventgetcode)((uint32_t *)(uintptr_t)(a0), (uint32_t)(uintptr_t)(a1), (uint32_t *)(uintptr_t)(a2))
#else
extern void XiEvent_eventgetcode(uintptr_t, uintptr_t, uintptr_t *);
#endif
void XiEvent_CodeTestEntityValid(struct o_100afcf0_0 *self, uintptr_t in_edx, uintptr_t *out_ecx, uintptr_t *out_edx)
{
    XI_ENTER
    uintptr_t pnx_callee_eax = 0u;
    uint32_t reg_eax = 0u;
    uintptr_t reg_esi = 0u;
    uintptr_t edx;
    uintptr_t t1;
    uintptr_t t2;
    uintptr_t t3;
    uintptr_t t4;
    uintptr_t t5;
    uintptr_t t6;
    *out_edx = in_edx;
    {
        pnx_callee_eax = reg_eax;
        *out_ecx = (uintptr_t)self;
        t1 = ((XI_AT(-12) XiEvent_getwork(1u, reg_esi, &pnx_callee_eax, out_ecx, out_edx)), pnx_callee_eax);
    }
    t2 = (*out_ecx);
    t3 = (*out_edx);
    *out_edx = t3;
    t4 = (uintptr_t)SearchUniqueID(t1, (*out_edx), out_edx);
    t5 = (*out_edx);
    if (t4 == 0)
    {
        edx = t5;
        goto L_100b6421;
    }
    self->f_256 = (uint16_t)((uint16_t)(self->f_256 + 5u));
    return;
L_100b6421:;
    t6 = (XiEvent_eventgetcode((uintptr_t)self, 3u, &pnx_callee_eax), pnx_callee_eax);
    self->f_256 = (uint16_t)((uint16_t)t6);
    return;
}

#undef XiEvent_eventgetcode

/* the judge's shim includes this file and calls it with 32-bit words */
#define XiEvent_CodeTestEntityValid(a0, a1, a2, a3, a4) (XI_SP(a2) XiEvent_CodeTestEntityValid((struct o_100afcf0_0 *)(uintptr_t)(a0), (uintptr_t)(uintptr_t)(a1), (uintptr_t *)(uintptr_t)(a3), (uintptr_t *)(uintptr_t)(a4)))
