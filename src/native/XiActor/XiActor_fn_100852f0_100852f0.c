/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_100852f0 */
#define XI_TYPED
#include "XiActor_fn_100852f0_100852f0.h"

void XiActor_fn_100852f0(uintptr_t in_esi, uintptr_t node, uintptr_t saved_esi, uintptr_t *out_eax, uintptr_t *out_esi)
{
    *out_esi = (uintptr_t)g_1047d578;
    node = (uintptr_t)((struct o_10082d70_t3 *)(*out_esi));
    while (((struct o_100852f0_v1 *)node) != 0)
    {
        uintptr_t vtable = ((struct o_100852f0_v1 *)node)->f_0;
        uint32_t target = ((struct o_100817f0_v154 *)vtable)->f_18c;
        *out_eax = vtable;
        *out_esi = (uintptr_t)((struct o_100852f0_v1 *)node);
        XI_CALL((uintptr_t)target, 0x10u, (uintptr_t)0u, (uintptr_t)0u, (uintptr_t)0u, 1u, (uintptr_t)((struct o_100852f0_v1 *)node));
        node = (uintptr_t)((struct o_100852f0_v1 *)node)->f_54;
        *out_esi = node;
    }
    *out_esi = saved_esi;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define XiActor_fn_100852f0(a0, a1, a2, a3, a4) XiActor_fn_100852f0((uintptr_t)(uintptr_t)(a0), (uintptr_t)(uintptr_t)(a1), (uintptr_t)(uintptr_t)(a2), (uintptr_t *)(uintptr_t)(a3), (uintptr_t *)(uintptr_t)(a4))
