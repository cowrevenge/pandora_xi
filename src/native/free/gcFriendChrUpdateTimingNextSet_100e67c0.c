/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_100e67c0.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "gcFriendChrUpdateTimingNextSet_100e67c0.h"

uint32_t gcFriendChrUpdateTimingNextSet()
{
uint32_t callee_result = ((uint32_t (*)(void))(uintptr_t)0x100dc080u)();
    uint32_t ecx = callee_result;
    uint32_t eax = (XI_GLOBAL(uint32_t, 0x104df770u));

    ecx += xi_ld32(XI_PTR(unsigned char *, eax) + (312));
    xi_st32(XI_PTR(unsigned char *, eax) + (316), (uint32_t)(ecx));

    return eax;
    return eax;
}
