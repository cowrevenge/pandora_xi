/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_100f96e0.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "mog_house_is_layout_allowed_100f96e0.h"

uint32_t mog_house_is_layout_allowed(uint32_t arg1)
{
uint32_t eax;

    if (arg1 != 0u)
    {
        eax = arg1;
        goto L_100f96f1;
    }
    if ((XI_GLOBAL(uint32_t, 0x104dfd98u)) == 0u)
    {
        eax = (XI_GLOBAL(uint32_t, 0x104dfd98u));
        goto L_100f9701;
    }
    eax = (XI_GLOBAL(uint32_t, 0x104dfd98u));
L_100f96f1: ;
    return (eax & 0xffffff00u) | xi_ld8(XI_PTR(unsigned char *, eax) + (265280)) != 0u;
L_100f9701: ;
    return eax & 0xffffff00u;
    return eax;
}
