/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_102e8ba1 */
#define XI_TYPED
#include "CD3DXRenderToEnvMap_AddRef_102e8ba1.h"

uint32_t CD3DXRenderToEnvMap_AddRef(uint32_t param)
{
    uintptr_t addr = param + 4u;
    uint32_t v = *((uint32_t *)addr);
    v += 1u;
    *((uint32_t *)addr) = v;
    return *((uint32_t *)addr);
    return 0u;
}
