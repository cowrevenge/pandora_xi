/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_101fe430 */
#define XI_TYPED
#include "BlueMagicSetListMenu_init_fields_101fe430.h"

uintptr_t BlueMagicSetListMenu_init_fields(struct o_101fe430_0 *param_1)
{
    param_1->f_8 = 0u;
    param_1->f_4 = 0u;
    param_1->f_c = 0u;
    param_1->f_0 = (uintptr_t)c_1033aaf8;
    param_1->f_10 = (uint8_t)0u;
    param_1->f_11 = (uint8_t)0xffu;
    param_1->f_12 = (uint8_t)0u;
    param_1->f_14 = 0;
    return (uintptr_t)param_1;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define BlueMagicSetListMenu_init_fields(a0) ((uint32_t)(uintptr_t)BlueMagicSetListMenu_init_fields((struct o_101fe430_0 *)(uintptr_t)(a0)))
