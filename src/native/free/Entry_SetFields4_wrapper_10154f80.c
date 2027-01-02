/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10154f80 */
#define XI_TYPED
#include "Entry_SetFields4_wrapper_10154f80.h"
#include "Entry_SetFields4_10154fc0.h"

void Entry_SetFields4_wrapper(struct o_10154f60_0 *param_1, uintptr_t param_2, uintptr_t param_3, uintptr_t param_4, uint32_t param_5, struct o_10154f80_5 *in_esi, uintptr_t *out_eax, uintptr_t *out_ecx, uintptr_t *out_edx, uintptr_t *out_esi)
{
    *out_edx = param_3;
    *out_esi = (uint32_t)(*out_ecx);
    *out_eax = (uintptr_t)(&g_103d3c84);
    *out_ecx = 0u;
    param_1->f_8 = (struct o_10078260_v118 *)(&g_103d3c84);
    param_1->f_c = (struct o_10078260_v118 *)(&g_103d3c84);
    param_1->f_4 = 0;
    param_1->f_10 = 0;
    param_1->f_0 = (uintptr_t)c_10335138;
    (Entry_SetFields4((struct o_10154fc0_0 *)in_esi, param_2, param_3, param_4, param_5), 0u);
    *out_eax = (uintptr_t)param_1;
    return;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define Entry_SetFields4_wrapper(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9) Entry_SetFields4_wrapper((struct o_10154f60_0 *)(uintptr_t)(a0), (uintptr_t)(uintptr_t)(a1), (uintptr_t)(uintptr_t)(a2), (uintptr_t)(uintptr_t)(a3), (a4), (struct o_10154f80_5 *)(uintptr_t)(a5), (uintptr_t *)(uintptr_t)(a6), (uintptr_t *)(uintptr_t)(a7), (uintptr_t *)(uintptr_t)(a8), (uintptr_t *)(uintptr_t)(a9))
