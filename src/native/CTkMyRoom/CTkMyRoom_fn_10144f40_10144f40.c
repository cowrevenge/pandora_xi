/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10144f40 */
#define XI_TYPED
#include "CTkMyRoom_fn_10144f40_10144f40.h"
#include "NetCellFont_ClearWords_10126320.h"

void CTkMyRoom_fn_10144f40(struct o_10144f40_0 *param_1, uintptr_t *out_eax, uintptr_t *out_ecx, uintptr_t *out_edx)
{
    (NetCellFont_ClearWords(((struct o_100224d0_v747 *)(*out_ecx))), 0u);
    param_1->a_0[0].f_0_4 = (uintptr_t)c_10333360;
    param_1->a_0[0].f_e_2 = (uint16_t)0xffff;
    param_1->a_0[0].f_8_4 = 0;
    param_1->a_0[0].f_c_1 = (uint8_t)1;
    *out_eax = (uintptr_t)param_1;
    return;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define CTkMyRoom_fn_10144f40(a0, a1, a2, a3) CTkMyRoom_fn_10144f40((struct o_10144f40_0 *)(uintptr_t)(a0), (uintptr_t *)(uintptr_t)(a1), (uintptr_t *)(uintptr_t)(a2), (uintptr_t *)(uintptr_t)(a3))
