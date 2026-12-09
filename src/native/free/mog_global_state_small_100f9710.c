/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_100f9710.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "mog_global_state_small_100f9710.h"

uint32_t mog_global_state_small(uint32_t arg1, uint32_t in_edx, uint32_t *out_edx)
{
uint32_t eax;

    if (arg1 != 0u)
    {
        eax = arg1;
        goto L_100f9721;
    }
    if ((XI_GLOBAL(uint32_t, 0x104dfd98u)) == 0u)
    {
        eax = (XI_GLOBAL(uint32_t, 0x104dfd98u));
        goto L_100f9732;
    }
    eax = (XI_GLOBAL(uint32_t, 0x104dfd98u));
L_100f9721: ;
    *out_edx = (in_edx & 0xffffff00u) | xi_ld8(XI_PTR(unsigned char *, eax) + (265280));
    return (eax & 0xffffff00u) | xi_ld8(XI_PTR(unsigned char *, eax) + (265280)) == 3u;
L_100f9732: ;
    return eax & 0xffffff00u;
    return eax;
}
