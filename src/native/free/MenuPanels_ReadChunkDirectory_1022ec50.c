/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_1022ec50 */
#define XI_TYPED
#include "MenuPanels_ReadChunkDirectory_1022ec50.h"
#include "MenuPanels_ReadChunk_1022f240.h"

void MenuPanels_ReadChunkDirectory(uint32_t in_eax, uintptr_t in_ebp, uintptr_t *out_ebp, uintptr_t *out_ecx, uintptr_t *out_edx)
{
    XI_ENTER
    uintptr_t pnx_callee_eax = 0u;
    uintptr_t pnx_callee_ecx = 0u;
    *out_ebp = 32u;
    uint32_t iVar1;
    char cVar2;
    uint32_t iVar3;
    uint32_t uVar4;
    uintptr_t piVar5;
    uintptr_t iVar6;
    uintptr_t pcVar7;
    uintptr_t puVar8;
    uintptr_t pcVar9;
    _Bool bVar10;
    iVar6 = 0x20;
    cVar2 = (XI_AT(-8) MenuPanels_ReadChunk(in_ebp, (*out_edx), 0u, &pnx_callee_eax, &pnx_callee_ecx, out_edx));
    if (cVar2 != '\0')
    {
        piVar5 = (uintptr_t)(&g_10668a58);
        puVar8 = (uintptr_t)(&g_10668a48);
        for (iVar3 = 0xa0; iVar3 != 0; iVar3 = iVar3 + (-1))
        {
            *((uint32_t *)puVar8) = 0;
            puVar8 = (uintptr_t)(((uint32_t *)puVar8) + (1));
        }
        while (1)
        {
            iVar3 = g_10668cdc;
            ((uint32_t *)piVar5)[-4] = g_10668cd8;
            iVar1 = g_10668ce0;
            ((uint32_t *)piVar5)[-3] = iVar3;
            iVar3 = g_10668ce4;
            ((uint32_t *)piVar5)[-2] = iVar1;
            uVar4 = g_10668ccc >> 7;
            ((uint32_t *)piVar5)[-1] = iVar3;
            iVar3 = ((uint32_t)iVar6) + 0x10;
            iVar6 = ((uint32_t)iVar6) + ((uVar4 & 0x7ffff) * 0x10);
            *((uint32_t *)piVar5) = iVar3;
            cVar2 = (XI_AT(-8) MenuPanels_ReadChunk(iVar6, (*out_edx), 0u, &pnx_callee_eax, &pnx_callee_ecx, out_edx));
            if (cVar2 == '\0')
            {
                break;
            }
            iVar3 = 4;
            bVar10 = 1;
            pcVar7 = (uintptr_t)(&g_10668cc8);
            pcVar9 = (uintptr_t)(&g_103869c4);
            do
            {
                if (iVar3 == 0)
                {
                    break;
                }
                iVar3 = iVar3 + (-1);
                bVar10 = (*((uint8_t *)pcVar7)) == (*((uint8_t *)pcVar9));
                pcVar7 = (uintptr_t)(((uint8_t *)pcVar7) + (1));
                pcVar9 = (uintptr_t)(((uint8_t *)pcVar9) + (1));
            }
            while (bVar10);
            if (bVar10)
            {
                return;
            }
            piVar5 = (uintptr_t)(((uint32_t *)piVar5) + (5));
            if ((uintptr_t)(&g_10668cd7) < piVar5)
            {
                return;
            }
        }
    }
    return;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define MenuPanels_ReadChunkDirectory(a0, a1, a2, a3, a4, a5) (XI_SP(a2) MenuPanels_ReadChunkDirectory((a0), (uintptr_t)(uintptr_t)(a1), (uintptr_t *)(uintptr_t)(a3), (uintptr_t *)(uintptr_t)(a4), (uintptr_t *)(uintptr_t)(a5)))
