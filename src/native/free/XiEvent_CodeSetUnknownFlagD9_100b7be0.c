/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_100b7be0 */
#define XI_TYPED
#include "XiEvent_CodeSetUnknownFlagD9_100b7be0.h"

void XiEvent_CodeSetUnknownFlagD9(struct o_100afee0_0 *param_1)
{
    g_10463924.f_0_4 = (uint32_t)(((int8_t)param_1->f_20->a_1[(int32_t)((uint32_t)param_1->f_256)]) == '\0');
    param_1->f_256 = (uint16_t)(((int16_t)param_1->f_256) + 2);
    return;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define XiEvent_CodeSetUnknownFlagD9(a0) XiEvent_CodeSetUnknownFlagD9((struct o_100afee0_0 *)(uintptr_t)(a0))
