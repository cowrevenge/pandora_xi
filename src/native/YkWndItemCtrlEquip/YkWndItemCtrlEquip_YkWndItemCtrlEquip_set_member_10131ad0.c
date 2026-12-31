/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10131ad0 */
#define XI_TYPED
#include "YkWndItemCtrlEquip_YkWndItemCtrlEquip_set_member_10131ad0.h"

void YkWndItemCtrlEquip_YkWndItemCtrlEquip_set_member(struct o_10131ac0_0 *param_1, uint32_t param_2, uintptr_t *out_eax)
{
    *out_eax = param_2;
    param_1->f_10 = param_2;
    return;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define YkWndItemCtrlEquip_YkWndItemCtrlEquip_set_member(a0, a1, a2) YkWndItemCtrlEquip_YkWndItemCtrlEquip_set_member((struct o_10131ac0_0 *)(uintptr_t)(a0), (a1), (uintptr_t *)(uintptr_t)(a2))
