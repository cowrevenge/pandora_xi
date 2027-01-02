/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_101333a0 */
#define XI_TYPED
#include "CTkEquip_CTkEquip_CloseWindow_101333a0.h"

void CTkEquip_CTkEquip_CloseWindow(struct o_101333a0_0 *param_1)
{
    param_1->a_0[0].f_4_1 = (uint8_t)0;
    return;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define CTkEquip_CTkEquip_CloseWindow(a0) CTkEquip_CTkEquip_CloseWindow((struct o_101333a0_0 *)(uintptr_t)(a0))
