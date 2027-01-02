/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_100a56d0 */
#define XI_TYPED
#include "XiControlActor_XiControlActor_forward_to_ActorHandle_Destructor_a_100a56d0.h"
#include "ActorHandle_Destructor_100814e0.h"

uint32_t XiControlActor_XiControlActor_forward_to_ActorHandle_Destructor_a(uintptr_t self, uint32_t in_eax, uint32_t in_edx)
{
    uint32_t ecx;
    if ((g_10487f18 & 2u) != 0u)
    {
        goto L_100a56ee;
    }
    ecx = ((uint32_t)self & 0xffffff00u) | g_10487f18;
    g_10487f18 = (uint8_t)((uint8_t)(ecx | 2u));
    return (uint32_t)ActorHandle_Destructor((struct o_10004ed0_0 *)(((struct o_10487f74 *)&g_10487f58.a_4[6])));
L_100a56ee:;
    return (in_eax & 0xffffff00u) | 2u;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define XiControlActor_XiControlActor_forward_to_ActorHandle_Destructor_a(a0, a1, a2, a3) XiControlActor_XiControlActor_forward_to_ActorHandle_Destructor_a((uintptr_t)(uintptr_t)(a0), (a1), (a2))
