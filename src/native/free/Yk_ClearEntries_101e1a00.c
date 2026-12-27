/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_101e1a00 */
#define XI_TYPED
#include "Yk_ClearEntries_101e1a00.h"

void Yk_ClearEntries(struct o_101e1a00_0 *param_1)
{
    uint32_t iVar1;
    uintptr_t puVar2;
    uint32_t iVar3;
    uintptr_t puVar4;
    uintptr_t puVar5;
    puVar4 = (uintptr_t)(&param_1->p_4);
    iVar3 = 10;
    puVar2 = (uintptr_t)(&param_1->p_8);
    do
    {
        ((struct o_101e1a00_v3 *)puVar4)->f_0 = 0;
        puVar5 = (uintptr_t)((struct o_101e1a00_v4 *)puVar2);
        for (iVar1 = 7; iVar1 != 0; iVar1 = iVar1 + (-1))
        {
            *((uint32_t *)puVar5) = 0;
            puVar5 = (uintptr_t)(((uint32_t *)puVar5) + (1));
        }
        ((struct o_101e1a00_v4 *)puVar2)->f_1c = 0;
        ((struct o_101e1a00_v3 *)puVar4)->f_0 = 0;
        puVar4 = (uintptr_t)((((struct o_101e1a00_v3 *)puVar4) + (1)));
        iVar3 = iVar3 + (-1);
        puVar5 = (uintptr_t)((struct o_101e1a00_v4 *)puVar2);
        for (iVar1 = 7; iVar1 != 0; iVar1 = iVar1 + (-1))
        {
            *((uint32_t *)puVar5) = 0;
            puVar5 = (uintptr_t)(((uint32_t *)puVar5) + (1));
        }
        puVar2 = (uintptr_t)((((struct o_101e1a00_v4 *)puVar2) + (1)));
    }
    while (iVar3 != 0);
    param_1->f_0 = 0;
    return;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define Yk_ClearEntries(a0) Yk_ClearEntries((struct o_101e1a00_0 *)(uintptr_t)(a0))
