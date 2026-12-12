/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_100abdd0.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "YmAttachments_GetCaster_wrapper_d_100abdd0.h"

void YmAttachments_GetCaster_wrapper_d(unsigned char *self, uint32_t *out_edx)
{
uint32_t t1;
    ;

    t1 = ((uint32_t (*)(void))(uintptr_t)0x1003b6d0u)();
    *out_edx = xi_ld32(XI_PTR(unsigned char *, t1) + (0));
    return;
}
