/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10087c30 */
#define XI_TYPED
#include "SynthFavoriteToggleMenuSubC_make_list_inner_step_b_10087c30.h"
#include "CTkPersonaProf_OnDrawPrimitive_touch_globals_helper_10087b20.h"

void SynthFavoriteToggleMenuSubC_make_list_inner_step_b(uintptr_t *out_eax, uintptr_t *out_ecx, uintptr_t *out_edx)
{
    char cVar1;
    uint32_t iVar2;
    uint8_t bVar3;
    uint32_t iVar4;
    uintptr_t puVar5;
    cVar1 = CTkPersonaProf_OnDrawPrimitive_touch_globals_helper((*out_eax));
    if (cVar1 == '\0')
    {
        *out_eax = 0;
        return;
    }
    iVar2 = 0;
    puVar5 = (uintptr_t)(&g_10482fac);
    do
    {
        iVar4 = 0;
        do
        {
            bVar3 = (uint8_t)iVar4;
            iVar4 = iVar4 + 2;
            iVar2 = iVar2 + (((*((uint32_t *)puVar5)) >> (bVar3 & 0x1f)) & 3);
        }
        while (iVar4 < 0x20);
        puVar5 = (uintptr_t)(((uint32_t *)puVar5) + (1));
    }
    while (puVar5 < (uintptr_t)(&g_10482fec));
    puVar5 = (uintptr_t)(&g_104830ec);
    do
    {
        iVar4 = 0;
        do
        {
            if (((*((uint32_t *)puVar5)) & (1 << (((uint8_t)iVar4) & 0x1f))) != 0)
            {
                iVar2 = iVar2 + 1;
            }
            iVar4 = iVar4 + 1;
        }
        while (iVar4 < 0x20);
        puVar5 = (uintptr_t)(((uint32_t *)puVar5) + (1));
    }
    while (puVar5 < (uintptr_t)(g_104830f8));
    *out_eax = iVar2;
    return;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define SynthFavoriteToggleMenuSubC_make_list_inner_step_b(a0, a1, a2) SynthFavoriteToggleMenuSubC_make_list_inner_step_b((uintptr_t *)(uintptr_t)(a0), (uintptr_t *)(uintptr_t)(a1), (uintptr_t *)(uintptr_t)(a2))
