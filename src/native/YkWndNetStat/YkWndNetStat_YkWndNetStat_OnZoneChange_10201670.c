/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_10201670.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "YkWndNetStat_YkWndNetStat_OnZoneChange_10201670.h"

uint32_t YkWndNetStat_YkWndNetStat_OnZoneChange(struct YkWndNetStat *self, uint32_t in_edx, uint32_t arg_0x8, uint32_t *out_edx)
{
    unsigned char pnx_frame[72];
    memset(pnx_frame, 0, sizeof pnx_frame);
    unsigned char *const pnx_sp0 = pnx_frame + 32;
const uint32_t byte_arg = arg_0x8;

    *out_edx = (in_edx & 0xFFFFFF00u) | byte_arg;

    if (byte_arg != 0u)
    {
        self->field_0x24 = (uint32_t)(0u);
;
        self->field_0x28 = (uint32_t)(0u);
;
    }

    return 0u;
    return 0u;
}
