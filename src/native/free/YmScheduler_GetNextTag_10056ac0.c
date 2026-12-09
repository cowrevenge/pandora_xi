/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_10056ac0.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "YmScheduler_GetNextTag_10056ac0.h"

uint32_t YmScheduler_GetNextTag(uint32_t p)
{
const uint32_t v = xi_ld32(XI_PTR(unsigned char *, p) + (0));

    if ((v & 0xFFu) == 0u)
    {
        return 0u;
    }

    return ((v >> 6u) & 0x7Cu) + p;
    return 0u;
}
