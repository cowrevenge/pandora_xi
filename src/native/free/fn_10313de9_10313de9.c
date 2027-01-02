/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10313de9 */
#define XI_TYPED
#include "fn_10313de9_10313de9.h"
#include "free_ftell_lk_10313e0b_10313e0b.h"
#include "free_lock_file_103171ad_103171ad.h"
#include "free_unlock_file_103171ff_103171ff.h"

void fn_10313de9(uintptr_t param_1, uintptr_t in_ebx, uintptr_t in_edi, uintptr_t in_esi, uintptr_t in_zf, uintptr_t *out_eax, uintptr_t *out_ecx, uintptr_t *out_edx)
{
    XI_ENTER
    uintptr_t pnx_callee_ebp = 0u;
    uintptr_t pnx_callee_ebx = 0u;
    uintptr_t pnx_callee_ecx = 0u;
    uintptr_t pnx_callee_edi = 0u;
    uintptr_t pnx_callee_esi = 0u;
    uint32_t uVar1;
    *out_eax = (uintptr_t)((struct x_menu_conf1 *)(XI_AT(-16) free_lock_file_103171ad(in_esi, 0u, in_ebx, in_edi, (*out_edx), in_esi, out_eax, out_edx)));
    uVar1 = (uint32_t)(XI_AT(-20) free_ftell_lk_10313e0b(0u, (*out_ecx), (uintptr_t)((struct x_menu_conf1 *)(*out_eax)), in_ebx, in_edi, (*out_edx), in_esi, in_zf, (uintptr_t *)in_ebx, (struct o_10313e0b_9 *)in_edi, in_esi, in_esi, out_eax, &pnx_callee_ebp, &pnx_callee_ebx, &pnx_callee_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi));
    *out_eax = (XI_AT(-24) free_unlock_file_103171ff(0u, in_esi, (*out_edx), out_eax, out_edx));
    *out_eax = uVar1;
    return;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define fn_10313de9(a0, a1, a2, a3, a4, a5, a6, a7, a8) (XI_SP(a5) fn_10313de9((uintptr_t)(uintptr_t)(a0), (uintptr_t)(uintptr_t)(a1), (uintptr_t)(uintptr_t)(a2), (uintptr_t)(uintptr_t)(a3), (uintptr_t)(uintptr_t)(a4), (uintptr_t *)(uintptr_t)(a6), (uintptr_t *)(uintptr_t)(a7), (uintptr_t *)(uintptr_t)(a8)))
