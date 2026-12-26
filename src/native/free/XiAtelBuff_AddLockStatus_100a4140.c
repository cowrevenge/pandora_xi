/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_100a4140 */
#define XI_TYPED
#include "XiAtelBuff_AddLockStatus_100a4140.h"

void XiAtelBuff_AddLockStatus(struct o_100a4140_0 *param_1)
{
    param_1->f_11c = (uint16_t)((uint32_t)(param_1->f_11c + 1));
    param_1->f_11e = (uint16_t)0x708;
    return;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define XiAtelBuff_AddLockStatus(a0) XiAtelBuff_AddLockStatus((struct o_100a4140_0 *)(uintptr_t)(a0))
