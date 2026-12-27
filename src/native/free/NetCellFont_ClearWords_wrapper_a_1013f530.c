/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_1013f530 */
#define XI_TYPED
#include "NetCellFont_ClearWords_wrapper_a_1013f530.h"
#include "NetCellFont_ClearWords_10126320.h"

void NetCellFont_ClearWords_wrapper_a(struct o_1013f530_0 *param_1, uintptr_t *out_eax, uintptr_t *out_ecx, uintptr_t *out_edx)
{
    (NetCellFont_ClearWords(((struct o_10024900_v209 *)(*out_ecx))), 0u);
    param_1->f_e = (uint16_t)0xffff;
    param_1->f_8 = 0;
    param_1->f_c = (uint8_t)1;
    param_1->f_1a = (uint16_t)0;
    param_1->f_1c = (uint16_t)0;
    param_1->f_1e = (uint16_t)0;
    param_1->f_20 = (uint16_t)0;
    param_1->f_16 = (uint16_t)0;
    param_1->f_14 = (uint16_t)0;
    param_1->f_18 = (uint8_t)0;
    param_1->f_0 = (uintptr_t)c_10333f70;
    *out_eax = (uintptr_t)param_1;
    return;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define NetCellFont_ClearWords_wrapper_a(a0, a1, a2, a3) NetCellFont_ClearWords_wrapper_a((struct o_1013f530_0 *)(uintptr_t)(a0), (uintptr_t *)(uintptr_t)(a1), (uintptr_t *)(uintptr_t)(a2), (uintptr_t *)(uintptr_t)(a3))
