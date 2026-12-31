/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_1021b330 */
#define XI_TYPED
#include "FaqWndTextBox_ctor_1021b330.h"

void FaqWndTextBox_ctor(struct o_1021b330_0 *param_1)
{
    param_1->f_c_1 = (uint8_t)0;
    param_1->f_2_2 = (uint16_t)0;
    param_1->f_0_2 = (uint16_t)0;
    param_1->f_6_2 = (uint16_t)0;
    param_1->f_4_2 = (uint16_t)0;
    param_1->f_a_2 = (uint16_t)0;
    param_1->f_8_2 = (uint16_t)0;
    return;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define FaqWndTextBox_ctor(a0) FaqWndTextBox_ctor((struct o_1021b330_0 *)(uintptr_t)(a0))
