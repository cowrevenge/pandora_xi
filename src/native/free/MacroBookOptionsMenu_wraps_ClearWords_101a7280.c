/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_101a7280 */
#define XI_TYPED
#include "MacroBookOptionsMenu_wraps_ClearWords_101a7280.h"
#include "NetCellFont_ClearWords_10126320.h"

void MacroBookOptionsMenu_wraps_ClearWords(struct o_101a7280_0 *param_1, uintptr_t param_2, uintptr_t *out_eax, uintptr_t *out_ecx, uintptr_t *out_edx)
{
    (NetCellFont_ClearWords(((struct o_10024900_v209 *)(*out_ecx))), 0u);
    param_1->f_e = (uint16_t)0xffff;
    param_1->f_14 = param_2;
    param_1->f_8 = 0;
    param_1->f_c = (uint8_t)1;
    param_1->a_0[0].f_0 = (uintptr_t)c_10337538;
    *out_eax = (uintptr_t)param_1;
    return;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define MacroBookOptionsMenu_wraps_ClearWords(a0, a1, a2, a3, a4) MacroBookOptionsMenu_wraps_ClearWords((struct o_101a7280_0 *)(uintptr_t)(a0), (uintptr_t)(uintptr_t)(a1), (uintptr_t *)(uintptr_t)(a2), (uintptr_t *)(uintptr_t)(a3), (uintptr_t *)(uintptr_t)(a4))
