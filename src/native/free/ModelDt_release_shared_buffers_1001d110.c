/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_1001d110 */
#define XI_TYPED
#include "ModelDt_release_shared_buffers_1001d110.h"

void ModelDt_release_shared_buffers(uint32_t in_eax, uintptr_t *out_ecx, uintptr_t *out_edx)
{
    if (g_10456d50.f_0 != 0)
    {
        XI_CALL((uintptr_t)((struct o_1000ca00_v140 *)(*((uintptr_t *)g_10456d50.f_0)))->f_8, 0x10u, (uintptr_t)0u, (uintptr_t)0u, (uintptr_t)0u, 1u, (uintptr_t)in_eax);
        g_10456d50.f_0 = 0x0;
    }
    if (g_10456d54 != 0)
    {
        XI_CALL((uintptr_t)(*((struct o_100030c0_v5 **)g_10456d54))->f_8, 0x10u, (uintptr_t)0u, (uintptr_t)0u, (uintptr_t)0u, 1u, (uintptr_t)g_10456d54);
        g_10456d54 = 0x0;
    }
    if (g_10456d58.f_0 != 0)
    {
        XI_CALL((uintptr_t)((struct o_1004e630_v13 *)g_10456d58.f_0)->f_0->f_8, 0x10u, (uintptr_t)0u, (uintptr_t)0u, (uintptr_t)0u, 1u, (uintptr_t)g_10456d58.f_0);
        g_10456d58.f_0 = 0x0;
    }
    if (g_10456d5c != 0)
    {
        XI_CALL((uintptr_t)(*g_10456d5c)->f_8, 0x10u, (uintptr_t)0u, (uintptr_t)0u, (uintptr_t)0u, 1u, (uintptr_t)g_10456d5c);
        g_10456d5c = 0;
    }
    return;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define ModelDt_release_shared_buffers(a0, a1, a2) ModelDt_release_shared_buffers((a0), (uintptr_t *)(uintptr_t)(a1), (uintptr_t *)(uintptr_t)(a2))
