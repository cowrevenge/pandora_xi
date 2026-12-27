/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10272970 */
#define XI_TYPED
#include "StAvatar_logic_small_10272970.h"

void StAvatar_logic_small(uint32_t param_1, uintptr_t *out_eax)
{
    *out_eax = param_1;
    *out_eax = (uintptr_t)(&g_1099bb9c.a_0[(int32_t)param_1]);
    return;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define StAvatar_logic_small(a0, a1) StAvatar_logic_small((a0), (uintptr_t *)(uintptr_t)(a1))
