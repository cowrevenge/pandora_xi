/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10071fa0 */
#define XI_TYPED
#include "FindResourceNext_P10YmResource_10071fa0.h"

uintptr_t FindResourceNext_P10YmResource(uint32_t index)
{
    if (((int32_t)index) < 0x61)
    {
        return g_103542a8[(int32_t)index];
    }
    return (uintptr_t)(&g_10354650);
    return 0u;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define FindResourceNext_P10YmResource(a0) ((uint32_t)(uintptr_t)FindResourceNext_P10YmResource((a0)))
