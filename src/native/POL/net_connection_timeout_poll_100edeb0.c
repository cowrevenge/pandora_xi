/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_100edeb0.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "net_connection_timeout_poll_100edeb0.h"

uint32_t net_connection_timeout_poll()
{
uint32_t t1;
    uint32_t t2;
    uint32_t t3;

    t1 = (XI_GLOBAL(uint32_t, 0x104ca648u)) + 1u;
    t2 = (XI_GLOBAL(uint32_t, 0x104ca648u));
    XI_GLOBAL(uint32_t, 0x104ca648u) = (uint32_t)(t1);
;
    t3 = (int32_t)(t2 + 1u) >= 3600;
    return t3;
    return 0u;
}
