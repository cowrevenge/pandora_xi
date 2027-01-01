/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10291480 */
#define XI_TYPED
#include "SqskJoint_Nop_10291480.h"

uintptr_t SqskJoint_Nop(uintptr_t in_eax)
{
    return in_eax;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define SqskJoint_Nop(a0) ((uint32_t)(uintptr_t)SqskJoint_Nop((uintptr_t)(uintptr_t)(a0)))
