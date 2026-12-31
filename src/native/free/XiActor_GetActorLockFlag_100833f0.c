/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_100833f0 */
#define XI_TYPED
#include "XiActor_GetActorLockFlag_100833f0.h"

void XiActor_GetActorLockFlag(struct o_100833f0_0 *param_1, uintptr_t *out_eax)
{
    uintptr_t iVar1;
    iVar1 = param_1->a_34[15];
    if (iVar1 == 0)
    {
        *out_eax = 0;
        return;
    }
    *out_eax = (uint32_t)(((((uint32_t)((short)((uint32_t)iVar1 >> 0x10))) & 0xffffu) << 16) | (((uint32_t)((struct o_100833c0_v13 *)iVar1)->f_f2) & 0xffffu));
    return;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define XiActor_GetActorLockFlag(a0, a1) XiActor_GetActorLockFlag((struct o_100833f0_0 *)(uintptr_t)(a0), (uintptr_t *)(uintptr_t)(a1))
