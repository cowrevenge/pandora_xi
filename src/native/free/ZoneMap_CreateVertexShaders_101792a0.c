/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_101792a0 */
#define XI_TYPED
#include "ZoneMap_CreateVertexShaders_101792a0.h"

void ZoneMap_CreateVertexShaders(struct o_101792a0_0 *self, uintptr_t *out_edx)
{
    XI_ENTER
    uintptr_t t1;
    uintptr_t t2;
    uintptr_t t3;
    t1 = ((struct o_10002040_t3 *)g_1045666c)->f_c;
    *out_edx = (uintptr_t)(&self->p_39454);
    XI_CALL_AT(-4, (uintptr_t)((struct o_10003b60_v170 *)((struct o_10003890_t3 *)((struct o_10002040_t3 *)g_1045666c)->f_c)->f_0)->f_12c, 0x12u, (uintptr_t)0u, (uintptr_t)((struct o_10003890_t3 *)((struct o_10002040_t3 *)g_1045666c)->f_c)->f_0, (uintptr_t)0u, 5u, (uintptr_t)t1, (uintptr_t)(&g_103772e8), (uintptr_t)0u, (uintptr_t)(&self->p_39454), (uintptr_t)0u);
    t2 = (*out_edx);
    t3 = ((struct o_10002040_t3 *)g_1045666c)->f_c;
    XI_CALL_AT(-4, (uintptr_t)((struct o_10003b60_v170 *)((struct o_10003890_t3 *)t3)->f_0)->f_12c, 0x12u, (uintptr_t)0u, (uintptr_t)((struct o_10003890_t3 *)t3)->f_0, (uintptr_t)0u, 5u, (uintptr_t)t3, (uintptr_t)(&g_10377304), (uintptr_t)0u, (uintptr_t)(&self->p_39458), (uintptr_t)0u);
    return;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define ZoneMap_CreateVertexShaders(a0, a1, a2) (XI_SP(a1) ZoneMap_CreateVertexShaders((struct o_101792a0_0 *)(uintptr_t)(a0), (uintptr_t *)(uintptr_t)(a2)))
