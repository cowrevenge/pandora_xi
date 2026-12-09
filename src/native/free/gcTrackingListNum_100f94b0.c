/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_100f94b0.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "gcTrackingListNum_100f94b0.h"

uint32_t gcTrackingListNum()
{
uint32_t eax;

    if ((XI_GLOBAL(uint32_t, 0x104dfd98u)) != 0u)
    {
        eax = (XI_GLOBAL(uint32_t, 0x104dfd98u));
        goto L_100f94ba;
    }
    eax = (XI_GLOBAL(uint32_t, 0x104dfd98u));
    return eax;
L_100f94ba: ;
    return xi_ld32(XI_PTR(unsigned char *, eax) + (241300));
    return eax;
}
