/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10018270 */
#define XI_TYPED
#include "XiErrDisplayPolMsgBusyCheck_10018270.h"

void XiErrDisplayPolMsgBusyCheck(uint32_t *out_eax)
{
    *out_eax = (uint32_t)(((*out_eax) & 0xffffff00u) | (g_10456d17 & 0xffu));
    return;
}
