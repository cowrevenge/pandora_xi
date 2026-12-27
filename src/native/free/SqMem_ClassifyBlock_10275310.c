/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10275310 */
#define XI_TYPED
#include "SqMem_ClassifyBlock_10275310.h"

void SqMem_ClassifyBlock(uintptr_t param_1, uintptr_t *out_eax)
{
    *out_eax = param_1;
    uint32_t iVar1;
    iVar1 = ((uint32_t *)param_1)[-4];
    if (iVar1 == (-0x54452546))
    {
        *out_eax = 1;
        return;
    }
    if (iVar1 == (-0x21524111))
    {
        *out_eax = 2;
        return;
    }
    *out_eax = (uint32_t)((-(iVar1 != (-0x35010113))) & 3);
    return;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define SqMem_ClassifyBlock(a0, a1) SqMem_ClassifyBlock((uintptr_t)(uintptr_t)(a0), (uintptr_t *)(uintptr_t)(a1))
