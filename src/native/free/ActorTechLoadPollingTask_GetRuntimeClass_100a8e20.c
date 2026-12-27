/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_100a8e20 */
#define XI_TYPED
#include "ActorTechLoadPollingTask_GetRuntimeClass_100a8e20.h"

void ActorTechLoadPollingTask_GetRuntimeClass(uintptr_t *out_eax)
{
    *out_eax = (uintptr_t)(&g_1032df74);
    return;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define ActorTechLoadPollingTask_GetRuntimeClass(a0) ActorTechLoadPollingTask_GetRuntimeClass((uintptr_t *)(uintptr_t)(a0))
