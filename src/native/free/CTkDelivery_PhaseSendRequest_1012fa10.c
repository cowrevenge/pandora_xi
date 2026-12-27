/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_1012fa10 */
#define XI_TYPED
#include "CTkDelivery_PhaseSendRequest_1012fa10.h"
#include "SendReqPost_send_100f7d10.h"

void CTkDelivery_PhaseSendRequest(struct o_1012fa10_0 *self, uint32_t in_edx, uintptr_t *out_edx)
{
    XI_ENTER
    uintptr_t pnx_callee_eax = 0u;
    uintptr_t pnx_callee_ecx = 0u;
    uintptr_t eax;
    uint32_t ecx;
    uint32_t edx;
    uintptr_t esi;
    uint32_t t1;
    uint32_t t2;
    struct o_1012fa10_t3 *t3;
    eax = g_104dfd98 + 0x2c7d8u;
    esi = 0u;
L_1012fa22:;
    if (((struct o_1012fa10_v0 *)eax)->f_0 == 1u)
    {
        ecx = ((struct o_1012fa10_v0 *)eax)->f_0 - 1u;
        goto L_1012fa32;
    }
    if (((int32_t)((uint32_t)esi + 1u)) < 8)
    {
        eax = (uintptr_t)((((struct o_1012fa10_v0 *)eax) + (1)));
        esi = (uint32_t)esi + 1u;
        goto L_1012fa22;
    }
    eax = (uintptr_t)((((struct o_1012fa10_v0 *)eax) + (1)));
    edx = in_edx & 0xffffff00u;
L_1012fa6c:;
    t3 = self->f_8;
    self->f_1c0 = 0xffffffffu;
    t3->f_5d = (uint8_t)0u;
    self->f_1bc = 0xffffffffu;
    if (((uint8_t)edx) == 0u)
    {
        goto L_1012fa92;
    }
    self->f_1b4 = (uint16_t)0x1au;
    return;
L_1012fa32:;
    *out_edx = in_edx & 0xffffff00u;
    t1 = ((XI_AT(-12) SendReqPost_send(2u, esi, &pnx_callee_eax, &pnx_callee_ecx, out_edx)), (uint32_t)pnx_callee_eax);
    t2 = (uint32_t)(*out_edx);
    if (((uint8_t)t1) == 0u)
    {
        eax = t1;
        edx = (t2 & 0xffffff00u) | 1u;
        eax = ((uint32_t)eax) & 0xffffff00u;
    }
    else
    {
        eax = t1;
        edx = (t2 & 0xffffff00u) | 1u;
        self->f_8->f_5d = (uint8_t)((uint8_t)edx);
        self->f_1bc = esi;
        self->f_1c0 = 0x12cu;
        self->f_1b4 = (uint16_t)0xeu;
        eax = (((uint32_t)eax) & 0xffffff00u) | ((uint8_t)edx);
    }
    if (((uint8_t)((uint32_t)eax)) != 0u)
    {
        goto L_1012fa9b;
    }
    goto L_1012fa6c;
L_1012fa92:;
    self->f_1b4 = (uint16_t)5u;
L_1012fa9b:;
    return;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define CTkDelivery_PhaseSendRequest(a0, a1, a2, a3) (XI_SP(a2) CTkDelivery_PhaseSendRequest((struct o_1012fa10_0 *)(uintptr_t)(a0), (a1), (uintptr_t *)(uintptr_t)(a3)))
