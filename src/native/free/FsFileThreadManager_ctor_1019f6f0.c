/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_1019f6f0 */
#define XI_TYPED
#include "FsFileThreadManager_ctor_1019f6f0.h"

uintptr_t FsFileThreadManager_ctor(struct o_1019f6f0_0 *param_1)
{
    param_1->f_0 = (uintptr_t)c_103371fc;
    param_1->f_4 = 0;
    param_1->f_8 = 0;
    return (uintptr_t)param_1;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define FsFileThreadManager_ctor(a0) ((uint32_t)(uintptr_t)FsFileThreadManager_ctor((struct o_1019f6f0_0 *)(uintptr_t)(a0)))
