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
void XiEvent_CodeJump(struct o_100afcf0_0 *param_1, uint32_t in_eax, uintptr_t *out_edx)
{
    uintptr_t pnx_callee_eax = 0u;
    uint16_t uVar1;
    XiEvent_eventgetcode((uintptr_t)param_1, 1, &pnx_callee_eax);
    uVar1 = (uint16_t)pnx_callee_eax;
    param_1->f_256 = (uint16_t)uVar1;
    return;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define XiEvent_CodeJump(a0, a1, a2) XiEvent_CodeJump((struct o_100afcf0_0 *)(uintptr_t)(a0), (a1), (uintptr_t *)(uintptr_t)(a2))
