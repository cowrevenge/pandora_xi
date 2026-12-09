/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_10082150.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "XiActor_XiActor_get_default_scale_vector_10082150.h"

uint32_t XiActor_XiActor_get_default_scale_vector(uint32_t arg2, uint32_t *out_edx)
{
double d1;
    uint32_t t2;

    d1 = (double)(XI_GLOBAL(uint32_t, 0x1035823cu));
    xi_stf32(XI_PTR(unsigned char *, arg2) + (0), (uint32_t)((float)d1));
    xi_st32(XI_PTR(unsigned char *, arg2) + (4), (uint32_t)((XI_GLOBAL(uint32_t, 0x10358240u))));
    t2 = (XI_GLOBAL(uint32_t, 0x10358244u));
    xi_st32(XI_PTR(unsigned char *, arg2) + (8), (uint32_t)(t2));
    xi_st32(XI_PTR(unsigned char *, arg2) + (12), (uint32_t)((XI_GLOBAL(uint32_t, 0x10358248u))));
    *out_edx = t2;
    return (arg2 & 0xffffff00u) | 1u;
    return 0u;
}
