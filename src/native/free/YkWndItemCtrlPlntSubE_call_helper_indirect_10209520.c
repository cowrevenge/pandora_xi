/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10209520 */
#define XI_TYPED
#include "YkWndItemCtrlPlntSubE_call_helper_indirect_10209520.h"

/* not converted yet: YkWndItemCtrlPlntSubE_call_helper_indirect_inner_step */
#ifdef XI_JUDGE32
#include "YkWndItemCtrlPlntSubE_call_helper_indirect_inner_step_10209530.h"
#define YkWndItemCtrlPlntSubE_call_helper_indirect_inner_step(a0, a1) (YkWndItemCtrlPlntSubE_call_helper_indirect_inner_step)((unsigned char *)(uintptr_t)(a0), (uint32_t)(uintptr_t)(a1))
#else
extern void YkWndItemCtrlPlntSubE_call_helper_indirect_inner_step(uintptr_t, uintptr_t);
#endif
void YkWndItemCtrlPlntSubE_call_helper_indirect(uint32_t param_1, uint32_t param_2, uintptr_t in_eax, uintptr_t *out_ecx, uintptr_t *out_edx)
{
    (YkWndItemCtrlPlntSubE_call_helper_indirect_inner_step((uintptr_t)((struct o_10177030_4 *)(*out_ecx)), in_eax), 0u);
    return;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define YkWndItemCtrlPlntSubE_call_helper_indirect(a0, a1, a2, a3, a4) YkWndItemCtrlPlntSubE_call_helper_indirect((a0), (a1), (uintptr_t)(uintptr_t)(a2), (uintptr_t *)(uintptr_t)(a3), (uintptr_t *)(uintptr_t)(a4))
