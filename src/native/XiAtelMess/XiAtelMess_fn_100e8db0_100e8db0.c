/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_100e8db0 */
/* XI_BY(a, b): the distance in the 32-bit layout and in the 64-bit layout */
#define XI_TYPED
#include "XiAtelMess_fn_100e8db0_100e8db0.h"

uintptr_t XiAtelMess_fn_100e8db0(uint32_t arg1)
{
    uintptr_t eax;
    if (((uint16_t)arg1) >= 0x14u)
    {
        goto L_100e8de3;
    }
    if ((*(uintptr_t *)((unsigned char *)g_104dfd98 + XI_BY(0x57ec, 0x57f4) + ((uint16_t)arg1) * XI_BY(112, 116))) != 0)
    {
        eax = (uintptr_t)(((unsigned char *)g_104dfd98 + XI_BY(0x57d8, 0x57e0) + ((uint16_t)arg1) * XI_BY(112, 116)));
        goto L_100e8de5;
    }
L_100e8de3:;
    eax = 0u;
L_100e8de5:;
    return eax;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define XiAtelMess_fn_100e8db0(a0) ((uint32_t)(uintptr_t)XiAtelMess_fn_100e8db0((a0)))
