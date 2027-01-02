/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_1018dc70 */
/* XI_BY(a, b): the distance in the 32-bit layout and in the 64-bit layout */
#define XI_TYPED
#include "FsAcquaintanceContainer_getRecvPerson_1018dc70.h"

void FsAcquaintanceContainer_getRecvPerson(struct o_1018dc70_0 *param_1, uintptr_t param_2, uintptr_t *out_eax)
{
    char cVar1;
    uint32_t uVar2;
    cVar1 = param_1->f_19e;
    uVar2 = 0;
    if ((cVar1 != '\0') && (uVar2 = (uint32_t)param_2 % ((uint32_t)((int)cVar1)), ((int)uVar2) < 0))
    {
        *out_eax = 0;
        return;
    }
    if (((int)uVar2) < ((int)cVar1))
    {
        *out_eax = (uintptr_t)(((unsigned char *)param_1 + ((int32_t)((uVar2 * 0x10) + 0x11e)) * XI_BY(1, 5)));
        return;
    }
    *out_eax = 0;
    return;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define FsAcquaintanceContainer_getRecvPerson(a0, a1, a2) FsAcquaintanceContainer_getRecvPerson((struct o_1018dc70_0 *)(uintptr_t)(a0), (uintptr_t)(uintptr_t)(a1), (uintptr_t *)(uintptr_t)(a2))
