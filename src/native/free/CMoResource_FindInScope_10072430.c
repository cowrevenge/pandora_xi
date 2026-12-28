/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10072430 */
#define XI_TYPED
#include "CMoResource_FindInScope_10072430.h"

void CMoResource_FindInScope(struct o_10042660_0 *param_1, uintptr_t param_2, uint32_t param_3, uintptr_t param_4)
{
    int iVar1;
    uintptr_t uVar2;
    struct o_10072430_v2 *node;
    uintptr_t next;
    uintptr_t f20;
    uintptr_t f14;

    iVar1 = ((((struct o_10072430_1 *)param_2)->f_24 & 0x7f) != 1) - 1;
    do
    {
        node = (struct o_10072430_v2 *)param_2;
        uVar2 = (uintptr_t)node->f_24 & 0x7f;
        if (uVar2 == 1)
        {
            iVar1 = iVar1 + 1;
        }
        if ((uVar2 == 0) && (iVar1 = iVar1 + (-1), iVar1 < 0))
        {
            break;
        }
        f20 = (uintptr_t)node->f_20;
        if (param_3 == 0)
        {
            if (f20 == param_4)
            {
            L_1007246a:;
                f14 = (uintptr_t)node->f_14;
                param_1->a_0[0].f_0 = (__typeof__(param_1->a_0[0].f_0))f14;
                return;
            }
        }
        else
        {
            if (uVar2 == param_3)
            {
                if (param_4 == 0)
                {
                    goto L_1007246a;
                }
                if (f20 == param_4)
                {
                    f14 = (uintptr_t)node->f_14;
                    param_1->a_0[0].f_0 = (__typeof__(param_1->a_0[0].f_0))f14;
                    return;
                }
            }
        }
        next = (uintptr_t)node->f_8;
        if (next == 0)
        {
            param_2 = 0;
        }
        else
        {
            param_2 = next;
        }
    }
    while (param_2 != 0);
    param_1->a_0[0].f_0 = 0;
    return;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define CMoResource_FindInScope(a0, a1, a2, a3) CMoResource_FindInScope((struct o_10042660_0 *)(uintptr_t)(a0), (uintptr_t)(uintptr_t)(a1), (a2), (uintptr_t)(uintptr_t)(a3))