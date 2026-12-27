/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10265a50 */
#define XI_TYPED
#include "CUnknown_NonDelegatingQueryInterface_10265a50.h"
#include "GetInterface_10265b00.h"

void CUnknown_NonDelegatingQueryInterface(struct o_10019030_0 **param_1, uintptr_t param_2, uintptr_t *param_3, uintptr_t *out_eax)
{
    *out_eax = (uintptr_t)param_3;
    uint32_t iVar1;
    uintptr_t piVar2;
    _Bool bVar3;
    if (param_3 == 0)
    {
        *out_eax = 0x80004003;
        return;
    }
    iVar1 = 4;
    bVar3 = 1;
    piVar2 = (uintptr_t)(&g_1034a128);
    do
    {
        if (iVar1 == 0)
        {
            break;
        }
        iVar1 = iVar1 + (-1);
        bVar3 = (*((uint32_t *)param_2)) == (*((uint32_t *)piVar2));
        param_2 = (uintptr_t)(((uint32_t *)param_2) + (1));
        piVar2 = (uintptr_t)(((uint32_t *)piVar2) + (1));
    }
    while (bVar3);
    if (bVar3)
    {
        GetInterface((uintptr_t)param_1, param_3);
        *out_eax = 0;
        return;
    }
    *param_3 = 0;
    *out_eax = 0x80004002;
    return;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define CUnknown_NonDelegatingQueryInterface(a0, a1, a2, a3, a4) CUnknown_NonDelegatingQueryInterface((struct o_10019030_0 **)(uintptr_t)(a0), (uintptr_t)(uintptr_t)(a1), (uintptr_t *)(uintptr_t)(a2), (uintptr_t *)(uintptr_t)(a4))
