/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_100ec470.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "menu_itmstora_fn_100ec470_100ec470.h"

uint32_t menu_itmstora_fn_100ec470()
{
uint32_t eax;

    if ((XI_GLOBAL(uint32_t, 0x104dfd98u)) == 0u)
    {
        eax = (XI_GLOBAL(uint32_t, 0x104dfd98u));
        goto L_100ec485;
    }
    eax = (XI_GLOBAL(uint32_t, 0x104dfd98u));
    if (xi_ld8(XI_PTR(unsigned char *, eax) + (104598)) < 0x1eu) goto L_100ec485;
    return (eax & 0xffffff00u) | 1u;
L_100ec485: ;
    return eax & 0xffffff00u;
    return eax;
}
