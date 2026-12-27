/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10115970 */
#define XI_TYPED
#include "ntTcpDLLRequestGetWork_10115970.h"

void ntTcpDLLRequestGetWork(struct o_10115930_0 *param_1, uintptr_t param_2, uintptr_t *out_eax)
{
    *out_eax = (uintptr_t)param_1;
    uint32_t iVar1;
    uintptr_t puVar2;
    if (((int32_t)param_1->f_4f1a8) != 0)
    {
        *out_eax = 0;
        return;
    }
    puVar2 = (uintptr_t)param_1->f_4f1ac;
    for (iVar1 = 0x68d; iVar1 != 0; iVar1 = iVar1 + (-1))
    {
        *((uint32_t *)param_2) = *((uint32_t *)puVar2);
        puVar2 = (uintptr_t)(((uint32_t *)puVar2) + (1));
        param_2 = (uintptr_t)(((uint32_t *)param_2) + (1));
    }
    param_1->f_4f1a8 = 0xe;
    *out_eax = 1;
    return;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define ntTcpDLLRequestGetWork(a0, a1, a2) ntTcpDLLRequestGetWork((struct o_10115930_0 *)(uintptr_t)(a0), (uintptr_t)(uintptr_t)(a1), (uintptr_t *)(uintptr_t)(a2))
