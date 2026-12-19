/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_10009750.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "KO_MapLocation_fn_10009750_10009750.h"

void KO_MapLocation_fn_10009750(uint32_t param)
{
if ((XI_GLOBAL(uint32_t, 0x10456bf8u)) != 0u)
    {
        const uint32_t target = (XI_GLOBAL(uint32_t, 0x10329380u));
        pnx_gcall((uint32_t)(uintptr_t)(target), 0x10u, 0u, 0u, 0u, 1u, (uint32_t)(uintptr_t)(param));
    }
}
