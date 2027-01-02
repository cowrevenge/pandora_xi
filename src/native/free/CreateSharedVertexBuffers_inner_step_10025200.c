/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10025200 */
#define XI_TYPED
#include "CreateSharedVertexBuffers_inner_step_10025200.h"

void CreateSharedVertexBuffers_inner_step(uintptr_t in_eax, uintptr_t *out_ecx, uintptr_t *out_edx)
{
    g_10456e6c = 0;
    g_10456e70 = (struct o_10025260_v32 *)g_10456d58.f_0;
    if (g_10456d58.f_0 != 0)
    {
        XI_CALL((uintptr_t)((struct o_1004e630_v13 *)g_10456d58.f_0)->f_0->f_4, 0x10u, (uintptr_t)0u, (uintptr_t)0u, (uintptr_t)0u, 1u, (uintptr_t)in_eax);
    }
    return;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define CreateSharedVertexBuffers_inner_step(a0, a1, a2) CreateSharedVertexBuffers_inner_step((uintptr_t)(uintptr_t)(a0), (uintptr_t *)(uintptr_t)(a1), (uintptr_t *)(uintptr_t)(a2))
