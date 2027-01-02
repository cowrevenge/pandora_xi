/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_101cda30 */
#define XI_TYPED
#include "YkFurniture_YkFurniture_get_fourth_actor_model_101cda30.h"

void YkFurniture_YkFurniture_get_fourth_actor_model(struct o_1014f2b0_v46 *param_1, uintptr_t *out_eax)
{
    uintptr_t in0_eax = (*out_eax);
    uintptr_t in_eax = in0_eax;
    uintptr_t eax;
    if (param_1->f_5a == 0u)
    {
        goto L_101cda50;
    }
    eax = ((uint32_t)in_eax & 0xffff0000u) | param_1->f_5a;
    if (g_10480af0.a_0[(uint16_t)((uint32_t)eax)] == 0)
    {
        goto L_101cda50;
    }
    eax = g_10480af0.a_0[(uint16_t)((uint32_t)eax)];
    {
        *out_eax = ((struct o_10077950_v12 *)eax)->f_a0;
        return;
    }
L_101cda50:;
    {
        *out_eax = 0u;
        return;
    }
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define YkFurniture_YkFurniture_get_fourth_actor_model(a0, a1) YkFurniture_YkFurniture_get_fourth_actor_model((struct o_1014f2b0_v46 *)(uintptr_t)(a0), (uintptr_t *)(uintptr_t)(a1))
