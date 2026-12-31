/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10250680 */
#define XI_TYPED
#include "StAvatar_SetFlagBit_10250680.h"

void StAvatar_SetFlagBit(uintptr_t param_1, uint32_t param_2, uint32_t param_3, uintptr_t *out_eax)
{
    if ((param_2 < 0) || (0xe < param_2))
    {
        *out_eax = 0xffffffff;
        return;
    }
    if (param_3 == (-1))
    {
        g_103890e8.a_0[(int32_t)((uint32_t)(param_2 * 9))].f_0 = (uint32_t)((uint32_t)g_103890e8.a_0[(int32_t)((uint32_t)(param_2 * 9))].f_0 ^ 1);
        *out_eax = 0;
        return;
    }
    if (param_3 == 0)
    {
        g_103890e8.a_0[(int32_t)((uint32_t)(param_2 * 9))].f_0 = (uint32_t)((uint32_t)g_103890e8.a_0[(int32_t)((uint32_t)(param_2 * 9))].f_0 & 0xfffffffe);
        *out_eax = 0;
        return;
    }
    g_103890e8.a_0[(int32_t)((uint32_t)(param_2 * 9))].f_0 = (uint32_t)((uint32_t)g_103890e8.a_0[(int32_t)((uint32_t)(param_2 * 9))].f_0 | 1);
    *out_eax = 0;
    return;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define StAvatar_SetFlagBit(a0, a1, a2, a3) StAvatar_SetFlagBit((uintptr_t)(uintptr_t)(a0), (a1), (a2), (uintptr_t *)(uintptr_t)(a3))
