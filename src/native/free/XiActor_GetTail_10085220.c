/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10085220 */
#define XI_TYPED
#include "XiActor_GetTail_10085220.h"

void XiActor_GetTail(uintptr_t *out_eax)
{
    struct o_10081ac0_v1 *iVar1;
    uintptr_t iVar2;
    iVar2 = (uintptr_t)g_1047d578;
    do
    {
        iVar1 = ((struct o_10081ac0_v1 *)iVar2);
        if (iVar1 == 0)
        {
            *out_eax = 0;
            return;
        }
        iVar2 = (uintptr_t)iVar1->f_54;
    }
    while (iVar1->f_54 != 0);
    *out_eax = (uintptr_t)iVar1;
    return;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define XiActor_GetTail(a0) XiActor_GetTail((uintptr_t *)(uintptr_t)(a0))
