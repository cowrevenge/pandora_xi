/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10026ed0 */
#define XI_TYPED
#include "vec3_logic_small_10026ed0.h"

uint32_t vec3_logic_small(struct o_100033c0_v18 *dest, struct o_100033c0_v18 *src, uintptr_t *out_eax, uintptr_t *out_ecx, uintptr_t *out_edx)
{
    uint32_t edx = 0u;
    uint32_t eax = 0u;
    edx = src->f_0;
    dest->f_0 = edx;
    eax = src->f_4;
    dest->f_4 = eax;
    *out_eax = eax;
    *out_ecx = (uintptr_t)dest;
    *out_edx = edx;
    return eax;
    return eax;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define vec3_logic_small(a0, a1, a2, a3, a4) vec3_logic_small((struct o_100033c0_v18 *)(uintptr_t)(a0), (struct o_100033c0_v18 *)(uintptr_t)(a1), (uintptr_t *)(uintptr_t)(a2), (uintptr_t *)(uintptr_t)(a3), (uintptr_t *)(uintptr_t)(a4))
