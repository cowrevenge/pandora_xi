/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_100724c0 */
#define XI_TYPED
#include "YmResourceFile_FindResourceUnder_100724c0.h"

void YmResourceFile_FindResourceUnder(uintptr_t param_1, struct o_1002d680_1 *param_2, uint32_t param_3, uintptr_t param_4, uintptr_t *out_eax, uintptr_t *out_edx)
{
    *out_edx = param_4;
    *out_eax = (uintptr_t)param_2;
    uint32_t iVar1;
    uint32_t uVar2;
    iVar1 = ((((struct o_100724c0_0 *)param_1)->f_24 & 0x7f) != 1) - 1;
    do
    {
        uVar2 = ((struct o_100724c0_v4 *)param_1)->f_24 & 0x7f;
        if (uVar2 == 1)
        {
            iVar1 = iVar1 + 1;
        }
        if ((uVar2 == 0) && (iVar1 = iVar1 + (-1), iVar1 < 0))
        {
            break;
        }
        if (param_3 == 0)
        {
            if ((int32_t)((struct o_100724c0_v4 *)param_1)->f_20 == param_4)
            {
            L_100724f6:;
                param_2->a_0[0].f_0 = ((struct o_100724c0_v4 *)param_1)->f_14;
                return;
            }
        }
        else
        {
            if (uVar2 == param_3)
            {
                if (param_4 == 0)
                {
                    goto L_100724f6;
                }
                if ((int32_t)((struct o_100724c0_v4 *)param_1)->f_20 == param_4)
                {
                    param_2->a_0[0].f_0 = ((struct o_100724c0_v4 *)param_1)->f_14;
                    return;
                }
            }
        }
        if (((struct o_100724c0_v4 *)param_1)->f_8 == 0)
        {
            param_1 = 0;
        }
        else
        {
            param_1 = (uintptr_t)(*((struct o_100724c0_v4 *)param_1)->f_8);
        }
    }
    while (param_1 != 0);
    param_2->a_0[0].f_0 = 0;
    return;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define YmResourceFile_FindResourceUnder(a0, a1, a2, a3, a4, a5) YmResourceFile_FindResourceUnder((uintptr_t)(uintptr_t)(a0), (struct o_1002d680_1 *)(uintptr_t)(a1), (a2), (uintptr_t)(uintptr_t)(a3), (uintptr_t *)(uintptr_t)(a4), (uintptr_t *)(uintptr_t)(a5))
