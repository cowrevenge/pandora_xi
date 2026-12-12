/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_100749e0.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "glow_call_helper_indirect_a_100749e0.h"

void glow_call_helper_indirect_a(unsigned char *self, uint32_t in_edx, uint32_t machine_edx, uint32_t *out_edx)
{
uint32_t t1;
    uint32_t t2;

    *out_edx = in_edx;
    t1 = (uint32_t)(uintptr_t)(((uint32_t (*)(uint32_t))(uintptr_t)0x10075060u)((uint32_t)(uintptr_t)(self)));
    t2 = machine_edx;
    *out_edx = t2;
    return;
}
