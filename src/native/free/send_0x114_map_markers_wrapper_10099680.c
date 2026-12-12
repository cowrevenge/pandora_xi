/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_10099680.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "send_0x114_map_markers_wrapper_10099680.h"

uint32_t send_0x114_map_markers_wrapper()
{
uint32_t eax;
    uint32_t t1;
    uint32_t t2;

    t1 = ((uint32_t (*)(void))(uintptr_t)0x100fd5b0u)();
    if ((uint8_t)t1 == 0u)
    {
        eax = t1;
        goto L_10099698;
    }
    eax = t1;
    t2 = (XI_GLOBAL(uint32_t, 0x10485824u));
    XI_GLOBAL(uint32_t, 0x10485824u) = (uint8_t)(t2 & 0xf7u);
;
    return (eax & 0xffffff00u) | 1u;
L_10099698: ;
    return eax & 0xffffff00u;
    return eax;
}
