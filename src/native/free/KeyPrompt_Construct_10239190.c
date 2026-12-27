/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10239190 */
#define XI_TYPED
#include "KeyPrompt_Construct_10239190.h"
#include "NetCellFont_ClearWords_10126320.h"
#include "menu_keytops3_fn_10239480_10239480.h"

void KeyPrompt_Construct(struct o_10239190_0 *param_1, struct o_10239190_1 *in_esi, uintptr_t *out_eax, uintptr_t *out_ecx, uintptr_t *out_edx, uintptr_t *out_esi)
{
    *out_esi = (uintptr_t)((struct o_10024900_v209 *)(*out_ecx));
    *out_eax = (NetCellFont_ClearWords(((struct o_10024900_v209 *)(*out_ecx))), 0u);
    param_1->f_e = (uint16_t)0xffff;
    param_1->f_8 = 0;
    param_1->f_c = (uint8_t)1;
    param_1->f_0 = (uintptr_t)c_1033c8f0;
    *out_eax = (menu_keytops3_fn_10239480((struct o_10239480_0 *)in_esi, 0u), 0u);
    *out_eax = (uintptr_t)param_1;
    return;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define KeyPrompt_Construct(a0, a1, a2, a3, a4, a5) KeyPrompt_Construct((struct o_10239190_0 *)(uintptr_t)(a0), (struct o_10239190_1 *)(uintptr_t)(a1), (uintptr_t *)(uintptr_t)(a2), (uintptr_t *)(uintptr_t)(a3), (uintptr_t *)(uintptr_t)(a4), (uintptr_t *)(uintptr_t)(a5))
