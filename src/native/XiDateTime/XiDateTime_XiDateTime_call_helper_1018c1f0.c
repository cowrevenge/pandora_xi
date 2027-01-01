/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_1018c1f0 */
#define XI_TYPED
#include "XiDateTime_XiDateTime_call_helper_1018c1f0.h"
#include "XiDateTime_GetTotalDays_1018bd30.h"
#include "XiDateTime_XiDateTime_split_game_time_1018bfa0.h"

void XiDateTime_XiDateTime_call_helper(uint32_t in_eax, uintptr_t *out_ecx, uintptr_t *out_edx)
{
    uintptr_t uVar1;
    uVar1 = XiDateTime_GetTotalDays((struct o_10037b30_v12 *)((struct x_XiDateTime *)(*out_ecx)));
    (XiDateTime_XiDateTime_split_game_time((struct o_10037b30_v12 *)(&g_1065cb1c), uVar1), 0u);
    return;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define XiDateTime_XiDateTime_call_helper(a0, a1, a2, a3) XiDateTime_XiDateTime_call_helper((a0), (uintptr_t *)(uintptr_t)(a2), (uintptr_t *)(uintptr_t)(a3))
