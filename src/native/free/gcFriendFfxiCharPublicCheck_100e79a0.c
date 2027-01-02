/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_100e79a0 */
#define XI_TYPED
#include "gcFriendFfxiCharPublicCheck_100e79a0.h"

uintptr_t gcFriendFfxiCharPublicCheck(uintptr_t arg1)
{
    if ((((struct o_100e79a0_0 *)arg1)->f_b0 & 0x40u) != 0u)
    {
        goto L_100e79b0;
    }
    return (uint32_t)arg1 & 0xffffff00u;
L_100e79b0:;
    return (((uint32_t)((struct o_100e79a0_0 *)arg1)->f_e0 >> 0xeu) & 0xffffff00u) | ((~((uint8_t)((uint32_t)((struct o_100e79a0_0 *)arg1)->f_e0 >> 0xeu))) & 1u);
    return 0u;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define gcFriendFfxiCharPublicCheck(a0) ((uint32_t)(uintptr_t)gcFriendFfxiCharPublicCheck((uintptr_t)(uintptr_t)(a0)))
