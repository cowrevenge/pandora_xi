/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_10189c60.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "zone_get_clock_time_10189c60.h"

void zone_get_clock_time(uint32_t arg1)
{
uint32_t ecx;

    if (xi_ld8(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x104568fcu))) + (9)) == 0u) goto L_10189c85;
    if ((int32_t)xi_ld32(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x1065cb04u))) + (456)) < 0) goto L_10189c85;
    ecx = xi_ld32(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x1065cb04u))) + (456));
    xi_st32(XI_PTR(unsigned char *, arg1) + (0), (uint32_t)(ecx));
    return;
L_10189c85: ;
    xi_st32(XI_PTR(unsigned char *, arg1) + (0), (uint32_t)((XI_GLOBAL(uint32_t, 0x1065cb18u))));
    return;
}
