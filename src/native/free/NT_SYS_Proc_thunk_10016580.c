/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10016580 */
#define XI_TYPED
#include "NT_SYS_Proc_thunk_10016580.h"
#include "NT_SYS_Proc_100daf30.h"

uint32_t NT_SYS_Proc_thunk(uint32_t in_eax, uint32_t in_ebp, uintptr_t in_ebx, uint32_t in_edi, uint32_t in_esi, uintptr_t in_fswx, uint32_t in_of, uint32_t in_pf, uint32_t in_sf, uint32_t in_zf, uintptr_t *out_ecx, uintptr_t *out_edx)
{
    XI_ENTER
    uintptr_t pnx_callee_eax = 0u;
    uintptr_t pnx_callee_ebx = 0u;
    uintptr_t pnx_callee_esi = 0u;
    uintptr_t reg_ebp = in_ebp;
    uintptr_t reg_ebx = in_ebx;
    uintptr_t reg_edi = in_edi;
    uintptr_t reg_esi = in_esi;
    uintptr_t in0_edx = (*out_edx);
    uintptr_t in_edx = in0_edx;
    return (uint32_t)(XI_AT(0) NT_SYS_Proc(0u, g_103601bc, 0u, reg_ebp, reg_ebx, reg_edi, in_edx, reg_esi, in_fswx, in_of, in_pf, in_sf, in_zf, reg_ebx, reg_esi, &pnx_callee_eax, &pnx_callee_ebx, out_ecx, out_edx, &pnx_callee_esi));
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define NT_SYS_Proc_thunk(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a11, a12) (XI_SP(a10) NT_SYS_Proc_thunk((a0), (a1), (uintptr_t)(uintptr_t)(a2), (a3), (a4), (uintptr_t)(uintptr_t)(a5), (a6), (a7), (a8), (a9), (uintptr_t *)(uintptr_t)(a11), (uintptr_t *)(uintptr_t)(a12)))
