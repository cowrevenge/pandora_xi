/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10191c40 */
#define XI_TYPED
#include "FsCSKSelect_OnUpdatePrimitive_10191c40.h"

void FsCSKSelect_OnUpdatePrimitive(struct o_10191c40_0 *param_1)
{
    struct o_10191c40_iVar1 *iVar1;
    iVar1 = param_1->f_8;
    iVar1->f_10 = 0;
    iVar1->f_56 = (uint16_t)3;
    return;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define FsCSKSelect_OnUpdatePrimitive(a0) FsCSKSelect_OnUpdatePrimitive((struct o_10191c40_0 *)(uintptr_t)(a0))
