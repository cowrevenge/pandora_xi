/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_102374f0.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "NameGenReadDone_102374f0.h"

uint32_t NameGenReadDone(uint32_t value, uint32_t edx, uint32_t in_edx, uint32_t *out_edx)
{
if ((int32_t)value > 0)
    {
        XI_GLOBAL(uint32_t, 0x10668FE0u) = (uint32_t)(1u);
;
    }

    /* The original never writes edx, so leave it as it was on entry. */
    *out_edx = in_edx;

    return value;
    return 0u;
}
