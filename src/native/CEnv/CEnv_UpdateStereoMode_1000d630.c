/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_1000d630 */
#define XI_TYPED
#include "CEnv_UpdateStereoMode_1000d630.h"
#include "CEnv_CEnv_IsStereoMode_1000d660.h"

void CEnv_UpdateStereoMode(struct o_1000d630_0 *param_1, uintptr_t *out_edx)
{
    char cVar1;
    short sVar2;
    param_1->a_0_148[0].f_18 = g_10456abc;
    cVar1 = CEnv_CEnv_IsStereoMode((struct o_1000d660_0 *)param_1);
    if (cVar1 != '\0')
    {
        sVar2 = param_1->f_1c_2 + 1;
        if (3 < sVar2)
        {
            sVar2 = 0;
        }
        param_1->f_1c_2 = (uint16_t)sVar2;
    }
    return;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define CEnv_UpdateStereoMode(a0, a1) CEnv_UpdateStereoMode((struct o_1000d630_0 *)(uintptr_t)(a0), (uintptr_t *)(uintptr_t)(a1))
