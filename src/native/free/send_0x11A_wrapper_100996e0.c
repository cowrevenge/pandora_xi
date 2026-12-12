/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_100996e0.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "send_0x11A_wrapper_100996e0.h"

uint32_t send_0x11A_wrapper(uint32_t in_edx, uint32_t machine_edx, uint32_t *out_edx)
{
uint32_t eax;
    uint32_t edx;
    uint32_t t1;
    uint32_t t2;
    uint32_t t3;

    *out_edx = in_edx;
    t1 = ((uint32_t (*)(void))(uintptr_t)0x100fd620u)();
    t2 = machine_edx;
    if ((uint8_t)t1 == 0u)
    {
        eax = t1;
        edx = t2;
        goto L_100996f8;
    }
    eax = t1;
    edx = t2;
    t3 = (XI_GLOBAL(uint32_t, 0x10485824u));
    XI_GLOBAL(uint32_t, 0x10485824u) = (uint8_t)(t3 & 0xdfu);
;
    *out_edx = edx;
    return (eax & 0xffffff00u) | 1u;
L_100996f8: ;
    *out_edx = edx;
    return eax & 0xffffff00u;
    return eax;
}
