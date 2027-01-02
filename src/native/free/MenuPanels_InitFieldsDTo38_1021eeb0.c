/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_1021eeb0 */
#define XI_TYPED
#include "MenuPanels_InitFieldsDTo38_1021eeb0.h"

void MenuPanels_InitFieldsDTo38(uintptr_t param_1, uintptr_t in_ecx, uintptr_t *out_eax, uintptr_t *out_edx, uintptr_t *out_esi)
{
    *out_eax = in_ecx;
    *out_edx = 0u;
    *out_esi = 4294967293u;
    *out_eax = param_1;
    *out_edx = 0x0u;
    uintptr_t puVar1;
    ((struct o_1021eeb0_0 *)param_1)->f_d = (uint8_t)0;
    ((struct o_1021eeb0_0 *)param_1)->f_20 = 0;
    ((struct o_1021eeb0_0 *)param_1)->f_24 = 0;
    ((struct o_1021eeb0_0 *)param_1)->f_28 = (uint16_t)0x58;
    ((struct o_1021eeb0_0 *)param_1)->f_2a = (uint16_t)0;
    ((struct o_1021eeb0_0 *)param_1)->f_2c = (uint16_t)0x2a;
    ((struct o_1021eeb0_0 *)param_1)->f_2e = (uint8_t)1;
    ((struct o_1021eeb0_0 *)param_1)->f_30 = 0x3f800000;
    ((struct o_1021eeb0_0 *)param_1)->f_34 = 0x42000000;
    ((struct o_1021eeb0_0 *)param_1)->f_38 = 0x41800000;
    ((struct o_1021eeb0_0 *)param_1)->f_2f = (uint8_t)0;
    ((struct o_1021eeb0_0 *)param_1)->f_e = (uint8_t)0;
    puVar1 = param_1 + 3;
    do
    {
        ((uint8_t *)puVar1)[-3] = (uint8_t)0;
        *((uint8_t *)puVar1) = (uint8_t)0;
        puVar1 = (uintptr_t)(((uint8_t *)puVar1) + (1));
    }
    while (((int)((uint32_t)puVar1 + ((-3) - (uint32_t)param_1))) < 3);
    ((struct o_1021eeb0_0 *)param_1)->f_6 = (uint8_t)0;
    return;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define MenuPanels_InitFieldsDTo38(a0, a1, a2, a3, a4) MenuPanels_InitFieldsDTo38((uintptr_t)(uintptr_t)(a0), (uintptr_t)(uintptr_t)(a1), (uintptr_t *)(uintptr_t)(a2), (uintptr_t *)(uintptr_t)(a3), (uintptr_t *)(uintptr_t)(a4))
