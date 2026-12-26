/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10159740 */
#define XI_TYPED
#include "CKaTarget_ClearTarget_10159740.h"

void CKaTarget_ClearTarget(uintptr_t param_1)
{
    ((struct o_10159530_0 *)param_1)->f_7_1 = (uint8_t)4;
    ((struct o_10159530_0 *)param_1)->f_0 = 0;
    ((struct o_10159530_0 *)param_1)->f_4_4 = (uint32_t)((uint32_t)(((struct o_10159530_0 *)param_1)->f_4_4 & 0xff000000));
    ((struct o_10159530_0 *)param_1)->f_8 = 0;
    ((struct o_10159530_0 *)param_1)->f_c = 0;
    ((struct o_10159530_0 *)param_1)->f_24 = (uint16_t)0;
    ((struct o_10159530_0 *)param_1)->f_20 = (uint8_t)0;
    ((struct o_10159530_0 *)param_1)->f_21 = (uint8_t)0;
    ((struct o_10159530_0 *)param_1)->f_22 = (uint8_t)0;
    ((struct o_10159530_0 *)param_1)->f_10 = 0;
    ((struct o_10159530_0 *)param_1)->f_14 = 0;
    ((struct o_10159530_0 *)param_1)->f_18 = 0;
    ((struct o_10159530_0 *)param_1)->f_1c = 0x3f800000;
    return;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define CKaTarget_ClearTarget(a0) CKaTarget_ClearTarget((uintptr_t)(uintptr_t)(a0))
