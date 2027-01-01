/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10018270 */
#define XI_TYPED
#include "XiErrDisplayPolMsgBusyCheck_10018270.h"

void XiErrDisplayPolMsgBusyCheck(uintptr_t *out_eax)
{
    uintptr_t in0_eax = (*out_eax);
    uintptr_t in_eax = in0_eax;
    {
        *out_eax = ((uint32_t)in_eax & 0xffffff00u) | g_10456d17;
        return;
    }
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define XiErrDisplayPolMsgBusyCheck(a0) XiErrDisplayPolMsgBusyCheck((uintptr_t *)(uintptr_t)(a0))
