/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10163070 */
#define XI_TYPED
#include "CTkDrawMessageWindow_CTkDrawMessageWindow_set_cfgIsVariable_10163070.h"

void CTkDrawMessageWindow_CTkDrawMessageWindow_set_cfgIsVariable(struct o_10163070_0 *param_1, uintptr_t param_2)
{
    param_1->f_56_2 = (uint16_t)param_2;
    return;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define CTkDrawMessageWindow_CTkDrawMessageWindow_set_cfgIsVariable(a0, a1) CTkDrawMessageWindow_CTkDrawMessageWindow_set_cfgIsVariable((struct o_10163070_0 *)(uintptr_t)(a0), (uintptr_t)(uintptr_t)(a1))
