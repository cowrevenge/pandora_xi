/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10263a20 */
#define XI_TYPED
#include "CMediaSample_QueryInterface_10263a20.h"
#include "GetInterface_10265b00.h"

void CMediaSample_QueryInterface(struct o_1000be50_v51 **param_1, uintptr_t param_2, uintptr_t *param_3, uintptr_t *out_eax, uintptr_t *out_ecx, uintptr_t *out_edi, uintptr_t *out_edx, uintptr_t *out_esi)
{
    XI_ENTER
    *out_eax = (uintptr_t)((struct o_10001e70_v183 *)param_2);
    *out_ecx = 4u;
    *out_edi = (uintptr_t)(&g_1033e8e8);
    *out_esi = (*out_eax);
    *out_edx = 0u;
    uint32_t uVar1;
    uint32_t iVar2;
    uintptr_t piVar3;
    uintptr_t piVar4;
    _Bool bVar5;
    iVar2 = 4;
    bVar5 = 1;
    piVar3 = (uintptr_t)((struct o_10001e70_v183 *)param_2);
    piVar4 = (uintptr_t)(&g_1033e8e8);
    do
    {
        if (iVar2 == 0)
        {
            break;
        }
        iVar2 = iVar2 + (-1);
        bVar5 = (*((uint32_t *)piVar3)) == (*((uint32_t *)piVar4));
        piVar3 = (uintptr_t)(((uint32_t *)piVar3) + (1));
        piVar4 = (uintptr_t)(((uint32_t *)piVar4) + (1));
    }
    while (bVar5);
    if (!bVar5)
    {
        iVar2 = 4;
        bVar5 = 1;
        piVar3 = (uintptr_t)((struct o_10001e70_v183 *)param_2);
        piVar4 = (uintptr_t)(&g_1033e8d8);
        do
        {
            if (iVar2 == 0)
            {
                break;
            }
            iVar2 = iVar2 + (-1);
            bVar5 = (*((uint32_t *)piVar3)) == (*((uint32_t *)piVar4));
            piVar3 = (uintptr_t)(((uint32_t *)piVar3) + (1));
            piVar4 = (uintptr_t)(((uint32_t *)piVar4) + (1));
        }
        while (bVar5);
        if (!bVar5)
        {
            iVar2 = 4;
            bVar5 = 1;
            piVar3 = (uintptr_t)(&g_1034a128);
            do
            {
                if (iVar2 == 0)
                {
                    break;
                }
                iVar2 = iVar2 + (-1);
                bVar5 = (*((uint32_t *)param_2)) == (*((uint32_t *)piVar3));
                param_2 = (uintptr_t)(((uint32_t *)param_2) + (1));
                piVar3 = (uintptr_t)(((uint32_t *)piVar3) + (1));
            }
            while (bVar5);
            if (!bVar5)
            {
                *out_eax = 0x80004002;
                return;
            }
        }
    }
    uVar1 = (XI_AT(-20) GetInterface((uintptr_t)param_1, param_3));
    *out_eax = uVar1;
    return;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define CMediaSample_QueryInterface(a0, a1, a2, a3, a4, a5, a6, a7, a8) (XI_SP(a3) CMediaSample_QueryInterface((struct o_1000be50_v51 **)(uintptr_t)(a0), (uintptr_t)(uintptr_t)(a1), (uintptr_t *)(uintptr_t)(a2), (uintptr_t *)(uintptr_t)(a4), (uintptr_t *)(uintptr_t)(a5), (uintptr_t *)(uintptr_t)(a6), (uintptr_t *)(uintptr_t)(a7), (uintptr_t *)(uintptr_t)(a8)))
