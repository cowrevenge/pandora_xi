/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10313d30 */
#define XI_TYPED
#include "fn_10313d30_10313d30.h"
#include "free_fseek_lk_10313d5c_10313d5c.h"
#include "free_lock_file_103171ad_103171ad.h"
#include "free_unlock_file_103171ff_103171ff.h"

void fn_10313d30(uintptr_t param_1, uintptr_t param_2, uintptr_t param_3, uintptr_t *out_eax, uintptr_t *out_ecx, uintptr_t *out_edx)
{
    XI_ENTER
    uintptr_t pnx_callee_ecx = 0u;
    uint32_t uVar1;
    *out_eax = (XI_AT(-16) free_lock_file_103171ad(param_1, 0u, 0u, 0u, (*out_edx), 0u, out_eax, out_edx));
    uVar1 = (XI_AT(-28) free_fseek_lk_10313d5c((void *)(*out_ecx), (struct o_10313d5c_1 *)param_1, param_3, param_3, 0u, (*out_edx), 0u, 0u, param_2, &pnx_callee_ecx, out_edx));
    *out_eax = (XI_AT(-32) free_unlock_file_103171ff(0u, param_1, (*out_edx), out_eax, out_edx));
    *out_eax = uVar1;
    return;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define fn_10313d30(a0, a1, a2, a3, a4, a5, a6) (XI_SP(a3) fn_10313d30((uintptr_t)(uintptr_t)(a0), (uintptr_t)(uintptr_t)(a1), (uintptr_t)(uintptr_t)(a2), (uintptr_t *)(uintptr_t)(a4), (uintptr_t *)(uintptr_t)(a5), (uintptr_t *)(uintptr_t)(a6)))
