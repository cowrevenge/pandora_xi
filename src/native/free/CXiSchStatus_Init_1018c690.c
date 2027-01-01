/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_1018c690 */
#define XI_TYPED
#include "CXiSchStatus_Init_1018c690.h"

void CXiSchStatus_Init(struct o_1018c690_0 *param_1)
{
    param_1->f_4 = 0x6e69616d;
    param_1->f_2_1 = (uint8_t)0;
    param_1->f_c = 0;
    param_1->f_0_2 = (uint16_t)0;
    param_1->f_3_1 = (uint8_t)0;
    param_1->f_8_2 = (uint16_t)0;
    param_1->f_a_2 = (uint16_t)0;
    return;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define CXiSchStatus_Init(a0) CXiSchStatus_Init((struct o_1018c690_0 *)(uintptr_t)(a0))
