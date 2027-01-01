/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10130120 */
#define XI_TYPED
#include "CTkDelivery_syncFocusPostwork_10130120.h"
#include "SendReqPost_work_100f7b70.h"

uintptr_t CTkDelivery_syncFocusPostwork(struct o_10130120_0 *param_1, uintptr_t in_eax, uintptr_t *out_ecx, uintptr_t *out_edx, uintptr_t *out_esi)
{
    XI_ENTER
    uintptr_t pnx_callee_eax = 0u;
    uint32_t in0_esi = (uint32_t)(*out_esi);
    uint32_t in_esi = in0_esi;
    uintptr_t eax;
    uint32_t t1;
    if (((int32_t)param_1->f_1bc) < 0)
    {
        eax = param_1->f_1bc;
    }
    else
    {
        eax = param_1->f_1bc;
        if (((int32_t)eax) < 8)
        {
            {
                pnx_callee_eax = eax;
                t1 = ((XI_AT(-16) SendReqPost_work(2u, eax, &pnx_callee_eax, out_ecx, out_edx)), (uint32_t)pnx_callee_eax);
            }
            eax = t1;
        }
    }
    param_1->f_1bc = 0xffffffffu;
    *out_esi = in_esi;
    return eax;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define CTkDelivery_syncFocusPostwork(a0, a1, a2, a3, a4, a5) ((uint32_t)(uintptr_t)(XI_SP(a2) CTkDelivery_syncFocusPostwork((struct o_10130120_0 *)(uintptr_t)(a0), (uintptr_t)(uintptr_t)(a1), (uintptr_t *)(uintptr_t)(a3), (uintptr_t *)(uintptr_t)(a4), (uintptr_t *)(uintptr_t)(a5))))
