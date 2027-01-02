/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10115280 */
#define XI_TYPED
#include "FDtXiRemoveGmNotice_10115280.h"
#include "FDtXi_clear_work_area_101133a0.h"
#include "enQueSet_100ddd20.h"
#include "gcZoneSendQueSearch_100fc3c0.h"

void FDtXiRemoveGmNotice(uintptr_t *out_eax, uintptr_t *out_ecx, uintptr_t *out_edx)
{
    uintptr_t pnx_callee_edx = 0u;
    uintptr_t pnx_callee_ecx = 0u;
    uintptr_t pnx_callee_edi = 0u;
    struct o_1000d400_0 *iVar1;
    *out_eax = (FDtXi_clear_work_area(out_eax, &pnx_callee_ecx, &pnx_callee_edi), (*out_eax));
    iVar1 = ((struct o_1000d400_0 *)gcZoneSendQueSearch((uintptr_t)((void *)(*out_ecx)), 0u, 0u, 0u, (uintptr_t)((void *)(*out_ecx)), 0u, (*out_edx), (*out_edx), 213u, out_eax, &pnx_callee_ecx, out_edx));
    if (iVar1 != 0)
    {
        iVar1->f_4 = 0;
        *out_eax = enQueSet((struct o_100ddd20_0 *)iVar1, 0xcu, 0u, &pnx_callee_edx);
    }
    return;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define FDtXiRemoveGmNotice(a0, a1, a2, a3) FDtXiRemoveGmNotice((uintptr_t *)(uintptr_t)(a1), (uintptr_t *)(uintptr_t)(a2), (uintptr_t *)(uintptr_t)(a3))
