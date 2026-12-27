/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_102507e0 */
#define XI_TYPED
#include "StAvatar_StoreMode_102507e0.h"

void StAvatar_StoreMode(struct o_102507e0_0 *param_1, uintptr_t param_2, uintptr_t *out_eax)
{
    uintptr_t uVar1;
    if (((uint32_t)param_1->f_0 & 1) != 0)
    {
        if (1 < ((int)param_1->f_4))
        {
            param_1->f_0 = (uint32_t)((uint32_t)param_1->f_0 | 4);
            uVar1 = g_10389338[(int32_t)((uint32_t)param_1->f_c + ((uint32_t)param_1->f_8 * 8))];
            param_1->f_68 = 0;
            param_1->f_64 = uVar1;
            param_1->f_60 = uVar1;
        }
        param_1->f_18 = param_2;
    }
    *out_eax = 0;
    return;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define StAvatar_StoreMode(a0, a1, a2) StAvatar_StoreMode((struct o_102507e0_0 *)(uintptr_t)(a0), (uintptr_t)(uintptr_t)(a1), (uintptr_t *)(uintptr_t)(a2))
