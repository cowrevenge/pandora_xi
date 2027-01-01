/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_10249d60.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "sound_cache_evict_shared_step_10249d60.h"
#include "operator_delete_10311bf0.h"
#include "sound_cache_evict_shared_step_shared_step_10249cb0.h"

void sound_cache_evict_shared_step(uint32_t *param_1, uint32_t pnx_sp0_src, uint32_t *out_eax, uint32_t *out_ecx, uint32_t *out_edx)
{
    uint32_t pnx_callee_eax = 0u;
    uint32_t reg_esi = 0u;
    uint32_t in0_edx = (*out_edx);
    uint32_t in_edx = in0_edx;
    uint32_t in_esi = 0u;
    uint32_t eax;
    uint32_t edx;
    uint32_t t1;
    uint32_t t2;
    uint32_t t3;
    uint32_t t4;

    t1 = xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(param_1) + 8u));
    *out_eax = t1;
    *out_edx = in_edx;
    t2 = sound_cache_evict_shared_step_shared_step(t1, (*out_eax));
    t3 = (*out_edx);
    eax = t2;
    edx = t3;
    t4 = xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(param_1)));
    xi_st32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(param_1) + 4u), (uint32_t)(0xffffffffu));
    xi_st32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(param_1) + 8u), (uint32_t)(0u));
    operator_delete(t4, (pnx_sp0_src - 0x10u), &pnx_callee_eax, out_ecx);
    xi_st32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(param_1)), (uint32_t)(0u));
    reg_esi = in_esi;
    return;
}
