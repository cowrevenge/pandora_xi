/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_101cda00 */
#define XI_TYPED
#include "YkFurniture_YkFurniture_get_second_actor_model_101cda00.h"

void YkFurniture_YkFurniture_get_second_actor_model(struct o_10163070_0 *param_1, uintptr_t *out_eax)
{
    uintptr_t in0_eax = (*out_eax);
    uintptr_t in_eax = in0_eax;
    uintptr_t eax;
    if (param_1->f_56 == 0u)
    {
        goto L_101cda20;
    }
    eax = ((uint32_t)in_eax & 0xffff0000u) | param_1->f_56;
    if (g_10480af0.a_0[(uint16_t)((uint32_t)eax)] == 0)
    {
        goto L_101cda20;
    }
    eax = g_10480af0.a_0[(uint16_t)((uint32_t)eax)];
    {
        *out_eax = ((struct o_10077950_v12 *)eax)->f_a0;
        return;
    }
L_101cda20:;
    {
        *out_eax = 0u;
        return;
    }
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define YkFurniture_YkFurniture_get_second_actor_model(a0, a1) YkFurniture_YkFurniture_get_second_actor_model((struct o_10163070_0 *)(uintptr_t)(a0), (uintptr_t *)(uintptr_t)(a1))
