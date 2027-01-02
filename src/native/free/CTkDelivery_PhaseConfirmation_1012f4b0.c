/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_1012f4b0 */
#define XI_TYPED
#include "CTkDelivery_PhaseConfirmation_1012f4b0.h"
#include "SendReqPost_confirm_100f7df0.h"

void CTkDelivery_PhaseConfirmation(struct o_1012f410_0 *self, uintptr_t *out_eax)
{
    uintptr_t pnx_callee_ecx = 0u;
    uintptr_t pnx_callee_edx = 0u;
    uintptr_t eax;
    uintptr_t ecx;
    uint32_t t1;
    if (((int32_t)((struct o_10014220_v6 *)g_104dfd98)->f_2ca18) <= 0)
    {
        goto L_1012f4eb;
    }
    eax = g_104dfd98;
    ecx = ((struct o_10014220_v6 *)g_104dfd98)->f_2ca18;
    *out_eax = eax;
    t1 = (SendReqPost_confirm(out_eax, &pnx_callee_ecx, &pnx_callee_edx), (uint32_t)(*out_eax));
    if (((uint8_t)t1) == 0u)
    {
        goto L_1012f4e0;
    }
    self->f_1c0 = 0x12cu;
    self->a_0[2].f_8c_2 = (uint16_t)4u;
    return;
L_1012f4e0:;
    self->a_0[2].f_8c_2 = (uint16_t)0x1au;
    return;
L_1012f4eb:;
    self->a_0[2].f_8c_2 = (uint16_t)5u;
    return;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define CTkDelivery_PhaseConfirmation(a0, a1, a2) CTkDelivery_PhaseConfirmation((struct o_1012f410_0 *)(uintptr_t)(a0), (uintptr_t *)(uintptr_t)(a2))
