/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10129b80 */
#define XI_TYPED
#include "CTkMsgWinData_CTkMsgWinData_line_is_target_kind_10129b80.h"
#include "CTkMsgWinData_fn_10129bb0_10129bb0.h"

uint32_t CTkMsgWinData_CTkMsgWinData_line_is_target_kind(uint32_t arg1, uint32_t in_eax, uintptr_t in_edx, uintptr_t *out_ecx, uintptr_t *out_edx)
{
    XI_ENTER
    uintptr_t pnx_callee_esi = 0u;
    uint32_t t1;
    uintptr_t t2;
    if (((int8_t)(arg1 >> 8u)) >= 0)
    {
        goto L_10129b8d;
    }
    return arg1 & 0xffffff00u;
L_10129b8d:;
    t1 = (XI_AT(-20) CTkMsgWinData_fn_10129bb0((uint8_t)arg1, 0u, 0xbbu, 0xbcu, in_eax, in_edx, 0u, out_ecx, out_edx, &pnx_callee_esi));
    t2 = (*out_edx);
    *out_edx = t2;
    return t1;
    return 0u;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define CTkMsgWinData_CTkMsgWinData_line_is_target_kind(a0, a1, a2, a3, a4, a5) (XI_SP(a3) CTkMsgWinData_CTkMsgWinData_line_is_target_kind((a0), (a1), (uintptr_t)(uintptr_t)(a2), (uintptr_t *)(uintptr_t)(a4), (uintptr_t *)(uintptr_t)(a5)))
