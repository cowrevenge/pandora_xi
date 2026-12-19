/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_10311bfb.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "Allocator_Generic_10311bfb.h"

uint32_t Allocator_Generic(uint32_t size, uint32_t in_eax, uint32_t in_edx, uint32_t *out_edx)
{
uint32_t eax;
    uint32_t edx;

    /* Original pushes 1, then size, then calls __nh_malloc(size, 1) as cdecl. */
    pnx_gcall(0x10312fe8u, 0x0u, 0u, 0u, 0u, 2u, (uint32_t)(uintptr_t)(size), 1u);

    /* The original leaves eax and edx exactly as the callee left them. */
    eax = in_eax;
    edx = in_edx;
    *out_edx = edx;

    return eax;
    return eax;
}
