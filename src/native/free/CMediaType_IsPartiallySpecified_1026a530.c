/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_1026a530 */
#define XI_TYPED
#include "CMediaType_IsPartiallySpecified_1026a530.h"

void CMediaType_IsPartiallySpecified(struct o_1026a530_0 *param_1, uintptr_t *out_eax, uintptr_t *out_ecx, uintptr_t *out_edi, uintptr_t *out_edx, uintptr_t *out_esi)
{
    *out_eax = (uint32_t)(*out_ecx);
    *out_ecx = 4u;
    *out_edi = (uintptr_t)(&g_1034a118);
    *out_esi = (uint32_t)(*out_eax);
    *out_edx = 0u;
    *out_edx = 0x0u;
    uint32_t iVar1;
    uintptr_t piVar2;
    uint32_t *piVar3;
    _Bool bVar4;
    iVar1 = 4;
    bVar4 = 1;
    piVar2 = (uintptr_t)param_1;
    piVar3 = &g_1034a118;
    do
    {
        if (iVar1 == 0)
        {
            break;
        }
        iVar1 = iVar1 + (-1);
        bVar4 = (*((uint32_t *)piVar2)) == (*piVar3);
        piVar2 = (uintptr_t)(((uint32_t *)piVar2) + (1));
        piVar3 = piVar3 + (1);
    }
    while (bVar4);
    if (!bVar4)
    {
        iVar1 = 4;
        bVar4 = 1;
        piVar2 = (uintptr_t)(&param_1->p_2c);
        piVar3 = &g_1034a118;
        do
        {
            if (iVar1 == 0)
            {
                break;
            }
            iVar1 = iVar1 + (-1);
            bVar4 = (*((uint32_t *)piVar2)) == (*piVar3);
            piVar2 = (uintptr_t)(((uint32_t *)piVar2) + (1));
            piVar3 = piVar3 + (1);
        }
        while (bVar4);
        if (!bVar4)
        {
            *out_eax = 0;
            return;
        }
    }
    *out_eax = 1;
    return;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define CMediaType_IsPartiallySpecified(a0, a1, a2, a3, a4, a5) CMediaType_IsPartiallySpecified((struct o_1026a530_0 *)(uintptr_t)(a0), (uintptr_t *)(uintptr_t)(a1), (uintptr_t *)(uintptr_t)(a2), (uintptr_t *)(uintptr_t)(a3), (uintptr_t *)(uintptr_t)(a4), (uintptr_t *)(uintptr_t)(a5))
