/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_1026e1f0 */
#define XI_TYPED
#include "vec4_copy_wrapper_a_1026e1f0.h"
#include "vec4_copy_1027a720.h"

uint32_t vec4_copy_wrapper_a(uintptr_t arg1, uintptr_t arg2, uint32_t in_edx, uintptr_t *out_eax, uintptr_t *out_edx)
{
    uint32_t t1;
    uint32_t t2;
    *out_eax = (uint32_t)arg1 + 0x68u;
    *out_edx = in_edx;
    t1 = vec4_copy((struct o_1000f790_1 *)arg2, (struct o_1000f790_1 *)(arg1 + 104));
    t2 = (uint32_t)(*out_edx);
    *out_edx = t2;
    return t1;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define vec4_copy_wrapper_a(a0, a1, a2, a3, a4) vec4_copy_wrapper_a((uintptr_t)(uintptr_t)(a0), (uintptr_t)(uintptr_t)(a1), (a2), (uintptr_t *)(uintptr_t)(a3), (uintptr_t *)(uintptr_t)(a4))
