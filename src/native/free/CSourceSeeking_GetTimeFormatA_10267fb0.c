/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_10267fb0.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "CSourceSeeking_GetTimeFormatA_10267fb0.h"

uint32_t CSourceSeeking_GetTimeFormatA(uint32_t arg2, uint32_t *out_edx)
{
uint32_t t1;

    if (arg2 != 0u) goto L_10267fc0;
    return 0x80004003u;
L_10267fc0: ;
    xi_st32(XI_PTR(unsigned char *, arg2) + (0), (uint32_t)((XI_GLOBAL(uint32_t, 0x1033f148u))));
    xi_st32(XI_PTR(unsigned char *, arg2) + (4), (uint32_t)((XI_GLOBAL(uint32_t, 0x1033f14cu))));
    xi_st32(XI_PTR(unsigned char *, arg2) + (8), (uint32_t)((XI_GLOBAL(uint32_t, 0x1033f150u))));
    t1 = (XI_GLOBAL(uint32_t, 0x1033f154u));
    xi_st32(XI_PTR(unsigned char *, arg2) + (12), (uint32_t)(t1));
    *out_edx = t1;
    return 0u;
    return 0u;
}
