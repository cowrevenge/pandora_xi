/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10072270 */
#define XI_TYPED
#include "YmResourceFile_FindFile_10072270.h"

void YmResourceFile_FindFile(uintptr_t param_1, uintptr_t *out_eax)
{
    uintptr_t iVar1;
    if (((struct o_10072270_0 *)param_1)->f_28 == 0)
    {
        iVar1 = 0;
    }
    else
    {
        iVar1 = (uintptr_t)(*((struct o_10072270_0 *)param_1)->f_28);
    }
    if (iVar1 != (uintptr_t)((struct o_10072270_0 *)param_1))
    {
        if (((struct o_10072270_0 *)param_1)->f_28 != 0)
        {
            *out_eax = (uintptr_t)(*((struct o_10072270_0 *)param_1)->f_28);
            return;
        }
        param_1 = 0;
    }
    *out_eax = param_1;
    return;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define YmResourceFile_FindFile(a0, a1) YmResourceFile_FindFile((uintptr_t)(uintptr_t)(a0), (uintptr_t *)(uintptr_t)(a1))
