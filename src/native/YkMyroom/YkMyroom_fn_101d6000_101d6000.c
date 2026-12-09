/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_101d6000.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "YkMyroom_fn_101d6000_101d6000.h"

uint32_t YkMyroom_fn_101d6000()
{
uint32_t eax;

    if ((XI_GLOBAL(uint32_t, 0x104dfd98u)) == 0u) goto L_101d601b;
    eax = (XI_GLOBAL(uint32_t, 0x104dfd98u));
    if (xi_ld32(XI_PTR(unsigned char *, eax) + (246608)) != 0x118u) goto L_101d601b;
    return 1u;
L_101d601b: ;
    return 0u;
    return eax;
}
