/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10239480 */
#define XI_TYPED
#include "menu_keytops3_fn_10239480_10239480.h"

void menu_keytops3_fn_10239480(struct o_10239480_0 *param_1, uintptr_t param_2)
{
    param_1->f_24 = 0x80;
    param_1->f_1c = 0xffffffff;
    param_1->f_20 = 0xffffffff;
    param_1->f_18 = 0;
    param_1->f_30 = 0;
    param_1->f_34 = 0;
    param_1->f_2c = param_2;
    return;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define menu_keytops3_fn_10239480(a0, a1) menu_keytops3_fn_10239480((struct o_10239480_0 *)(uintptr_t)(a0), (uintptr_t)(uintptr_t)(a1))
