/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_1000d660 */
#define XI_TYPED
#include "CEnv_CEnv_IsStereoMode_1000d660.h"

uint32_t CEnv_CEnv_IsStereoMode(struct x_CEnv *self)
{
    uint32_t eax = 0u;
    eax = self->f_18;
    uint32_t zf = (eax == 0u) ? 1u : 0u;
    eax = (eax & 0xFFFFFF00u) | ((uint8_t)(!zf ? 1u : 0u));
    return eax;
    return eax;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define CEnv_CEnv_IsStereoMode(a0) CEnv_CEnv_IsStereoMode((struct x_CEnv *)(uintptr_t)(a0))
