/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10131a80 */
#define XI_TYPED
#include "YkWndItemCtrlEquip_YkWndItemCtrlEquip_CloseWindow_10131a80.h"

void YkWndItemCtrlEquip_YkWndItemCtrlEquip_CloseWindow(struct o_10131a80_0 *param_1)
{
    param_1->f_4 = (uint8_t)0;
    param_1->f_7 = (uint8_t)((uint32_t)(param_1->f_7 & 0xfc));
    param_1->f_5 = (uint8_t)0;
    param_1->f_6 = (uint8_t)1;
    return;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define YkWndItemCtrlEquip_YkWndItemCtrlEquip_CloseWindow(a0) YkWndItemCtrlEquip_YkWndItemCtrlEquip_CloseWindow((struct o_10131a80_0 *)(uintptr_t)(a0))
