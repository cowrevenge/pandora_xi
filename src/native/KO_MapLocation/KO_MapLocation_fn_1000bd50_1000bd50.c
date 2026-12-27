/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_1000bd50 */
#define XI_TYPED
#include "KO_MapLocation_fn_1000bd50_1000bd50.h"

void KO_MapLocation_fn_1000bd50(struct o_1000bd50_0 *param_1, uintptr_t param_2, uintptr_t param_3, uintptr_t *out_ecx, uintptr_t *out_edx)
{
    uint32_t iVar1;
    uintptr_t puVar2;
    uintptr_t puVar3;
    if (param_2 == 2)
    {
        puVar3 = (uintptr_t)(&param_1->p_97c);
    }
    else
    {
        if (param_2 == 3)
        {
            puVar3 = (uintptr_t)(&param_1->p_9bc);
        }
        else
        {
            if (param_2 != 0x100)
            {
                goto L_1000bd8e;
            }
            puVar3 = (uintptr_t)(&param_1->p_93c);
        }
    }
    puVar2 = param_3;
    for (iVar1 = 0x10; iVar1 != 0; iVar1 = iVar1 + (-1))
    {
        *((uint32_t *)puVar3) = *((uint32_t *)puVar2);
        puVar2 = (uintptr_t)(((uint32_t *)puVar2) + (1));
        puVar3 = (uintptr_t)(((uint32_t *)puVar3) + (1));
    }
L_1000bd8e:;
    XI_CALL((uintptr_t)(*param_1->f_c)->f_94, 0x10u, (uintptr_t)0u, (uintptr_t)0u, (uintptr_t)0u, 3u, (uintptr_t)param_1->f_c, (uintptr_t)param_2, (uintptr_t)param_3);
    return;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define KO_MapLocation_fn_1000bd50(a0, a1, a2, a3, a4) KO_MapLocation_fn_1000bd50((struct o_1000bd50_0 *)(uintptr_t)(a0), (uintptr_t)(uintptr_t)(a1), (uintptr_t)(uintptr_t)(a2), (uintptr_t *)(uintptr_t)(a3), (uintptr_t *)(uintptr_t)(a4))
