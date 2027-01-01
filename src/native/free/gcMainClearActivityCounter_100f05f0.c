/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_100f05f0 */
#define XI_TYPED
#include "gcMainClearActivityCounter_100f05f0.h"

uint32_t gcMainClearActivityCounter(void)
{
    uintptr_t eax;
    if (g_104df770 != 0)
    {
        eax = g_104df770;
        goto L_100f05fc;
    }
    eax = g_104df770;
    return (uint32_t)eax & 0xffffff00u;
L_100f05fc:;
    ((struct o_100e19a0_v0 *)eax)->f_136a4 = 0u;
    return ((uint32_t)eax & 0xffffff00u) | 1u;
}
