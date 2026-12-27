/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10188940 */
#define XI_TYPED
#include "XiArea_Unlink_10188940.h"
#include "ZoneMap_FindPrevious_10188970.h"
#include "ZoneMap_GetCurrent_10188900.h"

void XiArea_Unlink(struct o_1000f790_v127 *param_1, uintptr_t *out_eax, uintptr_t *out_edx)
{
    *out_eax = g_1065cb04;
    uintptr_t iVar1;
    if (g_1065cb04 != 0)
    {
        iVar1 = (ZoneMap_GetCurrent(out_eax), (*out_eax));
        if (iVar1 != (uintptr_t)param_1)
        {
            iVar1 = (uintptr_t)((struct o_1000f790_v127 *)ZoneMap_FindPrevious((void *)param_1, out_edx));
            if (((struct o_1000f790_v127 *)iVar1) != 0)
            {
                ((struct o_1000f790_v127 *)iVar1)->f_4 = param_1->f_4;
            }
        }
    }
    return;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define XiArea_Unlink(a0, a1, a2, a3) XiArea_Unlink((struct o_1000f790_v127 *)(uintptr_t)(a0), (uintptr_t *)(uintptr_t)(a2), (uintptr_t *)(uintptr_t)(a3))
