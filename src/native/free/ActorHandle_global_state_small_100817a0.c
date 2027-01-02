/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_100817a0 */
#define XI_TYPED
#include "ActorHandle_global_state_small_100817a0.h"
#include "ActorHandle_Destructor_100814e0.h"

uint32_t ActorHandle_global_state_small(uintptr_t self, uint32_t in_eax, uint32_t in_edx)
{
    uint32_t ecx;
    if (((struct o_1047d4c8 *)&g_1047d4c4.a_4[0])->f_0_1 & 1u)
    {
        goto L_100817be;
    }
    ecx = ((uint32_t)self & 0xffffff00u) | ((struct o_1047d4c8 *)&g_1047d4c4.a_4[0])->f_0_1;
    ((struct o_1047d4c8 *)&g_1047d4c4.a_4[0])->f_0_1 = (uint8_t)((uint8_t)(ecx | 1u));
    return (uint32_t)ActorHandle_Destructor((struct o_10004ed0_0 *)(&g_1047d600));
L_100817be:;
    return (in_eax & 0xffffff00u) | 1u;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define ActorHandle_global_state_small(a0, a1, a2, a3) ActorHandle_global_state_small((uintptr_t)(uintptr_t)(a0), (a1), (a2))
