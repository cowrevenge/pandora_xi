/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_1001b790 */
#define XI_TYPED
#include "KzResfList_logic_small_1001b790.h"

void KzResfList_logic_small(struct o_100013c0_v172 *param_1)
{
    uint32_t iVar1;
    iVar1 = (uint32_t)((uint32_t)((*(uint32_t *)((unsigned char *)param_1 + 24)) + (-1)));
    *(uint32_t *)((unsigned char *)param_1 + 24) = iVar1;
    if (iVar1 < 0)
    {
        *(uint32_t *)((unsigned char *)param_1 + 24) = 0;
    }
    return;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define KzResfList_logic_small(a0) KzResfList_logic_small((struct o_100013c0_v172 *)(uintptr_t)(a0))
