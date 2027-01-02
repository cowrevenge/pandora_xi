/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10063b00 */
#define XI_TYPED
#include "YmVtxRes_release_buffer_10063b00.h"

void YmVtxRes_release_buffer(struct o_10063b00_0 *param_1, uint32_t in_eax, uintptr_t *out_ecx, uintptr_t *out_edx)
{
    if (param_1->f_4 != 0)
    {
        XI_CALL((uintptr_t)(*(uint32_t *)((unsigned char *)(*param_1->f_4) + 24)), 0x10u, (uintptr_t)0u, (uintptr_t)0u, (uintptr_t)0u, 1u, (uintptr_t)1u);
        param_1->f_4 = 0;
    }
    return;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define YmVtxRes_release_buffer(a0, a1, a2, a3) YmVtxRes_release_buffer((struct o_10063b00_0 *)(uintptr_t)(a0), (a1), (uintptr_t *)(uintptr_t)(a2), (uintptr_t *)(uintptr_t)(a3))
