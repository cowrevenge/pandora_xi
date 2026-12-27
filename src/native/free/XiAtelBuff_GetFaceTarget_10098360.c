/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10098360 */
#define XI_TYPED
#include "XiAtelBuff_GetFaceTarget_10098360.h"

void XiAtelBuff_GetFaceTarget(struct o_10098360_0 *param_1, uintptr_t *out_eax)
{
    uintptr_t iVar1;
    if (param_1->f_1f8 == 0)
    {
        *out_eax = 0;
        return;
    }
    iVar1 = g_10480af0[(int32_t)((uint32_t)param_1->f_1f8)];
    if (iVar1 == 0)
    {
        *out_eax = 0;
        return;
    }
    if ((((uint32_t)((struct o_1007a440_v17 *)iVar1)->f_120 >> 9) & 1) == 0)
    {
        *out_eax = 0;
        return;
    }
    *out_eax = ((struct o_1007a440_v17 *)iVar1)->f_a0;
    return;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define XiAtelBuff_GetFaceTarget(a0, a1) XiAtelBuff_GetFaceTarget((struct o_10098360_0 *)(uintptr_t)(a0), (uintptr_t *)(uintptr_t)(a1))
