/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_10246a10.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "sound_stream_alloc_buffers_10246a10.h"
#include "Allocator_Generic_10311bfb.h"
#include "sound_stream_alloc_buffers_inner_step_10246a40.h"

void sound_stream_alloc_buffers(unsigned char *self, uint32_t arg1, uint32_t in_eax, uint32_t in_edx, uint32_t in_esi, uint32_t *out_ecx, uint32_t *out_edx)
{
    unsigned char pnx_frame[72];
    memset(pnx_frame, 0, sizeof pnx_frame);
    unsigned char *const pnx_sp0 = pnx_frame + 32;
uint32_t t1;
    uint32_t t2;
    uint32_t t3;
    uint32_t t4;
    uint32_t t5;
    xi_st32(pnx_sp0 + (0), xi_ld32(pnx_sp0 + (-4)));
    t1 = Allocator_Generic(0x1000u, in_eax, in_edx, (uint32_t *)(uintptr_t)(out_edx));
    t2 = (*out_ecx);
    t3 = (*out_edx);
    xi_st32(self + (4), (uint32_t)(t1));
    xi_st32(pnx_sp0 + (4), xi_ld32(pnx_sp0 + (0)));
    t4 = Allocator_Generic(0x1000u, in_eax, t3, (uint32_t *)(uintptr_t)(out_edx));
    t5 = (*out_edx);
    xi_st32(self + (12), (uint32_t)(t4));
    xi_st32(pnx_sp0 + (0), xi_ld32(pnx_sp0 + (-4)));
    (sound_stream_alloc_buffers_inner_step((unsigned char *)(uintptr_t)(uintptr_t)(self), arg1, 0u, 0u, t5, 0u), 0u);
    return;
}
