/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_100876d0.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "content_flag_test_100876d0.h"

uint32_t content_flag_test(uint32_t param)
{
const uint32_t mask = (XI_GLOBAL(uint32_t, 0x10480824u));
    return ((mask & (uint8_t)param) != 0u) ? 1u : 0u;
    return 0u;
}
