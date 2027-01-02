/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_1015d850 */
#define XI_TYPED
#include "CTkMenuMng_dtor_on_static_object_1015d850.h"
#include "CTkMenuMng_dtor_1015d8e0.h"

void CTkMenuMng_dtor_on_static_object(uint32_t in_eax, uintptr_t *out_ecx, uintptr_t *out_edx)
{
    XI_ENTER
    *out_ecx = (uintptr_t)(&g_10621838);
    (XI_AT(0) CTkMenuMng_dtor((struct o_1015d8e0_0 *)(&g_10621838), 0u, 0u, 0u, (*out_edx), 0u, out_edx));
    return;
    return;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define CTkMenuMng_dtor_on_static_object(a0, a1, a2, a3) (XI_SP(a1) CTkMenuMng_dtor_on_static_object((a0), (uintptr_t *)(uintptr_t)(a2), (uintptr_t *)(uintptr_t)(a3)))
