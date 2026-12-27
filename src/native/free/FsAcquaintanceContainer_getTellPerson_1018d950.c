/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_1018d950 */
#define XI_TYPED
#include "FsAcquaintanceContainer_getTellPerson_1018d950.h"

void FsAcquaintanceContainer_getTellPerson(struct o_1018d950_0 *param_1, uint32_t param_2, uintptr_t *out_eax)
{
    *out_eax = param_2;
    int32_t iVar1;
    if (((int32_t)param_2 < 0) || (iVar1 = (int32_t)param_1->f_88, iVar1 == 0))
    {
        *out_eax = 0;
        return;
    }
    if (iVar1 <= (int32_t)param_2)
    {
        param_2 = (uint32_t)(iVar1 + (-1));
    }
    *out_eax = (uintptr_t)(&param_1->a_0[(int32_t)(((int32_t)param_2 * 0x10) + 0x8c)]);
    return;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define FsAcquaintanceContainer_getTellPerson(a0, a1, a2) FsAcquaintanceContainer_getTellPerson((struct o_1018d950_0 *)(uintptr_t)(a0), (a1), (uintptr_t *)(uintptr_t)(a2))
