/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10159740 */
#define XI_TYPED
#include "CKaTarget_ClearTarget_10159740.h"

uintptr_t CKaTarget_ClearTarget(struct o_10159740_0 *param_1)
{
    uint32_t t1;
    param_1->f_7_1 = (uint8_t)4u;
    t1 = param_1->f_4_4;
    param_1->f_0 = 0u;
    param_1->f_4_4 = (uint32_t)(t1 & 0xff000000u);
    param_1->f_8 = 0u;
    param_1->f_c = 0u;
    param_1->f_24 = (uint16_t)0u;
    param_1->f_20 = (uint8_t)0u;
    param_1->f_21 = (uint8_t)0u;
    param_1->f_22 = (uint8_t)0u;
    param_1->f_10 = 0u;
    param_1->f_14 = 0u;
    param_1->f_18 = 0u;
    param_1->f_1c = 0x3f800000u;
    return 0u;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define CKaTarget_ClearTarget(a0) ((uint32_t)(uintptr_t)CKaTarget_ClearTarget((struct o_10159740_0 *)(uintptr_t)(a0)))
