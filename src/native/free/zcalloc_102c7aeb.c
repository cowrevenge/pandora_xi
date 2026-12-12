/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_102c7aeb.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "zcalloc_102c7aeb.h"

void zcalloc(unsigned char *self, uint32_t arg2, uint32_t arg3, uint32_t in_eax, uint32_t in_edx, uint32_t machine_edx, uint32_t *out_edx)
{
uint32_t t1;
    uint32_t t2;

    t1 = ((uint32_t (*)(uint32_t, uint32_t))(uintptr_t)0x103175f0u)(arg2, arg3);
    t2 = machine_edx;
    *out_edx = t2;
    return;
}
