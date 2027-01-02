/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10324641 */
#define XI_TYPED
#include "fn_10324641_10324641.h"
#include "free_lock_file_103171ad_103171ad.h"
#include "free_ungetc_lk_1032466a_1032466a.h"
#include "free_unlock_file_103171ff_103171ff.h"

void fn_10324641(uintptr_t param_1, uintptr_t param_2, uintptr_t *out_eax, uintptr_t *out_ecx, uintptr_t *out_edx)
{
    XI_ENTER
    uint32_t uVar1;
    *out_eax = (XI_AT(-12) free_lock_file_103171ad(param_2, 0u, 0u, 0u, (*out_edx), 0u, out_eax, out_edx));
    uVar1 = (XI_AT(-20) free_ungetc_lk_1032466a(param_1, (struct o_1032466a_1 *)param_2, (*out_eax), (*out_edx), out_edx));
    *out_eax = (XI_AT(-24) free_unlock_file_103171ff(0u, param_2, (*out_edx), out_eax, out_edx));
    *out_eax = uVar1;
    return;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define fn_10324641(a0, a1, a2, a3, a4, a5) (XI_SP(a2) fn_10324641((uintptr_t)(uintptr_t)(a0), (uintptr_t)(uintptr_t)(a1), (uintptr_t *)(uintptr_t)(a3), (uintptr_t *)(uintptr_t)(a4), (uintptr_t *)(uintptr_t)(a5)))
