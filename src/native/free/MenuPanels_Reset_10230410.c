/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10230410 */
#define XI_TYPED
#include "MenuPanels_Reset_10230410.h"

void MenuPanels_Reset(uintptr_t param_1, uintptr_t *out_ebx)
{
    uint32_t eax;
    uintptr_t edx;
    ((struct o_10230410_0 *)param_1)->f_4 = 0u;
    ((struct o_10230410_0 *)param_1)->f_8 = (uint16_t)0u;
    ((struct o_10230410_0 *)param_1)->f_a = (uint16_t)0u;
    ((struct o_10230410_0 *)param_1)->a_16[5] = (uint8_t)0u;
    eax = 0u;
    edx = param_1 + 0xcu;
L_10230426:;
    *((uint16_t *)edx) = (uint16_t)0xf200u;
    ((struct o_10230410_0 *)param_1)->a_16[(int32_t)eax] = (uint8_t)0u;
    if (((int32_t)(eax + 1u)) < 5)
    {
        eax = eax + 1u;
        edx = (uintptr_t)(((uint16_t *)edx) + (1));
        goto L_10230426;
    }
    ((struct o_10230410_0 *)param_1)->f_1c = (uint16_t)0u;
    ((struct o_10230410_0 *)param_1)->f_1e = (uint8_t)0u;
    ((struct o_10230410_0 *)param_1)->f_1f = (uint8_t)0u;
    return;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define MenuPanels_Reset(a0, a1) MenuPanels_Reset((uintptr_t)(uintptr_t)(a0), (uintptr_t *)(uintptr_t)(a1))
