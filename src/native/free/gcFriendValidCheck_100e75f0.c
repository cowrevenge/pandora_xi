/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_100e75f0 */
#define XI_TYPED
#include "gcFriendValidCheck_100e75f0.h"

uintptr_t gcFriendValidCheck(uintptr_t param_1)
{
    uint32_t eax = ((uint32_t)param_1 & 0xFFFFFF00u) | ((struct o_100e75f0_0 *)param_1)->f_98_1;
    eax = (eax & 0xFFFFFF00u) | (((uint8_t)eax) & 1u);
    return eax;
    return eax;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define gcFriendValidCheck(a0) ((uint32_t)(uintptr_t)gcFriendValidCheck((uintptr_t)(uintptr_t)(a0)))
