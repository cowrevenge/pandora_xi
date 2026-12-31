/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10003040 */
#define XI_TYPED
#include "Gfx_DestroyD3DHolder_10003040.h"
#include "Gfx_DestroyD3DHolder_noop_helper_100035a0.h"

void Gfx_DestroyD3DHolder(uintptr_t in_edx, uintptr_t *out_edx)
{
    XI_ENTER
    uintptr_t ecx;
    uintptr_t edx;
    uintptr_t t1;
    if (g_103d3cbc != 0)
    {
        ecx = (uintptr_t)g_103d3cbc;
        *out_edx = in_edx;
        (Gfx_DestroyD3DHolder_noop_helper(), 0u);
        t1 = (*out_edx);
        if (g_103d3cbc != 0)
        {
            ecx = (uintptr_t)g_103d3cbc;
            edx = t1;
            XI_CALL_AT(0, (uintptr_t)(*((struct o_10002f20_v39 *)ecx)->f_0), 0x10u, (uintptr_t)0u, (uintptr_t)0u, (uintptr_t)0u, 2u, (uintptr_t)((struct o_10002f20_v39 *)ecx), (uintptr_t)1u);
            g_103d3cbc = 0;
        }
    }
    return;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define Gfx_DestroyD3DHolder(a0, a1, a2) (XI_SP(a1) Gfx_DestroyD3DHolder((uintptr_t)(uintptr_t)(a0), (uintptr_t *)(uintptr_t)(a2)))
