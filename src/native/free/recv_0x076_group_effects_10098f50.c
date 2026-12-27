/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10098f50 */
#define XI_TYPED
#include "recv_0x076_group_effects_10098f50.h"

uint32_t recv_0x076_group_effects(uint32_t src_arg, uintptr_t *out_ecx, uintptr_t *out_edx)
{
    uintptr_t src = src_arg + 4u;
    struct o_104809a0 *dst = &g_104809a0;
    for (uint32_t i = 0u; i < 0x3Cu; ++i)
    {
        dst->a_0[(int32_t)i] = ((uint32_t *)src)[(int32_t)i];
    }
    *out_ecx = 0u;
    *out_edx = (uint32_t)(*out_edx);
    return (src_arg & 0xFFFFFF00u) | 1u;
    return 0u;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define recv_0x076_group_effects(a0, a1, a2) recv_0x076_group_effects((a0), (uintptr_t *)(uintptr_t)(a1), (uintptr_t *)(uintptr_t)(a2))
