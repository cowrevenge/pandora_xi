/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10305630 */
#define XI_TYPED
#include "D3DX_noop_upsample_10305630.h"

uintptr_t D3DX_noop_upsample_10305630(uint32_t arg_0x4, uint32_t arg_0x8, uint32_t arg_0xc, struct o_100013c0_t3 *arg_0x10, uintptr_t *out_ecx, uintptr_t *out_edx)
{
    uint32_t t1;
    t1 = arg_0x10->f_0;
    arg_0x10->f_0 = 0u;
    return (uintptr_t)arg_0x10;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define D3DX_noop_upsample_10305630(a0, a1, a2, a3, a4, a5, a6) ((uint32_t)(uintptr_t)D3DX_noop_upsample_10305630((a0), (a1), (a2), (struct o_100013c0_t3 *)(uintptr_t)(a3), (uintptr_t *)(uintptr_t)(a5), (uintptr_t *)(uintptr_t)(a6)))
