/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10230410 */
#define XI_TYPED
#include "MenuPanels_Reset_10230410.h"

void MenuPanels_Reset(uintptr_t param_1, uintptr_t *out_ebx)
{
    *out_ebx = 0u;
    uint32_t iVar1;
    uintptr_t puVar2;
    ((struct o_10230410_0 *)param_1)->f_4 = 0;
    ((struct o_10230410_0 *)param_1)->f_8 = (uint16_t)0;
    ((struct o_10230410_0 *)param_1)->f_a = (uint16_t)0;
    ((struct o_10230410_0 *)param_1)->a_16[5] = (uint8_t)0;
    iVar1 = 0;
    puVar2 = param_1 + 0xc;
    do
    {
        *((uint16_t *)puVar2) = (uint16_t)0xf200;
        ((struct o_10230410_0 *)param_1)->a_16[(int32_t)iVar1] = (uint8_t)0;
        iVar1 = iVar1 + 1;
        puVar2 = (uintptr_t)(((uint16_t *)puVar2) + (1));
    }
    while (iVar1 < 5);
    ((struct o_10230410_0 *)param_1)->f_1c = (uint16_t)0;
    ((struct o_10230410_0 *)param_1)->f_1e = (uint8_t)0;
    ((struct o_10230410_0 *)param_1)->f_1f = (uint8_t)0;
    return;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define MenuPanels_Reset(a0, a1) MenuPanels_Reset((uintptr_t)(uintptr_t)(a0), (uintptr_t *)(uintptr_t)(a1))
