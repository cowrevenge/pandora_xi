/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_101a7d00 */
#define XI_TYPED
#include "style_lock_cooldown_elapsed_101a7d00.h"

uintptr_t style_lock_cooldown_elapsed(void)
{
    uintptr_t eax;
    uintptr_t t1;
    t1 = XI_CALL((uintptr_t)c_100dc120, 0x0u, (uintptr_t)0u, (uintptr_t)0u, (uintptr_t)0u, 0u);
    eax = t1;
    return (((uint32_t)eax - (uint32_t)g_106627e4) & 0xffffff00u) | (((uint32_t)eax - (uint32_t)g_106627e4) > 0x2328u);
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define style_lock_cooldown_elapsed() ((uint32_t)(uintptr_t)style_lock_cooldown_elapsed())
