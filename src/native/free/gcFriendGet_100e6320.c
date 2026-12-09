/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_100e6320.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "gcFriendGet_100e6320.h"

uint32_t gcFriendGet(uint32_t arg1)
{
if ((int16_t)arg1 < 300) goto L_100e632e;
    return 0u;
L_100e632e: ;
    return (uint32_t)(int16_t)arg1 * 0x100u + (XI_GLOBAL(uint32_t, 0x104df770u)) + 0xa90u;
    return 0u;
}
