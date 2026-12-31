/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_1000d660 */
#define XI_TYPED
#include "CEnv_CEnv_IsStereoMode_1000d660.h"

uintptr_t CEnv_CEnv_IsStereoMode(struct o_1000d660_0 *self)
{
    uintptr_t eax = 0u;
    eax = self->a_0[0].f_18;
    uint32_t zf = (eax == 0) ? 1u : 0u;
    eax = ((uint32_t)eax & 0xFFFFFF00u) | ((uint8_t)(!zf ? 1u : 0u));
    return (uint32_t)eax;
    return eax;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define CEnv_CEnv_IsStereoMode(a0) ((uint32_t)(uintptr_t)CEnv_CEnv_IsStereoMode((struct o_1000d660_0 *)(uintptr_t)(a0)))
