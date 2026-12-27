/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10202410 */
#define XI_TYPED
#include "YkWndPartyList_OnDrawPrimitive_10202410.h"
#include "draw_string_101c9780.h"

/* not converted yet: CTkLoot_GetCurLootSlotNo */
#ifdef XI_JUDGE32
#include "CTkLoot_GetCurLootSlotNo_1013f000.h"
#define CTkLoot_GetCurLootSlotNo(a0, a1) (CTkLoot_GetCurLootSlotNo)((uint32_t)(uintptr_t)(a0), (uint32_t *)(uintptr_t)(a1))
#else
extern void CTkLoot_GetCurLootSlotNo(uintptr_t, uintptr_t *);
#endif
void YkWndPartyList_OnDrawPrimitive(uintptr_t param_1, uintptr_t param_2, uint32_t in_eax, uintptr_t *out_ecx, uintptr_t *out_edx)
{
    uintptr_t pnx_callee_eax = 0u;
    uintptr_t pnx_callee_ecx = 0u;
    uintptr_t pnx_callee_edx = 0u;
    *out_ecx = (uintptr_t)g_10578214;
    short sVar1;
    sVar1 = (CTkLoot_GetCurLootSlotNo((uintptr_t)((struct o_1013f180_v7 *)(*out_ecx)), &pnx_callee_eax), 0u);
    if (sVar1 != (-1))
    {
        (draw_string(param_1, param_2, (uintptr_t)(&g_10385414), 0x80806010, 0u, 0, 0u, 0, 0u, 0u, 0u, 0u, 0u, &pnx_callee_eax, &pnx_callee_ecx, &pnx_callee_edx), 0u);
    }
    return;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define YkWndPartyList_OnDrawPrimitive(a0, a1, a2, a3, a4, a5) YkWndPartyList_OnDrawPrimitive((uintptr_t)(uintptr_t)(a0), (uintptr_t)(uintptr_t)(a1), (a2), (uintptr_t *)(uintptr_t)(a4), (uintptr_t *)(uintptr_t)(a5))
