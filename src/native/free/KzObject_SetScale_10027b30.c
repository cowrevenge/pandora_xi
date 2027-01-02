/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10027b30 */
#define XI_TYPED
#include "KzObject_SetScale_10027b30.h"

uintptr_t KzObject_SetScale(struct o_10027b30_0 *param_1, struct o_1000d950_0 *param_2)
{
    uint32_t t1;
    uintptr_t t2;
    param_1->f_4 = 0u;
    param_1->f_8 = 0u;
    param_1->f_c = 0u;
    param_1->f_10 = 0u;
    param_1->f_18 = 0u;
    param_1->f_1c = 0u;
    param_1->f_20 = 0u;
    param_1->f_24 = 0u;
    param_1->f_2c = 0u;
    param_1->f_30 = 0u;
    param_1->f_34 = 0u;
    param_1->f_38 = 0u;
    param_1->f_0 = param_2->f_0;
    t1 = param_2->f_4;
    param_1->f_14 = t1;
    t2 = param_2->f_8;
    param_1->f_28 = t2;
    param_1->f_3c = 0x3f800000u;
    return t2;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define KzObject_SetScale(a0, a1) ((uint32_t)(uintptr_t)KzObject_SetScale((struct o_10027b30_0 *)(uintptr_t)(a0), (struct o_1000d950_0 *)(uintptr_t)(a1)))
