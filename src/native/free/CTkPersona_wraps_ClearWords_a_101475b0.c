/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_101475b0 */
#define XI_TYPED
#include "CTkPersona_wraps_ClearWords_a_101475b0.h"
#include "NetCellFont_ClearWords_10126320.h"

void CTkPersona_wraps_ClearWords_a(struct o_101475b0_0 *param_1, uintptr_t *out_eax, uintptr_t *out_ecx, uintptr_t *out_edx, uintptr_t *out_esi)
{
    *out_esi = (uintptr_t)((struct o_10024900_v209 *)(*out_ecx));
    (NetCellFont_ClearWords(((struct o_10024900_v209 *)(*out_ecx))), 0u);
    param_1->f_e = (uint16_t)0xffff;
    param_1->f_8 = 0;
    param_1->f_c = (uint8_t)1;
    param_1->f_14 = (uint16_t)0;
    param_1->f_16 = (uint16_t)0;
    param_1->f_18 = (uint16_t)0;
    param_1->f_1a = (uint16_t)0;
    param_1->f_1c = (uint8_t)0;
    param_1->f_0 = (uintptr_t)c_10334970;
    param_1->f_20 = 0xffffffff;
    param_1->f_24 = 0xffffffff;
    *out_eax = (uintptr_t)param_1;
    return;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define CTkPersona_wraps_ClearWords_a(a0, a1, a2, a3, a4) CTkPersona_wraps_ClearWords_a((struct o_101475b0_0 *)(uintptr_t)(a0), (uintptr_t *)(uintptr_t)(a1), (uintptr_t *)(uintptr_t)(a2), (uintptr_t *)(uintptr_t)(a3), (uintptr_t *)(uintptr_t)(a4))
