/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_1019f6f0 */
#define XI_TYPED
#include "FsFileThreadManager_ctor_1019f6f0.h"

void FsFileThreadManager_ctor(struct o_10055640_0 *param_1)
{
    param_1->f_0 = (uintptr_t)c_103371fc;
    param_1->f_4 = 0;
    param_1->f_8 = 0;
    return;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define FsFileThreadManager_ctor(a0) FsFileThreadManager_ctor((struct o_10055640_0 *)(uintptr_t)(a0))
