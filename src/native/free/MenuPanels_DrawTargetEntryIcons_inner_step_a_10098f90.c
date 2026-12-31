/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10098f90 */
#define XI_TYPED
#include "MenuPanels_DrawTargetEntryIcons_inner_step_a_10098f90.h"

void MenuPanels_DrawTargetEntryIcons_inner_step_a(struct o_10098f90_0 *param_1, uintptr_t param_2, uintptr_t *out_eax)
{
    char cVar1;
    uint8_t bVar2;
    uint32_t uVar3;
    uVar3 = (uint32_t)param_2 & 0x80000003;
    if (((int)uVar3) < 0)
    {
        uVar3 = ((uVar3 - 1) | 0xfffffffc) + 1;
    }
    cVar1 = param_1->a_10[(int32_t)((uint32_t)param_2)];
    bVar2 = param_1->a_0[(int32_t)((((int)param_2) >> 2) + 8)] >> ((((char)uVar3) * '\x02') & 0x1fU);
    if ((cVar1 == (-1)) && ((bVar2 & 3) == 0))
    {
        *out_eax = 0xffff;
        return;
    }
    *out_eax = (uint32_t)((((((uint32_t)bVar2) & 0xffu) << 8) | (((uint32_t)cVar1) & 0xffu)) & 0x3ff);
    return;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define MenuPanels_DrawTargetEntryIcons_inner_step_a(a0, a1, a2) MenuPanels_DrawTargetEntryIcons_inner_step_a((struct o_10098f90_0 *)(uintptr_t)(a0), (uintptr_t)(uintptr_t)(a1), (uintptr_t *)(uintptr_t)(a2))
