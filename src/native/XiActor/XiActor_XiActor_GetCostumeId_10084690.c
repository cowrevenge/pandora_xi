/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10084690 */
#define XI_TYPED
#include "XiActor_XiActor_GetCostumeId_10084690.h"

void XiActor_XiActor_GetCostumeId(struct o_10084690_0 *param_1, uintptr_t *out_eax)
{
    uintptr_t iVar1;
    iVar1 = param_1->f_70;
    if (iVar1 == 0)
    {
        *out_eax = 0;
        return;
    }
    *out_eax = (uint32_t)(((((uint32_t)((short)((uint32_t)iVar1 >> 0x10))) & 0xffffu) << 16) | (((uint32_t)((struct o_10084690_v0 *)iVar1)->a_0[2].f_76_2) & 0xffffu));
    return;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define XiActor_XiActor_GetCostumeId(a0, a1) XiActor_XiActor_GetCostumeId((struct o_10084690_0 *)(uintptr_t)(a0), (uintptr_t *)(uintptr_t)(a1))
