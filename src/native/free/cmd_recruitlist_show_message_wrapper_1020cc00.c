/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_1020cc00 */
#define XI_TYPED
#include "cmd_recruitlist_show_message_wrapper_1020cc00.h"
#include "YkWndSearchList_fn_1020c3e0_1020c3e0.h"

void cmd_recruitlist_show_message_wrapper(uint32_t arg2, uintptr_t in_eax, uintptr_t in_edx, uintptr_t *out_edx)
{
    XI_ENTER
    uintptr_t pnx_callee_eax = 0u;
    uintptr_t ecx;
    uintptr_t edx = in_edx;
    uintptr_t t1;
    if (((uint8_t)arg2) == 0u)
    {
        goto L_1020cc22;
    }
    if (g_10664494 == 0)
    {
        ecx = g_10664494;
        edx = in_edx;
    }
    else
    {
        ecx = g_10664494;
        *out_edx = in_edx;
        (XI_AT(-4) YkWndSearchList_fn_1020c3e0(in_eax, edx, &pnx_callee_eax, out_edx));
        t1 = (*out_edx);
        ecx = g_10664494;
        edx = t1;
    }
    *out_edx = edx;
    (void)XI_CALL_AT(0, (uintptr_t)((struct o_101d1e90_v190 *)(*((uintptr_t *)ecx)))->f_74, 0x10u, (uintptr_t)0u, (uintptr_t)0u, (uintptr_t)0u, 3u, (uintptr_t)(*((uintptr_t *)ecx)), (uintptr_t)((uintptr_t *)ecx), (uintptr_t)edx);
    return;
L_1020cc22:;
    return;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define cmd_recruitlist_show_message_wrapper(a0, a1, a2, a3, a4) (XI_SP(a3) cmd_recruitlist_show_message_wrapper((a0), (uintptr_t)(uintptr_t)(a1), (uintptr_t)(uintptr_t)(a2), (uintptr_t *)(uintptr_t)(a4)))
