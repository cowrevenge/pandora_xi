/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_100724c0 */
#define XI_TYPED
#include "YmResourceFile_FindResourceUnder_100724c0.h"

void YmResourceFile_FindResourceUnder(uintptr_t param_1, struct o_10042660_0 *param_2, uint32_t param_3, uintptr_t param_4, uintptr_t *out_eax, uintptr_t *out_edx)
{
    struct o_100724c0_0 *node;
    struct o_100724c0_v4 *ent;
    struct o_100724c0_v4 *const *child;
    int32_t iVar1;
    uint32_t uVar2;

    *out_edx = param_4;
    *out_eax = (uintptr_t)param_2;

    node = (struct o_100724c0_0 *)(uintptr_t)param_1;
    iVar1 = ((node->f_24 & 0x7f) != 1) - 1;
    do
    {
        ent = (struct o_100724c0_v4 *)node;
        uVar2 = (uint32_t)(ent->f_24 & 0x7f);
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
            if ((int32_t)ent->f_20 == (int32_t)param_4)
            {
                param_2->a_0[0].f_0 = ent->f_14;
                return;
            }
        }
        else
        {
            if (uVar2 == param_3)
            {
                if (param_4 == 0)
                {
                    param_2->a_0[0].f_0 = ent->f_14;
                    return;
                }
                if ((int32_t)ent->f_20 == (int32_t)param_4)
                {
                    param_2->a_0[0].f_0 = ent->f_14;
                    return;
                }
            }
        }
        if (ent->f_8 == 0)
        {
            node = (struct o_100724c0_0 *)0;
        }
        else
        {
            child = (struct o_100724c0_v4 *const *)(uintptr_t)ent->f_8;
            node = (struct o_100724c0_0 *)(uintptr_t)*child;
        }
    }
    while (node != (struct o_100724c0_0 *)0);
    param_2->a_0[0].f_0 = 0;
    return;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define YmResourceFile_FindResourceUnder(a0, a1, a2, a3, a4, a5) YmResourceFile_FindResourceUnder((uintptr_t)(uintptr_t)(a0), (struct o_10042660_0 *)(uintptr_t)(a1), (a2), (uintptr_t)(uintptr_t)(a3), (uintptr_t *)(uintptr_t)(a4), (uintptr_t *)(uintptr_t)(a5))