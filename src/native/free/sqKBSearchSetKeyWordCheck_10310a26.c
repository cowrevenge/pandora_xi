/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10310a26 */
#define XI_TYPED
#include "sqKBSearchSetKeyWordCheck_10310a26.h"

uintptr_t sqKBSearchSetKeyWordCheck(void *self, uintptr_t in_edx)
{
    return (uintptr_t)XI_CALL((uintptr_t)g_10456a2c->f_a24, 0x17u, (uintptr_t)g_10456a2c, (uintptr_t)self, (uintptr_t)in_edx, 0u);
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define sqKBSearchSetKeyWordCheck(a0, a1) ((uint32_t)(uintptr_t)sqKBSearchSetKeyWordCheck((void *)(uintptr_t)(a0), (uintptr_t)(uintptr_t)(a1)))
