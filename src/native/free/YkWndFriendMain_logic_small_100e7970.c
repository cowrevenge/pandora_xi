/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_100e7970.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "YkWndFriendMain_logic_small_100e7970.h"

uint32_t YkWndFriendMain_logic_small(uint32_t param)
{
if ((xi_ld8(XI_PTR(unsigned char *, param) + (176)) & 0x40u) == 0u)
    {
        return 0xFFFFFFFFu;
    }

    return (param & 0xFFFF0000u) | (uint32_t)xi_ld16(XI_PTR(unsigned char *, param) + (224));
    return 0u;
}
