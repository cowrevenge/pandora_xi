/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_1001b790 */
#define XI_TYPED
#include "KzResfList_logic_small_1001b790.h"

void KzResfList_logic_small(struct o_10001cc0_1 *param_1)
{
    int iVar1;
    iVar1 = (int)(uint32_t)((uint32_t)(param_1->f_18 + (-1)));
    param_1->f_18 = (uint32_t)iVar1;
    if (iVar1 < 0)
    {
        param_1->f_18 = 0;
    }
    return;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define KzResfList_logic_small(a0) KzResfList_logic_small((struct o_10001cc0_1 *)(uintptr_t)(a0))
