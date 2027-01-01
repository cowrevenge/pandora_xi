/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_101f86b0 */
#define XI_TYPED
#include "YkWindows_AddMessage32_101f86b0.h"
#include "CTkMsgWinData_CTkMsgWinData_AddErrMsg_10129d90.h"

void YkWindows_AddMessage32(uintptr_t in_cf, uintptr_t in_df, uintptr_t in_ebp, uintptr_t in_ebx, uintptr_t in_edi, uintptr_t in_esi, uint32_t in_of, uint32_t in_pf, uint32_t in_sf, uint32_t in_zf, uintptr_t *out_eax, uintptr_t *out_ecx, uintptr_t *out_edx)
{
    XI_ENTER
    uintptr_t pnx_callee_eax = 0u;
    uintptr_t pnx_callee_edi = 0u;
    uintptr_t pnx_callee_esi = 0u;
    uintptr_t reg_ebp = in_ebp;
    uintptr_t reg_ebx = in_ebx;
    uintptr_t reg_edi = in_edi;
    uintptr_t reg_esi = in_esi;
    {
        pnx_callee_eax = (*out_eax);
        (XI_AT(-8) CTkMsgWinData_CTkMsgWinData_AddErrMsg(0u, (struct o_100a31d0_v56 *)g_10578158, 0x20u, 0u, in_cf, in_df, reg_ebp, reg_ebx, reg_edi, (*out_edx), reg_esi, in_of, in_pf, in_sf, in_zf, (struct o_100a31d0_v56 *)reg_edi, &pnx_callee_eax, out_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi));
    }
    return;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define YkWindows_AddMessage32(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a11, a12, a13) (XI_SP(a10) YkWindows_AddMessage32((uintptr_t)(uintptr_t)(a0), (uintptr_t)(uintptr_t)(a1), (uintptr_t)(uintptr_t)(a2), (uintptr_t)(uintptr_t)(a3), (uintptr_t)(uintptr_t)(a4), (uintptr_t)(uintptr_t)(a5), (a6), (a7), (a8), (a9), (uintptr_t *)(uintptr_t)(a11), (uintptr_t *)(uintptr_t)(a12), (uintptr_t *)(uintptr_t)(a13)))
