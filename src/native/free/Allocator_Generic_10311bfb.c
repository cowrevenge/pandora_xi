/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_10311bfb.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "Allocator_Generic_10311bfb.h"
#include "free_nh_malloc_10312fe8_10312fe8.h"

uint32_t Allocator_Generic(uint32_t size, uint32_t pnx_sp0_src, uint32_t *out_eax, uint32_t *out_ecx, uint32_t *out_edx)
{
    uint32_t pnx_esp = pnx_sp0_src;
uint32_t eax;
    uint32_t edx;

    /* Original pushes 1, then size, then calls __nh_malloc(size, 1) as cdecl. */
    *out_eax = free_nh_malloc_10312fe8(XI_CAST(unsigned char *, (*out_ecx)), size, 1u, eax, edx, (pnx_esp - 0xcu), (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_edx));

    /* The original leaves eax and edx exactly as the callee left them. */
    eax = (*out_eax);
    edx = (*out_edx);
    *out_edx = edx;

    return eax;
    return eax;
}
