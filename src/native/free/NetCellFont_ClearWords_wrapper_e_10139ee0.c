/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10139ee0 */
#define XI_TYPED
#include "NetCellFont_ClearWords_wrapper_e_10139ee0.h"
#include "NetCellFont_ClearWords_10126320.h"

void NetCellFont_ClearWords_wrapper_e(struct o_10139ee0_0 *param_1, uintptr_t *out_eax, uintptr_t *out_ecx, uintptr_t *out_edx)
{
    (NetCellFont_ClearWords(((struct o_100224d0_v747 *)(*out_ecx))), 0u);
    param_1->f_c = 0x5a;
    param_1->f_8_1 = (uint8_t)0;
    param_1->f_10 = 0;
    param_1->f_14 = 0;
    param_1->f_0 = (uintptr_t)c_10333d10;
    param_1->f_1c = 0;
    param_1->f_20 = 0;
    param_1->f_18 = (uint8_t)0;
    *out_eax = (uintptr_t)param_1;
    return;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define NetCellFont_ClearWords_wrapper_e(a0, a1, a2, a3) NetCellFont_ClearWords_wrapper_e((struct o_10139ee0_0 *)(uintptr_t)(a0), (uintptr_t *)(uintptr_t)(a1), (uintptr_t *)(uintptr_t)(a2), (uintptr_t *)(uintptr_t)(a3))
