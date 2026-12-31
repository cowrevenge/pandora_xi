/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_100a36c0 */
#define XI_TYPED
#include "YkWndSearchMenuZone_menu_arealist_step_SetItem_inner_step_100a36c0.h"
#include "XiAtelMess_format_braced_shared_step_100a36f0.h"

uintptr_t YkWndSearchMenuZone_menu_arealist_step_SetItem_inner_step(struct o_10001e70_v183 *param_1, uintptr_t *out_eax, uintptr_t *out_ecx, uintptr_t *out_edx)
{
    XI_ENTER
    *out_eax = (uintptr_t)param_1;
    if (param_1 == 0)
    {
        *out_eax = XI_CALL_AT(0, (uintptr_t)c_10152ef0, 0x7u, (uintptr_t)param_1, (uintptr_t)(*out_ecx), (uintptr_t)((uint32_t)(*out_edx)), 2u, (uintptr_t)12u, (uintptr_t)442u);
        return 0;
    }
    return (XI_AT(0) XiAtelMess_format_braced_shared_step((*out_ecx), (uint32_t)(*out_edx), (uint32_t *)((struct o_10001e70_v183 *)(*out_eax))));
    return 1;
    return 0;
    return 0u;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define YkWndSearchMenuZone_menu_arealist_step_SetItem_inner_step(a0, a1, a2, a3, a4) ((uint32_t)(uintptr_t)(XI_SP(a1) YkWndSearchMenuZone_menu_arealist_step_SetItem_inner_step((struct o_10001e70_v183 *)(uintptr_t)(a0), (uintptr_t *)(uintptr_t)(a2), (uintptr_t *)(uintptr_t)(a3), (uintptr_t *)(uintptr_t)(a4))))
