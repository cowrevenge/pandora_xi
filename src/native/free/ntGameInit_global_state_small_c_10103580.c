/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10103580 */
#define XI_TYPED
#include "ntGameInit_global_state_small_c_10103580.h"

uint32_t ntGameInit_global_state_small_c(uint32_t arg1)
{
    uintptr_t eax;
    if (g_104e0af4 == 0)
    {
        eax = g_104e0af4;
        goto L_1010359f;
    }
    eax = g_104e0af4;
    if (((struct o_10103440_v4 *)eax)->f_438 != 0)
    {
        eax = ((struct o_10103440_v4 *)eax)->f_438;
        goto L_10103596;
    }
    eax = ((struct o_10103440_v4 *)eax)->f_438;
    return ((uint32_t)eax & 0xffffff00u) | 1u;
L_10103596:;
    if (eax != arg1)
    {
        goto L_1010359f;
    }
    return ((uint32_t)eax & 0xffffff00u) | 1u;
L_1010359f:;
    return (uint32_t)eax & 0xffffff00u;
    return (uint32_t)eax;
}
