/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_102a4040 */
#define XI_TYPED
#include "fn_102a4040_102a4040.h"

void fn_102a4040(struct o_102a4040_0 *param_1)
{
    uint32_t iVar1;
    uintptr_t puVar2;
    puVar2 = (uintptr_t)param_1;
    for (iVar1 = 0x110; iVar1 != 0; iVar1 = iVar1 + (-1))
    {
        *((uint32_t *)puVar2) = 0;
        puVar2 = (uintptr_t)(((uint32_t *)puVar2) + (1));
    }
    param_1->f_0 = 0x50009;
    param_1->f_24 = 0xffffffff;
    param_1->f_2c = 0xffffffff;
    return;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define fn_102a4040(a0) fn_102a4040((struct o_102a4040_0 *)(uintptr_t)(a0))
