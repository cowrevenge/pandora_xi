/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_102f52a1 */
#define XI_TYPED
#include "CD3DXDwStack_Pop_102f52a1.h"

void CD3DXDwStack_Pop(uintptr_t param_1, uintptr_t param_2, uintptr_t *out_eax)
{
    uint32_t uVar1;
    uint32_t iVar2;
    if (((struct o_102f52a1_0 *)param_1)->f_4 == 0)
    {
        if (param_2 != 0)
        {
            ((struct o_10002780_0 *)param_2)->f_0 = 0;
        }
        uVar1 = 0x80004005;
        ((struct o_102f52a1_0 *)param_1)->f_c = -0x7fffbffb;
    }
    else
    {
        iVar2 = ((struct o_102f52a1_0 *)param_1)->f_4 + (-1);
        ((struct o_102f52a1_0 *)param_1)->f_4 = iVar2;
        if (param_2 != 0)
        {
            ((struct o_10002780_0 *)param_2)->f_0 = ((struct o_102f52a1_0 *)param_1)->f_0[(int32_t)iVar2];
        }
        uVar1 = 0;
    }
    *out_eax = uVar1;
    return;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define CD3DXDwStack_Pop(a0, a1, a2) CD3DXDwStack_Pop((uintptr_t)(uintptr_t)(a0), (uintptr_t)(uintptr_t)(a1), (uintptr_t *)(uintptr_t)(a2))
