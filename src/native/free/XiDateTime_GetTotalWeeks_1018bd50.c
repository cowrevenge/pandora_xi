/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_1018bd50.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "XiDateTime_GetTotalWeeks_1018bd50.h"

uint32_t XiDateTime_GetTotalWeeks(unsigned char *self, uint32_t *out_ecx, uint32_t *out_edx)
{
const uint32_t val = xi_ld32(self + (0));

    int64_t p = (int64_t)(int32_t)0x679024D1u * (int64_t)(int32_t)val;
    uint32_t high = (uint32_t)((uint64_t)p >> 32);

    *out_edx = high;

    int32_t s = (int32_t)high;
    int32_t q;
    if (s >= 0)
    {
        q = (int32_t)(high >> 24);
    }
    else
    {
        int64_t ns = -(int64_t)s;
        int64_t mag = (ns + ((int64_t)1 << 24) - 1) >> 24;
        q = (int32_t)(-mag);
    }

    uint32_t add = ((uint32_t)q) >> 31;
    *out_ecx = add;

    return (uint32_t)q + add;
    return 0u;
}
