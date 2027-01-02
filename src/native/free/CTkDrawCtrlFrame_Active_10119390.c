/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10119390 */
#define XI_TYPED
#include "CTkDrawCtrlFrame_Active_10119390.h"

uint32_t CTkDrawCtrlFrame_Active(struct o_1002a3b0_v535 *param_1, uint32_t in_eax)
{
    param_1->f_34 = 0u;
    return in_eax;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define CTkDrawCtrlFrame_Active(a0, a1) CTkDrawCtrlFrame_Active((struct o_1002a3b0_v535 *)(uintptr_t)(a0), (a1))
