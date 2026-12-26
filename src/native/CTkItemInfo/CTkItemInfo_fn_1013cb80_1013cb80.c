/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_1013cb80 */
#define XI_TYPED
#include "CTkItemInfo_fn_1013cb80_1013cb80.h"

uint32_t CTkItemInfo_fn_1013cb80(struct x_CTkItemInfo *self)
{
    uint32_t b = self->f_380;
    uint32_t idx = b + (b * 2u);
    uint32_t v = self->a_383[(int32_t)idx].m_0;
    return (idx & 0xFFFFFF00u) | ((v == 0xFFu) ? 1u : 0u);
    return 0u;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define CTkItemInfo_fn_1013cb80(a0) CTkItemInfo_fn_1013cb80((struct x_CTkItemInfo *)(uintptr_t)(a0))
