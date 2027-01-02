/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10201670 */
#define XI_TYPED
#include "YkWndNetStat_YkWndNetStat_OnZoneChange_10201670.h"

uint32_t YkWndNetStat_YkWndNetStat_OnZoneChange(struct o_10201670_0 *self, uint32_t arg_0x8, uintptr_t *out_edx)
{
    uint32_t in0_edx = (uint32_t)(*out_edx);
    uint32_t in_edx = in0_edx;
    uint32_t edx;
    if (((uint8_t)arg_0x8) != 0u)
    {
        self->a_0[0].f_24_4 = 0u;
        self->a_0[0].f_28_4 = 0u;
    }
    *out_edx = (in_edx & 0xffffff00u) | ((uint8_t)arg_0x8);
    return 0u;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define YkWndNetStat_YkWndNetStat_OnZoneChange(a0, a1, a2, a3) YkWndNetStat_YkWndNetStat_OnZoneChange((struct o_10201670_0 *)(uintptr_t)(a0), (a2), (uintptr_t *)(uintptr_t)(a3))
