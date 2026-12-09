/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_10087030.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "is_event_running_10087030.h"

uint32_t is_event_running(uint32_t in_eax)
{
uint32_t eax;

    if ((XI_GLOBAL(uint32_t, 0x10487e48u)) == 0u)
    {
        eax = (in_eax & 0xffffff00u) | (XI_GLOBAL(uint32_t, 0x10487e48u));
        goto L_10087053;
    }
    if ((XI_GLOBAL(uint32_t, 0x10482f20u)) == 0u)
    {
        eax = (XI_GLOBAL(uint32_t, 0x10482f20u));
        goto L_10087053;
    }
    eax = (XI_GLOBAL(uint32_t, 0x10482f20u));
    return (((eax & 0xffff0000u) | (XI_GLOBAL(uint32_t, 0x10485578u))) & 0xffffff00u) | (XI_GLOBAL(uint32_t, 0x10485578u)) == (XI_GLOBAL(uint32_t, 0x1047fb3au));
L_10087053: ;
    return eax & 0xffffff00u;
    return eax;
}
