/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_100dc420.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "net_get_ping_time_100dc420.h"

uint32_t net_get_ping_time()
{
return xi_ld32(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x104ae8acu))) + (110528));
    return 0u;
}
