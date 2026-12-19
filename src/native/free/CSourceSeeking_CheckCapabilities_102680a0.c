/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_102680a0.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "CSourceSeeking_CheckCapabilities_102680a0.h"

uint32_t CSourceSeeking_CheckCapabilities(uint32_t arg1, uint32_t arg2, uint32_t *out_edx)
{
if (arg2 != 0u) goto L_102680b0;
    return 0x80004003u;
L_102680b0: ;
    *out_edx = xi_ld32(XI_PTR(unsigned char *, arg2) + (0));
return (uint32_t)(uintptr_t)((~xi_ld32(XI_PTR(unsigned char *, arg1) + (48)) & xi_ld32(XI_PTR(unsigned char *, arg2) + (0))) != 0u);
    return 0u;
}
