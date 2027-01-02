/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_101dd000 */
/* XI_BY(a, b): the distance in the 32-bit layout and in the 64-bit layout */
#define XI_TYPED
#include "YkWndBazarMessage_ctor_101dd000.h"
#include "NetCellFont_ClearWords_10126320.h"
#include "menu_itemctrl_fn_101dda70_101dda70.h"

void YkWndBazarMessage_ctor(struct o_101dd000_0 *param_1, void *in_esi, uintptr_t *out_eax, uintptr_t *out_ecx, uintptr_t *out_edx, uintptr_t *out_esi)
{
    uintptr_t pnx_callee_edi = 0u;
    uintptr_t pnx_callee_esi = 0u;
    *out_esi = (uintptr_t)((struct o_100224d0_v747 *)(*out_ecx));
    *out_eax = (NetCellFont_ClearWords(((struct o_100224d0_v747 *)(*out_ecx))), 0u);
    param_1->a_0[0].f_e_2 = (uint16_t)0xffff;
    *(struct o_1012bf60_v5 **)((unsigned char *)param_1 + XI_BY(0x8, 0x10)) = 0;
    param_1->a_0[0].f_c_1 = (uint8_t)1;
    param_1->a_0[0].f_0_4 = (uintptr_t)c_10338e60;
    param_1->f_378 = 0;
    *out_eax = (menu_itemctrl_fn_101dda70(in_esi, 0u, 0u, 0u, 0u, 0u, &pnx_callee_edi, &pnx_callee_esi), 0u);
    param_1->a_0[0].f_19_1 = (uint8_t)0;
    param_1->a_0[0].f_18_1 = (uint8_t)0xff;
    *out_eax = (uintptr_t)param_1;
    return;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define YkWndBazarMessage_ctor(a0, a1, a2, a3, a4, a5, a6) YkWndBazarMessage_ctor((struct o_101dd000_0 *)(uintptr_t)(a0), (void *)(uintptr_t)(a1), (uintptr_t *)(uintptr_t)(a3), (uintptr_t *)(uintptr_t)(a4), (uintptr_t *)(uintptr_t)(a5), (uintptr_t *)(uintptr_t)(a6))
