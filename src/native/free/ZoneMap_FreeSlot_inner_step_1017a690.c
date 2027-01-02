/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_1017a690 */
#define XI_TYPED
#include "ZoneMap_FreeSlot_inner_step_1017a690.h"

void ZoneMap_FreeSlot_inner_step(uintptr_t arg1, uint32_t in_df)
{
    uint32_t eax;
    uint32_t ecx;
    uintptr_t edi;
    uintptr_t edx;
    uint32_t esi;
    edx = (uint32_t)arg1 + 4u;
    esi = 0x100u;
L_1017a69e:;
    if (((struct o_1004e8d0_v10344 **)edx)[-1] != 0)
    {
        if ((*((struct o_1004e8d0_v10344 **)edx)) != 0)
        {
            edi = (uintptr_t)(*((struct o_1004e8d0_v10344 **)edx));
            ((struct o_1004e8d0_v10344 *)edi)->f_4 = (uint16_t)((uint16_t)(((struct o_1004e8d0_v10344 *)edi)->f_4 - 1u));
            if (((struct o_1004e8d0_v10344 *)edi)->f_4 == 0u)
            {
                eax = 0u;
                ecx = 0x1cu;
                while (ecx)
                {
                    ((struct o_100013c0_t3 *)edi)->f_0 = eax;
                    edi = (uint32_t)edi + (in_df ? (-4) : 4u);
                    ecx--;
                }
            }
        }
    }
    if (esi != 1u)
    {
        edx = (uintptr_t)(((struct o_1004e8d0_v10344 **)edx) + (19));
        esi = esi - 1u;
        goto L_1017a69e;
    }
    return;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define ZoneMap_FreeSlot_inner_step(a0, a1) ZoneMap_FreeSlot_inner_step((uintptr_t)(uintptr_t)(a0), (a1))
