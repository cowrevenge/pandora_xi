/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_101747f0 */
#define XI_TYPED
#include "zone_map_find_object_by_id_101747f0.h"

void zone_map_find_object_by_id(uintptr_t param_1, uintptr_t *out_eax, uintptr_t *out_esi)
{
    *out_esi = g_10621a08;
    uintptr_t puVar1;
    uintptr_t iVar2;
    uint32_t iVar3;
    puVar1 = g_10621a08;
    do
    {
        if (((struct o_101747f0_v0 *)puVar1) == 0)
        {
            *out_eax = 0;
            return;
        }
        iVar2 = (uintptr_t)((struct o_101747f0_v0 *)puVar1)->f_c;
        iVar3 = 0;
        if (0 < ((int)((struct o_101747f0_v0 *)puVar1)->f_10))
        {
            do
            {
                if (((struct o_10173c10_v93 *)iVar2)->f_40_4 == param_1)
                {
                    *out_eax = (uintptr_t)((struct o_10173c10_v93 *)iVar2);
                    return;
                }
                iVar3 = iVar3 + 1;
                iVar2 = (uintptr_t)((((struct o_10173c10_v93 *)iVar2) + (1)));
            }
            while (iVar3 < ((int)((struct o_101747f0_v0 *)puVar1)->f_10));
        }
        puVar1 = (uintptr_t)((struct o_101747f0_v0 *)puVar1)->f_0;
    }
    while (1);
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define zone_map_find_object_by_id(a0, a1, a2) zone_map_find_object_by_id((uintptr_t)(uintptr_t)(a0), (uintptr_t *)(uintptr_t)(a1), (uintptr_t *)(uintptr_t)(a2))
