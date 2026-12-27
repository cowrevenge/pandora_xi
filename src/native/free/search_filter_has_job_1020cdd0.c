/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_1020cdd0 */
#define XI_TYPED
#include "search_filter_has_job_1020cdd0.h"

uint32_t search_filter_has_job(void)
{
    uintptr_t eax = g_106644d8;
    if ((((uint32_t)eax & 0x8000u) != 0u) || (((uint32_t)eax & 0x20u) != 0u))
    {
        return ((uint32_t)eax & 0xFFFFFF00u) | 1u;
    }
    return (uint32_t)eax & 0xFFFFFF00u;
    return (uint32_t)eax;
}
