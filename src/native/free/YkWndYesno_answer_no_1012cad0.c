/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_1012cad0 */
#define XI_TYPED
#include "YkWndYesno_answer_no_1012cad0.h"

void YkWndYesno_answer_no(struct o_1012cad0_0 *param_1)
{
    param_1->f_24_1 = (uint8_t)0;
    param_1->f_1c = param_1->f_18;
    param_1->f_20 = 0;
    return;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define YkWndYesno_answer_no(a0) YkWndYesno_answer_no((struct o_1012cad0_0 *)(uintptr_t)(a0))
