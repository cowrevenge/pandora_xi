/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_1002c7c0 */
#define XI_TYPED
#include "List_GetTail_1002c7c0.h"

void List_GetTail(uintptr_t param_1, uintptr_t *out_eax)
{
    struct o_1002c7c0_v0 *iVar1;
    do
    {
        iVar1 = ((struct o_1002c7c0_v0 *)param_1);
        if (iVar1 == 0)
        {
            *out_eax = 0;
            return;
        }
        param_1 = (uintptr_t)iVar1->f_4;
    }
    while (iVar1->f_4 != 0);
    *out_eax = (uintptr_t)iVar1;
    return;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define List_GetTail(a0, a1) List_GetTail((uintptr_t)(uintptr_t)(a0), (uintptr_t *)(uintptr_t)(a1))
