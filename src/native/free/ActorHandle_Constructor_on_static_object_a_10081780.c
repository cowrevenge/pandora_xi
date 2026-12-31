/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10081780 */
#define XI_TYPED
#include "ActorHandle_Constructor_on_static_object_a_10081780.h"
#include "ActorHandle_Constructor_100814a0.h"

void ActorHandle_Constructor_on_static_object_a(uint32_t in_eax, uintptr_t *out_edx)
{
    void pnx_tail_100814a0_10081780(uintptr_t);
    pnx_tail_100814a0_10081780((uintptr_t)((struct o_100814a0_0 *)(&g_1047d600)));
    return;
    return;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define ActorHandle_Constructor_on_static_object_a(a0, a1) ActorHandle_Constructor_on_static_object_a((a0), (uintptr_t *)(uintptr_t)(a1))
