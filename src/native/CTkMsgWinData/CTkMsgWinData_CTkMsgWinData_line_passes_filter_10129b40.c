/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10129b40 */
#define XI_TYPED
#include "CTkMsgWinData_CTkMsgWinData_line_passes_filter_10129b40.h"
#include "CTkMsgWinData_fn_10129bb0_10129bb0.h"

uintptr_t CTkMsgWinData_CTkMsgWinData_line_passes_filter(uint32_t arg1, uintptr_t in_eax, uintptr_t in_edx, uintptr_t *out_ecx, uintptr_t *out_edx)
{
    XI_ENTER
    uintptr_t pnx_callee_esi = 0u;
    uintptr_t eax;
    uintptr_t edx;
    uintptr_t t1;
    uintptr_t t2;
    if (((struct o_10129b40_v3 *)g_10621940)->f_4d != 0u)
    {
        edx = ((uint32_t)in_edx & 0xffffff00u) | ((struct o_10129b40_v3 *)g_10621940)->f_4d;
        goto L_10129b51;
    }
    eax = g_10621940;
    edx = ((uint32_t)in_edx & 0xffffff00u) | ((struct o_10129b40_v3 *)g_10621940)->f_4d;
    *out_edx = (uint32_t)edx;
    return ((uint32_t)eax & 0xffffff00u) | 1u;
L_10129b51:;
    if (((int8_t)(arg1 >> 8u)) >= 0)
    {
        goto L_10129b5e;
    }
    *out_edx = edx;
    return (arg1 & 0xffffff00u) | 1u;
L_10129b5e:;
    t1 = (XI_AT(-20) CTkMsgWinData_fn_10129bb0(0xbau, (uint8_t)arg1, 1u, 0xb9u, in_eax, edx, 0u, out_ecx, out_edx, &pnx_callee_esi));
    t2 = (*out_edx);
    *out_edx = t2;
    return ((uint32_t)t1 & 0xffffff00u) | (((uint8_t)t1) != 0u);
    return eax;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define CTkMsgWinData_CTkMsgWinData_line_passes_filter(a0, a1, a2, a3, a4, a5) ((uint32_t)(uintptr_t)(XI_SP(a3) CTkMsgWinData_CTkMsgWinData_line_passes_filter((a0), (uintptr_t)(uintptr_t)(a1), (uintptr_t)(uintptr_t)(a2), (uintptr_t *)(uintptr_t)(a4), (uintptr_t *)(uintptr_t)(a5))))
