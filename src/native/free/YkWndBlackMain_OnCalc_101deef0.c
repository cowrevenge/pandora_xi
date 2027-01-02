/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_101deef0 */
#define XI_TYPED
#include "YkWndBlackMain_OnCalc_101deef0.h"
#include "YkWndBlackMain_YkWndBlackMain_MakeList_101decc0.h"
#include "YkWndBlackMain_fn_100e0a20_100e0a20.h"

void YkWndBlackMain_OnCalc(uint32_t param_1, uint32_t in_eax, uintptr_t in_ebp, uintptr_t in_ebx, uintptr_t in_edi, struct o_101deef0_5 *in_esi, uintptr_t *out_ecx, uintptr_t *out_edx, uintptr_t *out_esi)
{
    XI_ENTER
    uintptr_t pnx_callee_eax = 0u;
    uintptr_t pnx_callee_ebp = 0u;
    uintptr_t pnx_callee_ebx = 0u;
    uintptr_t pnx_callee_ecx = 0u;
    uintptr_t pnx_callee_edi = 0u;
    uintptr_t pnx_callee_esi = 0u;
    *out_esi = (uint32_t)(*out_ecx);
    uintptr_t iVar1;
    iVar1 = (YkWndBlackMain_fn_100e0a20(&pnx_callee_eax), pnx_callee_eax);
    if (iVar1 != 0)
    {
        ((XI_AT(-8) YkWndBlackMain_YkWndBlackMain_MakeList(0u, (struct o_101decc0_1 *)in_esi, in_ebp, in_ebx, in_edi, (*out_edx), (uintptr_t)in_esi, in_ebp, (struct o_101decc0_8 *)in_ebx, in_edi, (struct o_101decc0_1 *)in_esi, &pnx_callee_eax, &pnx_callee_ebp, &pnx_callee_ebx, &pnx_callee_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi)), pnx_callee_eax);
    }
    return;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define YkWndBlackMain_OnCalc(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9) (XI_SP(a6) YkWndBlackMain_OnCalc((a0), (a1), (uintptr_t)(uintptr_t)(a2), (uintptr_t)(uintptr_t)(a3), (uintptr_t)(uintptr_t)(a4), (struct o_101deef0_5 *)(uintptr_t)(a5), (uintptr_t *)(uintptr_t)(a7), (uintptr_t *)(uintptr_t)(a8), (uintptr_t *)(uintptr_t)(a9)))
