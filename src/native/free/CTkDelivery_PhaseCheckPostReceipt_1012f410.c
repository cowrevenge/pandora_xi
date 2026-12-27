/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_1012f410 */
#define XI_TYPED
#include "CTkDelivery_PhaseCheckPostReceipt_1012f410.h"
#include "SendReqPost_check_100f7d70.h"

void CTkDelivery_PhaseCheckPostReceipt(struct o_1012f410_0 *param_1, uint32_t in_eax, uintptr_t *out_edx)
{
    XI_ENTER
    uintptr_t pnx_callee_ecx = 0u;
    char cVar1;
    cVar1 = (XI_AT(-8) SendReqPost_check(2, &pnx_callee_ecx));
    if (cVar1 == '\0')
    {
        param_1->f_1b4 = (uint16_t)0x1a;
        return;
    }
    param_1->f_1c0 = 300;
    param_1->f_1b4 = (uint16_t)2;
    return;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define CTkDelivery_PhaseCheckPostReceipt(a0, a1, a2, a3) (XI_SP(a2) CTkDelivery_PhaseCheckPostReceipt((struct o_1012f410_0 *)(uintptr_t)(a0), (a1), (uintptr_t *)(uintptr_t)(a3)))
