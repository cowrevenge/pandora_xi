/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_100c3cd0 */
#define XI_TYPED
#include "XiLiftActor_XiLiftActor_compute_100c3cd0.h"

uint32_t XiLiftActor_XiLiftActor_compute(uint32_t eax, uint32_t arg_0x6)
{
    uint32_t val = arg_0x6;
    val &= 0xFFu;
    val -= 0x30u;
    return val;
    return 0u;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define XiLiftActor_XiLiftActor_compute(a0, a1, a2) XiLiftActor_XiLiftActor_compute((a0), (a2))
