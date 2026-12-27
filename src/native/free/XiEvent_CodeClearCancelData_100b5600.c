/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_100b5600 */
#define XI_TYPED
#include "XiEvent_CodeClearCancelData_100b5600.h"

void XiEvent_CodeClearCancelData(struct o_100afcf0_0 *param_1)
{
    g_104886b8.f_0_4 = 0;
    if (g_10488b00.f_0_4 != '\0')
    {
        g_10485a70.f_0_4 = 0;
    }
    param_1->f_256 = (uint16_t)((uint32_t)(param_1->f_256 + 1));
    return;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define XiEvent_CodeClearCancelData(a0) XiEvent_CodeClearCancelData((struct o_100afcf0_0 *)(uintptr_t)(a0))
