/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_102174d0.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "FaqTopicMenu_close_wrapper_102174d0.h"
#include "FaqTopicMenu_close_10216620.h"

uint32_t FaqTopicMenu_close_wrapper(uint32_t eax, uint32_t edx, uint32_t pnx_sp0_src, uint32_t *out_eax)
{
    uint32_t reg_edx = edx;
    uint32_t ecx;

    if ((XI_GLOBAL(uint32_t, 0x10664530u)) == 0u) goto L_102174df;
    ecx = (XI_GLOBAL(uint32_t, 0x10664530u));
    return FaqTopicMenu_close(eax, (pnx_sp0_src - 0x0u), &reg_edx);
L_102174df: ;
    return eax;
}
