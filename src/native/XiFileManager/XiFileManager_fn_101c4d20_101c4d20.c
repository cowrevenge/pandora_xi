/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_101c4d20 */
#define XI_TYPED
#include "XiFileManager_fn_101c4d20_101c4d20.h"
#include "XiFileImpl_scan_user_dirs_for_is_dat_101c2fd0.h"

void XiFileManager_fn_101c4d20(uint32_t in_cf, uintptr_t in_df, uintptr_t in_eax, uintptr_t in_ebp, uintptr_t in_ebx, uintptr_t in_edi, uintptr_t in_esi, uint32_t in_of, uint32_t in_pf, uint32_t in_sf, uint32_t in_zf, uintptr_t arg_0x4, uintptr_t *out_ecx, uintptr_t *out_edx)
{
    XI_ENTER
    uintptr_t pnx_callee_eax = 0u;
    uintptr_t pnx_callee_ebp = 0u;
    uintptr_t pnx_callee_ebx = 0u;
    uintptr_t pnx_callee_ecx = 0u;
    uintptr_t pnx_callee_edi = 0u;
    uintptr_t pnx_callee_esi = 0u;
    (XI_AT(0) XiFileImpl_scan_user_dirs_for_is_dat(0u, (uintptr_t)((struct o_101c4d20_13 *)(*out_ecx)), (uintptr_t)((struct o_101c4d20_13 *)(*out_ecx)), (*out_edx), in_eax, arg_0x4, in_cf, in_df, in_ebp, in_ebx, in_edi, in_esi, in_of, in_pf, in_sf, in_zf, (uint32_t)in_ebp, (struct o_101c2fd0_17 *)in_ebx, in_edi, in_esi, &pnx_callee_eax, &pnx_callee_ebp, &pnx_callee_ebx, &pnx_callee_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi));
    return;
    return;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define XiFileManager_fn_101c4d20(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a11, a12, a13, a14) (XI_SP(a11) XiFileManager_fn_101c4d20((a0), (uintptr_t)(uintptr_t)(a1), (uintptr_t)(uintptr_t)(a2), (uintptr_t)(uintptr_t)(a3), (uintptr_t)(uintptr_t)(a4), (uintptr_t)(uintptr_t)(a5), (uintptr_t)(uintptr_t)(a6), (a7), (a8), (a9), (a10), (uintptr_t)(uintptr_t)(a12), (uintptr_t *)(uintptr_t)(a13), (uintptr_t *)(uintptr_t)(a14)))
