/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_10246a10.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "sound_stream_alloc_buffers_10246a10.h"
#include "Allocator_Generic_10311bfb.h"
#include "sound_stream_alloc_buffers_inner_step_10246a40.h"

void sound_stream_alloc_buffers(unsigned char *self, uint32_t arg1, uint32_t in_eax, uint32_t in_edx, uint32_t in_esi, uint32_t pnx_sp0_src, uint32_t *out_ecx, uint32_t *out_edx)
{
    uint32_t pnx_callee_eax = 0u;
    unsigned char *const pnx_sp0 = XI_PTR(unsigned char *, pnx_sp0_src);
    uint32_t pnx_esp = pnx_sp0_src;
uint32_t t1;
    uint32_t t2;
    uint32_t t3;
    uint32_t t4;
    uint32_t t5;
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x0u);
    t1 = Allocator_Generic(0x1000u, (pnx_esp - 0x8u), &pnx_callee_eax, (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx));
    t2 = (*out_ecx);
    t3 = (*out_edx);
    xi_st32(self + (4), (uint32_t)(t1));
    pnx_esp = pnx_sp0_src - 0x4u;
    t4 = Allocator_Generic(0x1000u, (pnx_esp - 0x10u), &pnx_callee_eax, (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx));
    t5 = (*out_edx);
    xi_st32(self + (12), (uint32_t)(t4));
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x0u);
    (sound_stream_alloc_buffers_inner_step((unsigned char *)(uintptr_t)(uintptr_t)(self), arg1, in_eax, 0u, t5, in_esi, (pnx_esp - 0x8u)), 0u);
    return;
}
