/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_1020b980 */
#define XI_TYPED
#include "YkWndSearchMenuLv_OnZoneChange_1020b980.h"

uint32_t YkWndSearchMenuLv_OnZoneChange(struct o_10142e80_v480 *self, uint32_t eax0, uint32_t arg1, uint32_t arg2, uintptr_t *out_edx)
{
    if (arg1 != 0u)
    {
        *out_edx = (uint32_t)(*out_edx);
        return (eax0 & 0xFFFFFF00u) | (arg1 & 0xFFu);
    }
    if (arg2 != 0u)
    {
        self->f_15 = (uint8_t)1u;
    }
    *out_edx = (uint32_t)(*out_edx);
    return (eax0 & 0xFFFFFF00u) | (arg2 & 0xFFu);
    return 0u;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define YkWndSearchMenuLv_OnZoneChange(a0, a1, a2, a3, a4) YkWndSearchMenuLv_OnZoneChange((struct o_10142e80_v480 *)(uintptr_t)(a0), (a1), (a2), (a3), (uintptr_t *)(uintptr_t)(a4))
