/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10143610 */
#define XI_TYPED
#include "menu_mp_invnt_OnDrawCalc_10143610.h"

void menu_mp_invnt_OnDrawCalc(struct o_10143610_0 *param_1)
{
    param_1->f_14 = (uint8_t)(param_1->f_8->f_4c + (-1));
    return;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define menu_mp_invnt_OnDrawCalc(a0) menu_mp_invnt_OnDrawCalc((struct o_10143610_0 *)(uintptr_t)(a0))
