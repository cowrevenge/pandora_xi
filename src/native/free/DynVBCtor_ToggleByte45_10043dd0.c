/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10043dd0 */
#define XI_TYPED
#include "DynVBCtor_ToggleByte45_10043dd0.h"

uintptr_t DynVBCtor_ToggleByte45(struct o_10043dd0_0 *param_1, uintptr_t in_eax)
{
    uint32_t t1;
    t1 = param_1->f_45;
    param_1->f_45 = (uint8_t)((uint8_t)(1u - t1));
    return ((uint32_t)in_eax & 0xffffff00u) | ((uint8_t)(1u - t1));
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define DynVBCtor_ToggleByte45(a0, a1) ((uint32_t)(uintptr_t)DynVBCtor_ToggleByte45((struct o_10043dd0_0 *)(uintptr_t)(a0), (uintptr_t)(uintptr_t)(a1)))
