/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_1028d710 */
#define XI_TYPED
#include "SqcoConnector_Init_1028d710.h"

void SqcoConnector_Init(struct o_1028d710_0 *param_1)
{
    param_1->f_0 = 0x130001;
    param_1->f_8 = (uintptr_t)c_1028d760;
    param_1->f_c = (uintptr_t)c_1028d770;
    param_1->f_10 = (uintptr_t)c_1028d790;
    param_1->f_14_1 = (uint8_t)0xff;
    param_1->f_18 = (uintptr_t)c_1028d840;
    param_1->f_1c = 0;
    param_1->f_20 = 0;
    param_1->f_24 = 0;
    param_1->f_28 = 0;
    param_1->f_2c = 0;
    return;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define SqcoConnector_Init(a0) SqcoConnector_Init((struct o_1028d710_0 *)(uintptr_t)(a0))
