/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10085310 */
#define XI_TYPED
#include "XiActor_fn_10085310_10085310.h"

void XiActor_fn_10085310(uintptr_t in_edx, uintptr_t *out_edx)
{
    XI_ENTER
    uintptr_t edx;
    uintptr_t esi;
    uintptr_t t1;
    if (g_1047d578 == 0)
    {
        goto L_1008532c;
    }
    edx = in_edx;
    esi = (uintptr_t)g_1047d578;
L_1008531b:;
    *out_edx = edx;
    XI_CALL_AT(0, (uintptr_t)((struct o_100817f0_v154 *)((struct o_100852d0_v8 *)esi)->f_0)->f_190, 0x10u, (uintptr_t)0u, (uintptr_t)0u, (uintptr_t)0u, 1u, (uintptr_t)((struct o_100852d0_v8 *)esi));
    t1 = (*out_edx);
    if (((struct o_100852d0_v8 *)esi)->f_54 != 0)
    {
        edx = t1;
        esi = (uintptr_t)((struct o_100852d0_v8 *)esi)->f_54;
        goto L_1008531b;
    }
L_1008532c:;
    return;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define XiActor_fn_10085310(a0, a1, a2) (XI_SP(a1) XiActor_fn_10085310((uintptr_t)(uintptr_t)(a0), (uintptr_t *)(uintptr_t)(a2)))
