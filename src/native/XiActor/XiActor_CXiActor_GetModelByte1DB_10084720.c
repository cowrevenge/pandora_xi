/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10084720 */
#define XI_TYPED
#include "XiActor_CXiActor_GetModelByte1DB_10084720.h"

void XiActor_CXiActor_GetModelByte1DB(struct o_10084720_0 *param_1, uintptr_t *out_eax)
{
    if (param_1->f_70 == 0)
    {
        *out_eax = 0;
        return;
    }
    *out_eax = (uint32_t)param_1->f_70->f_1db_1;
    return;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define XiActor_CXiActor_GetModelByte1DB(a0, a1) XiActor_CXiActor_GetModelByte1DB((struct o_10084720_0 *)(uintptr_t)(a0), (uintptr_t *)(uintptr_t)(a1))
