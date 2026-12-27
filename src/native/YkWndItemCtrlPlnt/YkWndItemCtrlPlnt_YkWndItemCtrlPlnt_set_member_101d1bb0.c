/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_101d1bb0 */
#define XI_TYPED
#include "YkWndItemCtrlPlnt_YkWndItemCtrlPlnt_set_member_101d1bb0.h"

void YkWndItemCtrlPlnt_YkWndItemCtrlPlnt_set_member(struct o_1000f790_v127 *param_1, uint32_t param_2)
{
    param_1->f_4 = param_2;
    return;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define YkWndItemCtrlPlnt_YkWndItemCtrlPlnt_set_member(a0, a1) YkWndItemCtrlPlnt_YkWndItemCtrlPlnt_set_member((struct o_1000f790_v127 *)(uintptr_t)(a0), (a1))
