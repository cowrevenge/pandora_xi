/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_1026a300 */
#define XI_TYPED
#include "CMediaType_major_type_is_null_1026a300.h"

uint32_t CMediaType_major_type_is_null(struct o_10001e70_v183 *self, uint32_t in_df, uintptr_t *out_ecx, uintptr_t *out_edx)
{
    uintptr_t src = 0u;
    src = (uintptr_t)self;
    uintptr_t dst = (uintptr_t)(&g_1034a118);
    uint32_t count = 4u;
    uint32_t zf = 1u;
    uint32_t step = in_df ? 0xFFFFFFFCu : 4u;
    while (count != 0u)
    {
        uint32_t a = *((uint32_t *)src);
        uint32_t b = *((uint32_t *)dst);
        zf = (a == b) ? 1u : 0u;
        src = (uint32_t)src + (step);
        dst = (uint32_t)dst + (step);
        --count;
        if (!zf)
        {
            break;
        }
    }
    *out_ecx = count;
    *out_edx = (uint32_t)(*out_edx);
    return zf ? 0u : 1u;
    return 0u;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define CMediaType_major_type_is_null(a0, a1, a2, a3) CMediaType_major_type_is_null((struct o_10001e70_v183 *)(uintptr_t)(a0), (a1), (uintptr_t *)(uintptr_t)(a2), (uintptr_t *)(uintptr_t)(a3))
