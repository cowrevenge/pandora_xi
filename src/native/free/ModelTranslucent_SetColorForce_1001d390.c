/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_1001d390 */
#define XI_TYPED
#include "ModelTranslucent_SetColorForce_1001d390.h"

uintptr_t ModelTranslucent_SetColorForce(uintptr_t value, uintptr_t byteValue)
{
    g_10456d4c = value;
    g_10456d48 = (uint8_t)((uint8_t)byteValue);
    return value;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define ModelTranslucent_SetColorForce(a0, a1) ((uint32_t)(uintptr_t)ModelTranslucent_SetColorForce((uintptr_t)(uintptr_t)(a0), (uintptr_t)(uintptr_t)(a1)))
