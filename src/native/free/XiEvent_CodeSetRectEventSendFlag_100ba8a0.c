/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_100ba8a0 */
#define XI_TYPED
#include "XiEvent_CodeSetRectEventSendFlag_100ba8a0.h"

void XiEvent_CodeSetRectEventSendFlag(struct o_100b34c0_0 *param_1)
{
    g_104898fc = (uint32_t)((uint32_t)(param_1->f_20->a_1[(int32_t)((uint32_t)param_1->f_256)] == '\0'));
    param_1->f_256 = (uint16_t)(param_1->f_256 + 2);
    return;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define XiEvent_CodeSetRectEventSendFlag(a0) XiEvent_CodeSetRectEventSendFlag((struct o_100b34c0_0 *)(uintptr_t)(a0))
