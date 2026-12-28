/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_100dddf0 */
#define XI_TYPED
#include "enQueFreeNum_100dddf0.h"

void enQueFreeNum(struct o_100dddf0_0 *param_1, uintptr_t *out_eax)
{
    uint32_t iVar1;
    uint32_t iVar2;
    iVar1 = param_1->f_8;
    iVar2 = param_1->f_c;
    if ((int32_t)iVar1 < (int32_t)iVar2)
    {
        *out_eax = (uint32_t)(iVar2 - iVar1);
        return;
    }
    *out_eax = (uint32_t)((uint32_t)((uint32_t)((param_1->f_4 - iVar1) + iVar2)));
    return;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define enQueFreeNum(a0, a1) enQueFreeNum((struct o_100dddf0_0 *)(uintptr_t)(a0), (uintptr_t *)(uintptr_t)(a1))
