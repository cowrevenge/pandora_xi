/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_1020cdd0.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "search_filter_has_job_1020cdd0.h"

uint32_t search_filter_has_job()
{
const uint32_t eax = (XI_GLOBAL(uint32_t, 0x106644d8u));

    if ((eax & 0x8000u) != 0u || (eax & 0x20u) != 0u)
    {
        return (eax & 0xFFFFFF00u) | 1u;
    }

    return eax & 0xFFFFFF00u;
    return eax;
}
