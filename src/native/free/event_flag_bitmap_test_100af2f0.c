/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_100af2f0.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "event_flag_bitmap_test_100af2f0.h"

uint32_t event_flag_bitmap_test(uint32_t param, uint32_t eax)
{
const uint32_t byteIndex = (uint32_t)((int32_t)param >> 3);   /* sar eax, 3 */
    const uint32_t byteVal = xi_ld8(XI_PTR(unsigned char *, 0x10487FE0u + byteIndex));

    return (byteVal >> (param & 7u)) & 1u;   /* shr eax, cl; and eax, 1 */
    return 0u;
}
