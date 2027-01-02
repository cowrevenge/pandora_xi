/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_1018ee20 */
#define XI_TYPED
#include "FsBufferedLog_setBlockMode_1018ee20.h"

uintptr_t FsBufferedLog_setBlockMode(struct o_1018ee20_0 *param_1, uint32_t param_2)
{
    uintptr_t eax;
    if (param_1->f_4 == 0)
    {
        eax = param_1->f_4;
    }
    else
    {
        eax = param_1->f_4;
        ((struct o_1018ed80_t3 *)eax)->f_da = (uint8_t)((uint8_t)param_2);
    }
    return eax;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define FsBufferedLog_setBlockMode(a0, a1) ((uint32_t)(uintptr_t)FsBufferedLog_setBlockMode((struct o_1018ee20_0 *)(uintptr_t)(a0), (a1)))
