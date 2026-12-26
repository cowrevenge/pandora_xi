/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10103ec0 */
#define XI_TYPED
#include "FFWCaInitQueryInfo_10103ec0.h"

void FFWCaInitQueryInfo(uintptr_t arg1)
{
    ((struct o_10103ec0_0 *)arg1)->f_0 = 0u;
    ((struct o_10103ec0_0 *)arg1)->f_20 = (uint16_t)0u;
    ((struct o_10103ec0_0 *)arg1)->f_22 = (uint16_t)0xffffu;
    ((struct o_10103ec0_0 *)arg1)->f_24 = (uint16_t)0xffffu;
    ((struct o_10103ec0_0 *)arg1)->f_44 = (uint16_t)0xffffu;
    ((struct o_10103ec0_0 *)arg1)->f_46 = (uint16_t)0xffffu;
    ((struct o_10103ec0_0 *)arg1)->f_48 = (uint16_t)0xffffu;
    ((struct o_10103ec0_0 *)arg1)->f_1c = (uint16_t)0xffffu;
    ((struct o_10103ec0_0 *)arg1)->f_1e = (uint16_t)0xffffu;
    ((struct o_10103ec0_0 *)arg1)->f_c = (uint8_t)0u;
    ((struct o_10103ec0_0 *)arg1)->f_4a = (uint16_t)0u;
    ((struct o_10103ec0_0 *)arg1)->f_60 = 0u;
    ((struct o_10103ec0_0 *)arg1)->f_4e = (uint16_t)0u;
    ((struct o_10103ec0_0 *)arg1)->f_50_4 = 0u;
    ((struct o_10103ec0_0 *)arg1)->f_54 = 0u;
    ((struct o_10103ec0_0 *)arg1)->f_58_4 = 0u;
    ((struct o_10103ec0_0 *)arg1)->f_4c = (uint8_t)0xffu;
    ((struct o_10103ec0_0 *)arg1)->f_4d = (uint8_t)0xffu;
    ((struct o_10103ec0_0 *)arg1)->f_5c = 0u;
    ((struct o_10103ec0_0 *)arg1)->f_64 = 0u;
    return;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define FFWCaInitQueryInfo(a0) FFWCaInitQueryInfo((uintptr_t)(uintptr_t)(a0))
