/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_100aaf70 */
#define XI_TYPED
#include "XiControlActor_XiControlActor_empty_vslot138_100aaf70.h"
#include "XiControlActor_XiControlActor_empty_vslot137_shared_step_100aafb0.h"

void XiControlActor_XiControlActor_empty_vslot138(uintptr_t param_1, struct o_100aaf50_2 **param_2, uint32_t in_eax, uintptr_t *out_ecx, uintptr_t *out_edx)
{
    struct o_100aaf50_2 *uVar1;
    uint32_t iVar2;
    struct o_100aaf50_2 **puVar3;
    param_1 = ((uint32_t)param_1) + 0x3f0;
    iVar2 = 4;
    puVar3 = param_2;
    do
    {
        if (param_2 == 0)
        {
            uVar1 = 0;
        }
        else
        {
            uVar1 = *puVar3;
        }
        (XiControlActor_XiControlActor_empty_vslot137_shared_step((struct o_100aafb0_0 *)((struct o_100aaf70_v5 *)param_1), (struct o_100aafb0_1 *)uVar1), 0u);
        param_1 = (uintptr_t)((((struct o_100aaf70_v5 *)param_1) + (1)));
        puVar3 = puVar3 + (1);
        iVar2 = iVar2 + (-1);
    }
    while (iVar2 != 0);
    return;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define XiControlActor_XiControlActor_empty_vslot138(a0, a1, a2, a3, a4) XiControlActor_XiControlActor_empty_vslot138((uintptr_t)(uintptr_t)(a0), (struct o_100aaf50_2 **)(uintptr_t)(a1), (a2), (uintptr_t *)(uintptr_t)(a3), (uintptr_t *)(uintptr_t)(a4))
