/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10271e30 */
#define XI_TYPED
#include "StAvatar_logic_routine_10271e30.h"

void StAvatar_logic_routine(uintptr_t *param_1, uintptr_t *param_2, uintptr_t *param_3, uintptr_t *param_4, uintptr_t *param_5, uintptr_t *param_6, uintptr_t *param_7, uintptr_t *param_8, uintptr_t *param_9)
{
    if (param_1 != 0)
    {
        *param_1 = (uintptr_t)(&g_1099b104);
    }
    if (param_2 != 0)
    {
        *param_2 = (uintptr_t)(&g_1099b108);
    }
    if (param_3 != 0)
    {
        *param_3 = (uintptr_t)(&g_1099b10c);
    }
    if (param_4 != 0)
    {
        *param_4 = (uintptr_t)(&g_1099b110);
    }
    if (param_5 != 0)
    {
        *param_5 = (uintptr_t)(&g_1099b114);
    }
    if (param_6 != 0)
    {
        *param_6 = (uintptr_t)(&g_1099b118);
    }
    if (param_7 != 0)
    {
        *param_7 = (uintptr_t)(&g_1099b11c);
    }
    if (param_8 != 0)
    {
        *param_8 = (uintptr_t)(&g_1099b120);
    }
    if (param_9 != 0)
    {
        *param_9 = (uintptr_t)(&g_1099b124);
    }
    return;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define StAvatar_logic_routine(a0, a1, a2, a3, a4, a5, a6, a7, a8) StAvatar_logic_routine((uintptr_t *)(uintptr_t)(a0), (uintptr_t *)(uintptr_t)(a1), (uintptr_t *)(uintptr_t)(a2), (uintptr_t *)(uintptr_t)(a3), (uintptr_t *)(uintptr_t)(a4), (uintptr_t *)(uintptr_t)(a5), (uintptr_t *)(uintptr_t)(a6), (uintptr_t *)(uintptr_t)(a7), (uintptr_t *)(uintptr_t)(a8))
