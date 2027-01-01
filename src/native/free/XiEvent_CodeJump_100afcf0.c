/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_100afcf0 */
#define XI_TYPED
#include "XiEvent_CodeJump_100afcf0.h"

/* not converted yet: XiEvent_eventgetcode */
#ifdef XI_JUDGE32
#include "XiEvent_eventgetcode_100afa90.h"
#define XiEvent_eventgetcode(a0, a1, a2) (XiEvent_eventgetcode)((uint32_t *)(uintptr_t)(a0), (uint32_t)(uintptr_t)(a1), (uint32_t *)(uintptr_t)(a2))
#else
extern void XiEvent_eventgetcode(uintptr_t, uintptr_t, uintptr_t *);
#endif
void XiEvent_CodeJump(struct o_100afcf0_0 *param_1, uintptr_t in_eax, uintptr_t *out_edx)
{
    uintptr_t pnx_callee_eax = 0u;
    uint32_t reg_esi = 0u;
    uint32_t in_esi = 0u;
    uintptr_t eax;
    uintptr_t t1;
    t1 = (XiEvent_eventgetcode((uintptr_t)param_1, 1u, &pnx_callee_eax), pnx_callee_eax);
    eax = t1;
    param_1->f_256 = (uint16_t)((uint16_t)eax);
    reg_esi = in_esi;
    return;
}

#undef XiEvent_eventgetcode

/* the judge's shim includes this file and calls it with 32-bit words */
#define XiEvent_CodeJump(a0, a1, a2) XiEvent_CodeJump((struct o_100afcf0_0 *)(uintptr_t)(a0), (uintptr_t)(uintptr_t)(a1), (uintptr_t *)(uintptr_t)(a2))
