/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10266ad0 */
#define XI_TYPED
#include "AmGetLastErrorToHResult_10266ad0.h"

uint32_t AmGetLastErrorToHResult(void)
{
    uint32_t target = g_10329168;
    uintptr_t err = XI_CALL((uintptr_t)target, 0x10u, (uintptr_t)0u, (uintptr_t)0u, (uintptr_t)0u, 0u);
    if (err == 0)
    {
        return 0x80004005u;
    }
    return ((uint32_t)err & 0xFFFFu) | 0x80070000u;
    return 0u;
}
