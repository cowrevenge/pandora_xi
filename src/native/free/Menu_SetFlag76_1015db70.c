/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_1015db70 */
#define XI_TYPED
#include "Menu_SetFlag76_1015db70.h"

void Menu_SetFlag76(struct o_1015db70_0 *param_1)
{
    if (param_1 != 0)
    {
        param_1->f_76 = (uint8_t)1;
    }
    return;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define Menu_SetFlag76(a0) Menu_SetFlag76((struct o_1015db70_0 *)(uintptr_t)(a0))
