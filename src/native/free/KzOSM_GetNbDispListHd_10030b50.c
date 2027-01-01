/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10030b50 */
#define XI_TYPED
#include "KzOSM_GetNbDispListHd_10030b50.h"
#include "YmResourceFile_fn_10072fb0_10072fb0.h"

void KzOSM_GetNbDispListHd(struct o_10025180_0 *param_1, uintptr_t *out_eax, uintptr_t *out_ecx, uintptr_t *out_edx)
{
    uintptr_t pnx_callee_eax = 0u;
    uintptr_t iVar1;
    if (((int32_t)param_1->f_8) != 0)
    {
        YmResourceFile_fn_10072fb0(((struct o_100013c0_t3 *)(*out_eax)), &pnx_callee_eax);
        iVar1 = pnx_callee_eax;
        *out_eax = pnx_callee_eax;
        if (iVar1 != 0)
        {
            *out_eax = (uint32_t)(((uint32_t)(*out_eax) & 0xffff0000u) | (((uint32_t)((struct o_10025180_v1 *)iVar1)->f_40) & 0xffffu));
            return;
        }
    }
    *out_eax = (uint32_t)(((uint32_t)(*out_eax) & 0xffff0000u) | (0 & 0xffffu));
    return;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define KzOSM_GetNbDispListHd(a0, a1, a2, a3) KzOSM_GetNbDispListHd((struct o_10025180_0 *)(uintptr_t)(a0), (uintptr_t *)(uintptr_t)(a1), (uintptr_t *)(uintptr_t)(a2), (uintptr_t *)(uintptr_t)(a3))
