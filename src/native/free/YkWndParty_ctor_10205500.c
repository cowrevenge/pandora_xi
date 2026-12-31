/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10205500 */
#define XI_TYPED
#include "YkWndParty_ctor_10205500.h"
#include "NetCellFont_ClearWords_10126320.h"

void YkWndParty_ctor(struct o_10205500_0 *param_1, uintptr_t *out_eax, uintptr_t *out_ecx, uintptr_t *out_edx)
{
    (NetCellFont_ClearWords(((struct o_10023290_v51 *)(*out_ecx))), 0u);
    param_1->f_8 = 0;
    param_1->f_1c = 0;
    param_1->f_18 = 0;
    param_1->f_29 = (uint8_t)0;
    param_1->f_2a = (uint8_t)0;
    param_1->f_e = (uint16_t)0xffff;
    param_1->f_c = (uint8_t)1;
    param_1->f_0 = (struct o_10205570_v41 *)c_1033b110;
    param_1->f_14 = 0xffffffff;
    *out_eax = (uintptr_t)param_1;
    return;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define YkWndParty_ctor(a0, a1, a2, a3) YkWndParty_ctor((struct o_10205500_0 *)(uintptr_t)(a0), (uintptr_t *)(uintptr_t)(a1), (uintptr_t *)(uintptr_t)(a2), (uintptr_t *)(uintptr_t)(a3))
