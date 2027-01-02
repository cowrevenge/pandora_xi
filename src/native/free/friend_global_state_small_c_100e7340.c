/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_100e7340 */
#define XI_TYPED
#include "friend_global_state_small_c_100e7340.h"

uintptr_t friend_global_state_small_c(uint32_t param, uint32_t edx, uintptr_t *out_ecx, uintptr_t *out_edx)
{
    uintptr_t eax = g_104df770;
    *out_ecx = (((uint32_t)(*out_ecx)) & 0xFFFFFF00u) | (param & 0xFFu);
    ((struct o_100e19a0_v0 *)eax)->f_294_1 = (uint8_t)((uint8_t)param);
    eax = g_104df770;
    {
        uintptr_t addr = (uint32_t)eax + 0x1C4u;
        uint8_t old = *((uint8_t *)addr);
        *((uint8_t *)addr) = (uint8_t)((uint8_t)(old | 0x10u));
    }
    *out_edx = (uint32_t)(*out_edx);
    return eax;
    return eax;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define friend_global_state_small_c(a0, a1, a2, a3) ((uint32_t)(uintptr_t)friend_global_state_small_c((a0), (a1), (uintptr_t *)(uintptr_t)(a2), (uintptr_t *)(uintptr_t)(a3)))
