/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10130be0 */
#define XI_TYPED
#include "YkWndItemCtrlEquip_YkWndItemCtrlEquip_EditHead_shared_step_10130be0.h"

void YkWndItemCtrlEquip_YkWndItemCtrlEquip_EditHead_shared_step(struct o_1005e2c0_0 *param_1, uintptr_t *out_ecx)
{
    *out_ecx = 0u;
    uintptr_t iVar1;
    param_1->f_7 = (uint8_t)((uint32_t)(param_1->f_7 & 0xfc));
    iVar1 = g_10663740;
    ((struct o_10130be0_v0 *)g_10663740)->f_8c = 0;
    ((struct o_10130be0_v0 *)iVar1)->f_89 = (uint8_t)0;
    return;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define YkWndItemCtrlEquip_YkWndItemCtrlEquip_EditHead_shared_step(a0, a1) YkWndItemCtrlEquip_YkWndItemCtrlEquip_EditHead_shared_step((struct o_1005e2c0_0 *)(uintptr_t)(a0), (uintptr_t *)(uintptr_t)(a1))
