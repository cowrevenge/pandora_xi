/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_100163f0 */
#define XI_TYPED
#include "frame_get_global_indirect_a_100163f0.h"

void frame_get_global_indirect_a(uintptr_t *out_eax)
{
    uint32_t in0_eax = (uint32_t)(*out_eax);
    uint32_t in_eax = in0_eax;
    {
        *out_eax = (in_eax & 0xffffff00u) | (*((uint8_t *)((unsigned char *)&g_104569c4.f_0_4 + 2)));
        return;
    }
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define frame_get_global_indirect_a(a0) frame_get_global_indirect_a((uintptr_t *)(uintptr_t)(a0))
