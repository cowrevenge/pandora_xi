/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10127ee0 */
#define XI_TYPED
#include "CTkMsgWinData_fn_10127ee0_10127ee0.h"

/* not converted yet: CTkMsgWinData_fn_10127f00 */
#ifdef XI_JUDGE32
#include "CTkMsgWinData_fn_10127f00_10127f00.h"
#define CTkMsgWinData_fn_10127f00(a0, a1, a2, a3) (CTkMsgWinData_fn_10127f00)((struct CTkMsgWinData *)(uintptr_t)(a0), (uint32_t *)(uintptr_t)(a1), (uint32_t *)(uintptr_t)(a2), (uint32_t *)(uintptr_t)(a3))
#else
extern void CTkMsgWinData_fn_10127f00(uintptr_t, uintptr_t *, uintptr_t *, uintptr_t *);
#endif
void CTkMsgWinData_fn_10127ee0(struct x_XiDateTime *param_1, uintptr_t *out_eax, uintptr_t *out_edx)
{
    uintptr_t pnx_callee_eax = 0u;
    uintptr_t pnx_callee_ecx = 0u;
    uintptr_t pnx_callee_edx = 0u;
    (CTkMsgWinData_fn_10127f00((uintptr_t)param_1, &pnx_callee_eax, &pnx_callee_ecx, &pnx_callee_edx), 0u);
    *out_eax = (uintptr_t)param_1;
    return;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define CTkMsgWinData_fn_10127ee0(a0, a1, a2) CTkMsgWinData_fn_10127ee0((struct x_XiDateTime *)(uintptr_t)(a0), (uintptr_t *)(uintptr_t)(a1), (uintptr_t *)(uintptr_t)(a2))
