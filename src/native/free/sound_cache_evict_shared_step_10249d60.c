/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10249d60 */
#define XI_TYPED
#include "sound_cache_evict_shared_step_10249d60.h"
#include "operator_delete_10311bf0.h"
#include "sound_cache_evict_shared_step_shared_step_10249cb0.h"

void sound_cache_evict_shared_step(struct o_10249d60_0 *param_1, uintptr_t *out_eax, uintptr_t *out_ecx, uintptr_t *out_edx)
{
    XI_ENTER
    uintptr_t pnx_callee_eax = 0u;
    uint32_t reg_esi = 0u;
    uintptr_t in0_edx = (*out_edx);
    uintptr_t in_edx = in0_edx;
    uint32_t in_esi = 0u;
    uintptr_t eax;
    uintptr_t edx;
    uintptr_t t1;
    uintptr_t t2;
    uintptr_t t3;
    uintptr_t t4;
    t1 = param_1->f_8;
    *out_eax = t1;
    *out_edx = in_edx;
    t2 = sound_cache_evict_shared_step_shared_step(t1, (*out_eax));
    t3 = (*out_edx);
    eax = t2;
    edx = t3;
    t4 = param_1->f_0;
    param_1->f_4 = 0xffffffffu;
    param_1->f_8 = 0u;
    (XI_AT(-16) operator_delete(t4, &pnx_callee_eax, out_ecx));
    param_1->f_0 = 0u;
    reg_esi = in_esi;
    return;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define sound_cache_evict_shared_step(a0, a1, a2, a3, a4) (XI_SP(a1) sound_cache_evict_shared_step((struct o_10249d60_0 *)(uintptr_t)(a0), (uintptr_t *)(uintptr_t)(a2), (uintptr_t *)(uintptr_t)(a3), (uintptr_t *)(uintptr_t)(a4)))
