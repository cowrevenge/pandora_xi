/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_1020b4a0 */
#define XI_TYPED
#include "YkWndSearchMain_YkWndSearchMain_read_members_for_YkWndSearchMenuZone_MakeListBase_1020b4a0.h"

void YkWndSearchMain_YkWndSearchMain_read_members_for_YkWndSearchMenuZone_MakeListBase(struct o_1020b4a0_0 *param_1, uintptr_t param_2, uintptr_t *out_eax)
{
    *out_eax = param_1->a_18[14].f_0->a_0[(int32_t)((uint32_t)param_2)];
    return;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define YkWndSearchMain_YkWndSearchMain_read_members_for_YkWndSearchMenuZone_MakeListBase(a0, a1, a2) YkWndSearchMain_YkWndSearchMain_read_members_for_YkWndSearchMenuZone_MakeListBase((struct o_1020b4a0_0 *)(uintptr_t)(a0), (uintptr_t)(uintptr_t)(a1), (uintptr_t *)(uintptr_t)(a2))
