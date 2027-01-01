/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10130be0 */
#define XI_TYPED
#include "YkWndItemCtrlEquip_YkWndItemCtrlEquip_EditHead_shared_step_10130be0.h"

uintptr_t YkWndItemCtrlEquip_YkWndItemCtrlEquip_EditHead_shared_step(struct o_10130be0_0 *param_1, uintptr_t *out_ecx)
{
    uintptr_t t1;
    param_1->f_7 = (uint8_t)(param_1->f_7 & 0xfcu);
    t1 = g_10663740;
    ((struct o_10130a80_v322 *)t1)->f_8c = 0u;
    ((struct o_10130a80_v322 *)t1)->f_89 = (uint8_t)0u;
    return t1;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define YkWndItemCtrlEquip_YkWndItemCtrlEquip_EditHead_shared_step(a0, a1) ((uint32_t)(uintptr_t)YkWndItemCtrlEquip_YkWndItemCtrlEquip_EditHead_shared_step((struct o_10130be0_0 *)(uintptr_t)(a0), (uintptr_t *)(uintptr_t)(a1)))
