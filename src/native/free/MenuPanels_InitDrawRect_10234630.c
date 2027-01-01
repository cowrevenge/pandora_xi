/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10234630 */
#define XI_TYPED
#include "MenuPanels_InitDrawRect_10234630.h"

uint32_t MenuPanels_InitDrawRect(struct o_10234630_0 *param_1, uint32_t param_2, uintptr_t param_3, uint32_t param_4, uint32_t param_5, uintptr_t param_6)
{
    param_1->f_4 = param_3;
    param_1->f_0 = param_2;
    param_1->f_c = param_5;
    param_1->f_8 = param_4;
    param_1->f_10 = param_6;
    param_1->f_14 = 0u;
    param_1->f_18 = 0x80808080u;
    param_1->f_1c = 0u;
    param_1->f_20 = 0x3f800000u;
    param_1->f_24 = 0x3f800000u;
    param_1->f_29 = (uint8_t)0u;
    return 0u;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define MenuPanels_InitDrawRect(a0, a1, a2, a3, a4, a5) MenuPanels_InitDrawRect((struct o_10234630_0 *)(uintptr_t)(a0), (a1), (uintptr_t)(uintptr_t)(a2), (a3), (a4), (uintptr_t)(uintptr_t)(a5))
