/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_100a5680 */
#define XI_TYPED
#include "XiControlActor_XiControlActor_forward_to_ActorHandle_Destructor_100a5680.h"
#include "ActorHandle_Destructor_100814e0.h"

void XiControlActor_XiControlActor_forward_to_ActorHandle_Destructor(uintptr_t self, uint32_t in_eax, uint32_t in_edx)
{
    uint32_t ecx;
    if (g_10487f18 & 1u)
    {
        goto L_100a569e;
    }
    ecx = ((uint32_t)self & 0xffffff00u) | g_10487f18;
    g_10487f18 = (uint8_t)((uint8_t)(ecx | 1u));
    ActorHandle_Destructor((uintptr_t *)(&g_10487f58));
    return;
L_100a569e:;
    return;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define XiControlActor_XiControlActor_forward_to_ActorHandle_Destructor(a0, a1, a2, a3) XiControlActor_XiControlActor_forward_to_ActorHandle_Destructor((uintptr_t)(uintptr_t)(a0), (a1), (a2))
