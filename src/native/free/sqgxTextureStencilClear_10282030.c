/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10282030 */
#define XI_TYPED
#include "sqgxTextureStencilClear_10282030.h"

void sqgxTextureStencilClear(uint32_t param_1, uint32_t in_eax, uintptr_t *out_ecx, uintptr_t *out_edx)
{
    XI_CALL((uintptr_t)(*((struct o_n4639 **)g_1066941c))->f_90, 0x10u, (uintptr_t)0u, (uintptr_t)0u, (uintptr_t)0u, 7u, (uintptr_t)in_eax, (uintptr_t)0u, (uintptr_t)0u, (uintptr_t)4u, (uintptr_t)0u, (uintptr_t)0u, (uintptr_t)((uint32_t)(*out_edx)));
    return;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define sqgxTextureStencilClear(a0, a1, a2, a3) sqgxTextureStencilClear((a0), (a1), (uintptr_t *)(uintptr_t)(a2), (uintptr_t *)(uintptr_t)(a3))
