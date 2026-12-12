/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_103149e0.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "rand_103149e0.h"

uint32_t rand(unsigned char *self, uint32_t in_edx, uint32_t machine_edx, uint32_t *out_edx)
{
uint32_t t1;
    uint32_t t2;
    uint32_t t3;

    t1 = ((uint32_t (*)(void))(uintptr_t)0x1031a04du)();
    t2 = machine_edx;
    t3 = xi_ld32(XI_PTR(unsigned char *, t1) + (20)) * 0x343fdu + 0x269ec3u;
    xi_st32(XI_PTR(unsigned char *, t1) + (20), (uint32_t)(t3));
    *out_edx = t2;
    return t3 >> 0x10u & 0x7fffu;
    return 0u;
}
