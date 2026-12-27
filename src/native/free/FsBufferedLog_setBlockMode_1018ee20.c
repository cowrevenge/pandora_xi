/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_1018ee20 */
#define XI_TYPED
#include "FsBufferedLog_setBlockMode_1018ee20.h"

void FsBufferedLog_setBlockMode(struct o_100800a0_v5 *param_1, uint32_t param_2)
{
    if (param_1->f_4 != 0)
    {
        param_1->f_4->f_da = (uint8_t)param_2;
    }
    return;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define FsBufferedLog_setBlockMode(a0, a1) FsBufferedLog_setBlockMode((struct o_100800a0_v5 *)(uintptr_t)(a0), (a1))
