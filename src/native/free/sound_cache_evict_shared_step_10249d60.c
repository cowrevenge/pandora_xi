/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10249d60 */
#define XI_TYPED
#include "sound_cache_evict_shared_step_10249d60.h"
#include "operator_delete_10311bf0.h"
#include "sound_cache_evict_shared_step_shared_step_10249cb0.h"

void sound_cache_evict_shared_step(struct o_1010b4a0_v126 *param_1, uintptr_t *out_eax, uintptr_t *out_ecx, uintptr_t *out_edx)
{
    XI_ENTER
    uintptr_t pnx_callee_ecx = 0u;
    *out_eax = (sound_cache_evict_shared_step_shared_step((*out_eax)), 0u);
    param_1->f_4 = 0xffffffff;
    param_1->f_8 = 0;
    *out_eax = (XI_AT(-16) operator_delete(param_1->f_0, out_eax, &pnx_callee_ecx));
    param_1->f_0 = 0;
    return;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define sound_cache_evict_shared_step(a0, a1, a2, a3, a4) (XI_SP(a1) sound_cache_evict_shared_step((struct o_1010b4a0_v126 *)(uintptr_t)(a0), (uintptr_t *)(uintptr_t)(a2), (uintptr_t *)(uintptr_t)(a3), (uintptr_t *)(uintptr_t)(a4)))
