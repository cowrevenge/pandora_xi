/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_1012f410 */
#define XI_TYPED
#include "CTkDelivery_PhaseCheckPostReceipt_1012f410.h"
#include "SendReqPost_check_100f7d70.h"

void CTkDelivery_PhaseCheckPostReceipt(struct o_1012f410_0 *param_1, uintptr_t in_eax, uintptr_t *out_edx)
{
    XI_ENTER
    uintptr_t reg_ecx = (uintptr_t)param_1;
    uint32_t reg_esi = 0u;
    uint32_t in_esi = 0u;
    uint32_t eax;
    uint32_t t1;
    t1 = (XI_AT(-12) SendReqPost_check(2u, &reg_ecx));
    eax = t1;
    if (((uint8_t)eax) == 0u)
    {
        goto L_1012f436;
    }
    param_1->f_1c0 = 0x12cu;
    param_1->f_1b4 = (uint16_t)2u;
    reg_esi = in_esi;
    return;
L_1012f436:;
    param_1->f_1b4 = (uint16_t)0x1au;
    reg_esi = in_esi;
    return;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define CTkDelivery_PhaseCheckPostReceipt(a0, a1, a2, a3) (XI_SP(a2) CTkDelivery_PhaseCheckPostReceipt((struct o_1012f410_0 *)(uintptr_t)(a0), (uintptr_t)(uintptr_t)(a1), (uintptr_t *)(uintptr_t)(a3)))
