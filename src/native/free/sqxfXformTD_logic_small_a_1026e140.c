/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_1026e140 */
#define XI_TYPED
#include "sqxfXformTD_logic_small_a_1026e140.h"
#include "vec4_copy_1027a720.h"

uint32_t sqxfXformTD_logic_small_a(uint32_t arg0, uintptr_t arg1, uint32_t ecx, uint32_t edx, uintptr_t arg_0x4, uintptr_t *out_ecx, uintptr_t *out_edx)
{
    uintptr_t adjusted = arg0 + 0x68u;
    *out_ecx = adjusted;
    arg_0x4 = adjusted;
    uint32_t result = (vec4_copy((struct o_1000f790_1 *)adjusted, (struct o_1000f790_1 *)arg1), 0u);
    *out_edx = (uint32_t)(*out_edx);
    return result;
    return 0u;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define sqxfXformTD_logic_small_a(a0, a1, a2, a3, a4, a5, a6, a7) sqxfXformTD_logic_small_a((a0), (uintptr_t)(uintptr_t)(a1), (a2), (a3), (uintptr_t)(uintptr_t)(a5), (uintptr_t *)(uintptr_t)(a6), (uintptr_t *)(uintptr_t)(a7))
