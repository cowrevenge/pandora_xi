/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_10323f01.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "free_crtGetStringTypeW_seh_filter_10323f01_10323f01.h"

uint32_t free_crtGetStringTypeW_seh_filter_10323f01(unsigned char *self, uint32_t eax, uint32_t in_edx, uint32_t *out_edx)
{
(void)self;

    /* The original writes only EAX (via push 1 / pop eax); EDX is untouched. */
    *out_edx = in_edx;

    return 1u;
    return 0u;
}
