/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_100fd350.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "menu_level_fn_100fd350_100fd350.h"

uint32_t menu_level_fn_100fd350()
{
uint32_t eax;

    if ((XI_GLOBAL(uint32_t, 0x104dfd98u)) == 0u) goto L_100fd360;
    eax = (XI_GLOBAL(uint32_t, 0x104dfd98u));
    return xi_ld32(XI_PTR(unsigned char *, eax) + (265712));
L_100fd360: ;
    return 0u;
    return eax;
}
