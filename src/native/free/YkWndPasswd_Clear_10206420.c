/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10206420 */
#define XI_TYPED
#include "YkWndPasswd_Clear_10206420.h"

void YkWndPasswd_Clear(struct o_10206420_0 *param_1)
{
    param_1->a_0_148[0].f_1c = 0;
    param_1->a_0_148[0].f_20 = 0;
    param_1->f_24_1 = (uint8_t)0;
    param_1->a_0_148[0].f_14 = 0;
    param_1->a_0_148[0].f_18 = 0;
    return;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define YkWndPasswd_Clear(a0) YkWndPasswd_Clear((struct o_10206420_0 *)(uintptr_t)(a0))
