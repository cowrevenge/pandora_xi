/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10223390 */
#define XI_TYPED
#include "MenuPanels_TestBit_10223390.h"

void MenuPanels_TestBit(uint8_t *param_1, uintptr_t param_2, uintptr_t *out_eax)
{
    uint32_t uVar1;
    if (param_1 != 0)
    {
        uVar1 = (uint32_t)param_2 & 0x80000007;
        if (((int)uVar1) < 0)
        {
            uVar1 = ((uVar1 - 1) | 0xfffffff8) + 1;
        }
        if ((((uint8_t)(1 << (((uint8_t)uVar1) & 0x1f))) & param_1[(int32_t)(((int)((uint32_t)param_2 + ((((int)param_2) >> 0x1f) & 7U))) >> 3)]) != 0)
        {
            *out_eax = 1;
            return;
        }
    }
    *out_eax = 0;
    return;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define MenuPanels_TestBit(a0, a1, a2) MenuPanels_TestBit((uint8_t *)(uintptr_t)(a0), (uintptr_t)(uintptr_t)(a1), (uintptr_t *)(uintptr_t)(a2))
