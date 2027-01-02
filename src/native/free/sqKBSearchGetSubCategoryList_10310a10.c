/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10310a10 */
#define XI_TYPED
#include "sqKBSearchGetSubCategoryList_10310a10.h"

void sqKBSearchGetSubCategoryList(void *self, uintptr_t in_edx)
{
    XI_CALL((uintptr_t)g_10456a2c.f_0->f_a1c, 0x10u, (uintptr_t)0u, (uintptr_t)0u, (uintptr_t)0u, 3u, (uintptr_t)g_10456a2c.f_0, (uintptr_t)self, (uintptr_t)in_edx);
    return;
    return;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define sqKBSearchGetSubCategoryList(a0, a1) sqKBSearchGetSubCategoryList((void *)(uintptr_t)(a0), (uintptr_t)(uintptr_t)(a1))
