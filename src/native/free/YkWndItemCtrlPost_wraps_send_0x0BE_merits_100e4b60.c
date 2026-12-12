/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_100e4b60.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "YkWndItemCtrlPost_wraps_send_0x0BE_merits_100e4b60.h"

void YkWndItemCtrlPost_wraps_send_0x0BE_merits(uint32_t arg1, uint32_t in_eax)
{
uint32_t t1;

    t1 = (in_eax & 0xffffff00u) | (uint8_t)arg1 != 0u;
    ((uint32_t (*)(uint32_t, uint32_t, uint32_t, uint32_t))(uintptr_t)0x100e4b00u)(2u, t1, 0u, 0u);
    return;
}
