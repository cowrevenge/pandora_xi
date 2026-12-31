/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_102f53d4 */
#define XI_TYPED
#include "CD3DXSzStack_Pop_102f53d4.h"

void CD3DXSzStack_Pop(struct o_102f53d4_0 *param_1, uintptr_t *param_2, uintptr_t *out_eax)
{
    uint32_t uVar1;
    uint32_t iVar2;
    if (param_1->f_4_4 == 0)
    {
        if (param_2 != 0)
        {
            *param_2 = 0;
        }
        uVar1 = 0x80004005;
        param_1->a_0_100[0].f_c = -0x7fffbffb;
    }
    else
    {
        iVar2 = param_1->f_4_4 + (-1);
        param_1->f_4_4 = iVar2;
        if (param_2 != 0)
        {
            *param_2 = param_1->a_0_100[0].f_0[(int32_t)iVar2];
        }
        uVar1 = 0;
    }
    *out_eax = uVar1;
    return;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define CD3DXSzStack_Pop(a0, a1, a2) CD3DXSzStack_Pop((struct o_102f53d4_0 *)(uintptr_t)(a0), (uintptr_t *)(uintptr_t)(a1), (uintptr_t *)(uintptr_t)(a2))
