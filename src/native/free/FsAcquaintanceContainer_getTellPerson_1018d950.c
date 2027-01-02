/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_1018d950 */
#define XI_TYPED
#include "FsAcquaintanceContainer_getTellPerson_1018d950.h"

void FsAcquaintanceContainer_getTellPerson(struct o_1018d950_0 *param_1, uintptr_t param_2, uintptr_t *out_eax)
{
    uintptr_t eax;
    uint32_t edx;
    if (((int32_t)param_2) < 0)
    {
        goto L_1018d976;
    }
    if (param_1->f_88 == 0u)
    {
        goto L_1018d976;
    }
    edx = param_1->f_88;
    if (((int32_t)param_2) < ((int32_t)edx))
    {
        eax = param_2;
    }
    else
    {
        eax = edx - 1u;
    }
    {
        *out_eax = (uintptr_t)(&param_1->a_8c[(int32_t)((uint32_t)eax)]);
        return;
    }
L_1018d976:;
    {
        *out_eax = 0u;
        return;
    }
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define FsAcquaintanceContainer_getTellPerson(a0, a1, a2) FsAcquaintanceContainer_getTellPerson((struct o_1018d950_0 *)(uintptr_t)(a0), (uintptr_t)(uintptr_t)(a1), (uintptr_t *)(uintptr_t)(a2))
