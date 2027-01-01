/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10202410 */
#define XI_TYPED
#include "YkWndPartyList_OnDrawPrimitive_10202410.h"
#include "CTkLoot_GetCurLootSlotNo_1013f000.h"
#include "draw_string_101c9780.h"

void YkWndPartyList_OnDrawPrimitive(uintptr_t param_1, uintptr_t param_2, uintptr_t in_eax, uintptr_t *out_ecx, uintptr_t *out_edx)
{
    XI_ENTER
    uintptr_t pnx_callee_eax = 0u;
    uintptr_t reg_eax = in_eax;
    uintptr_t reg_ebp = 0u;
    uintptr_t reg_ebx = 0u;
    uintptr_t reg_edi = 0u;
    uintptr_t reg_esi = 0u;
    uintptr_t in0_edx = (*out_edx);
    uintptr_t in_edx = in0_edx;
    uint32_t eax;
    uintptr_t edx;
    uint32_t t1;
    uintptr_t t2;
    *out_edx = in_edx;
    {
        pnx_callee_eax = in_eax;
        t1 = (CTkLoot_GetCurLootSlotNo((struct o_1013f000_0 *)g_10578214, &pnx_callee_eax), (uint32_t)pnx_callee_eax);
    }
    t2 = (*out_edx);
    eax = t1;
    edx = t2;
    if (((uint16_t)eax) != 0xffffu)
    {
        {
            pnx_callee_eax = reg_eax;
            ((XI_AT(-20) draw_string(param_1, param_2, (uintptr_t)(&g_10385414), 0x80806010u, reg_ebp, reg_ebx, reg_edi, reg_esi, 0u, 0u, 0u, 0u, 0u, &pnx_callee_eax, out_ecx, out_edx)), pnx_callee_eax);
        }
    }
    return;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define YkWndPartyList_OnDrawPrimitive(a0, a1, a2, a3, a4, a5) (XI_SP(a3) YkWndPartyList_OnDrawPrimitive((uintptr_t)(uintptr_t)(a0), (uintptr_t)(uintptr_t)(a1), (uintptr_t)(uintptr_t)(a2), (uintptr_t *)(uintptr_t)(a4), (uintptr_t *)(uintptr_t)(a5)))
