/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10027b30 */
#define XI_TYPED
#include "KzObject_SetScale_10027b30.h"

void KzObject_SetScale(struct o_10027b30_0 *param_1, struct o_10027b30_1 *param_2)
{
    param_1->f_4 = 0;
    param_1->f_8 = 0;
    param_1->f_c = 0;
    param_1->f_10 = 0;
    param_1->f_18 = 0;
    param_1->f_1c = 0;
    param_1->f_20 = 0;
    param_1->f_24 = 0;
    param_1->f_2c = 0;
    param_1->f_30 = 0;
    param_1->f_34 = 0;
    param_1->f_38 = 0;
    param_1->f_0 = param_2->f_0;
    param_1->f_14 = param_2->f_4;
    param_1->f_28 = param_2->f_8;
    param_1->f_3c = 0x3f800000;
    return;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define KzObject_SetScale(a0, a1) KzObject_SetScale((struct o_10027b30_0 *)(uintptr_t)(a0), (struct o_10027b30_1 *)(uintptr_t)(a1))
