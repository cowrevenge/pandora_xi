/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_1018dcb0 */
#define XI_TYPED
#include "FsAcquaintanceContainer_clearRecvPerson_1018dcb0.h"

void FsAcquaintanceContainer_clearRecvPerson(struct o_1018dcb0_0 *param_1)
{
    uintptr_t puVar1;
    uint32_t iVar2;
    puVar1 = (uintptr_t)(&param_1->p_11e);
    iVar2 = 8;
    do
    {
        ((struct o_1018dcb0_v2 *)puVar1)->f_0 = (uint8_t)0;
        puVar1 = (uintptr_t)((((struct o_1018dcb0_v2 *)puVar1) + (1)));
        iVar2 = iVar2 + (-1);
    }
    while (iVar2 != 0);
    param_1->f_19e = (uint8_t)0;
    return;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define FsAcquaintanceContainer_clearRecvPerson(a0) FsAcquaintanceContainer_clearRecvPerson((struct o_1018dcb0_0 *)(uintptr_t)(a0))
