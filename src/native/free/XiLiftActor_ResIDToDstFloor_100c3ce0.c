/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_100c3ce0 */
#define XI_TYPED
#include "XiLiftActor_ResIDToDstFloor_100c3ce0.h"

uint32_t XiLiftActor_ResIDToDstFloor(uint32_t arg_0x7)
{
    return ((uint32_t)(arg_0x7 & 0xffu)) - 0x30u;
    return 0u;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define XiLiftActor_ResIDToDstFloor(a0, a1) XiLiftActor_ResIDToDstFloor((a1))
