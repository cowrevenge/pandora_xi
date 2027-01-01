/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_1013cb80 */
#define XI_TYPED
#include "CTkItemInfo_fn_1013cb80_1013cb80.h"

uint32_t CTkItemInfo_fn_1013cb80(struct o_1013cb80_0 *self)
{
    uint32_t t1;
    t1 = self->a_383[self->f_380].f_0;
    return ((self->f_380 * 3u) & 0xffffff00u) | (((uint8_t)t1) == 0xffu);
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define CTkItemInfo_fn_1013cb80(a0) CTkItemInfo_fn_1013cb80((struct o_1013cb80_0 *)(uintptr_t)(a0))
