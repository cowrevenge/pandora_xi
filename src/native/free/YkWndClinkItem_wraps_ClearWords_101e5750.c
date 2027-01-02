/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_101e5750 */
/* XI_BY(a, b): the distance in the 32-bit layout and in the 64-bit layout */
#define XI_TYPED
#include "YkWndClinkItem_wraps_ClearWords_101e5750.h"
#include "NetCellFont_ClearWords_10126320.h"

void YkWndClinkItem_wraps_ClearWords(struct o_101e5750_0 *param_1, uintptr_t *out_eax, uintptr_t *out_ecx, uintptr_t *out_edx, uintptr_t *out_esi)
{
    *out_esi = (uintptr_t)((struct o_100224d0_v747 *)(*out_ecx));
    (NetCellFont_ClearWords(((struct o_100224d0_v747 *)(*out_ecx))), 0u);
    param_1->a_0[0].f_e_2 = (uint16_t)0xffff;
    param_1->a_0[0].f_8_4 = 0;
    param_1->a_0[0].f_14_4 = 0;
    *(uintptr_t *)((unsigned char *)param_1 + XI_BY(0x18, 0x30)) = 0;
    param_1->a_0[0].f_c_1 = (uint8_t)1;
    param_1->a_0[0].f_0_4 = (uintptr_t)c_10339770;
    *out_eax = (uintptr_t)param_1;
    return;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define YkWndClinkItem_wraps_ClearWords(a0, a1, a2, a3, a4) YkWndClinkItem_wraps_ClearWords((struct o_101e5750_0 *)(uintptr_t)(a0), (uintptr_t *)(uintptr_t)(a1), (uintptr_t *)(uintptr_t)(a2), (uintptr_t *)(uintptr_t)(a3), (uintptr_t *)(uintptr_t)(a4))
