/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10257b80 */
#define XI_TYPED
#include "DmsgText_Clear_10257b80.h"

void DmsgText_Clear(struct o_10257b40_0 *param_1)
{
    param_1->f_0_1 = (uint8_t)0;
    param_1->f_4 = 0;
    param_1->f_8_1 = (uint8_t)0;
    param_1->f_c = 0;
    return;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define DmsgText_Clear(a0) DmsgText_Clear((struct o_10257b40_0 *)(uintptr_t)(a0))
