/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10081780 */
#define XI_TYPED
#include "ActorHandle_Constructor_on_static_object_a_10081780.h"
#include "ActorHandle_Constructor_100814a0.h"

uintptr_t ActorHandle_Constructor_on_static_object_a(uint32_t in_eax, uintptr_t *out_edx)
{
    uint32_t in0_edx = (uint32_t)(*out_edx);
    uint32_t in_edx = in0_edx;
    return ActorHandle_Constructor((struct o_100814a0_0 *)(&g_1047d600));
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define ActorHandle_Constructor_on_static_object_a(a0, a1) ((uint32_t)(uintptr_t)ActorHandle_Constructor_on_static_object_a((a0), (uintptr_t *)(uintptr_t)(a1)))
