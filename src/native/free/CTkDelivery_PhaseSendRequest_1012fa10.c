/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_1012fa10 */
/* XI_BY(a, b): the distance in the 32-bit layout and in the 64-bit layout */
#define XI_TYPED
#include "CTkDelivery_PhaseSendRequest_1012fa10.h"
#include "SendReqPost_send_100f7d10.h"

void CTkDelivery_PhaseSendRequest(struct o_1012fa10_0 *self, uintptr_t in_edx, uintptr_t *out_edx)
{
    uintptr_t pnx_callee_eax = 0u;
    uint32_t reg_eax = 0u;
    uintptr_t reg_ecx = (uintptr_t)self;
    uintptr_t eax;
    uint32_t ecx;
    uint32_t edx;
    uintptr_t esi;
    uint32_t t1;
    uint32_t t2;
    struct o_1012f620_v20 *t3;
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
    edx = (uint32_t)in_edx & 0xffffff00u;
L_1012fa6c:;
    t3 = *(struct o_1012f620_v20 **)((unsigned char *)self + XI_BY(0x8, 0x10));
    self->f_1c0 = 0xffffffffu;
    t3->f_5d = (uint8_t)0u;
    self->f_1bc = 0xffffffffu;
    if (((uint8_t)edx) == 0u)
    {
        goto L_1012fa92;
    }
    self->a_0[2].f_8c_2 = (uint16_t)0x1au;
    return;
L_1012fa32:;
    *out_edx = (uint32_t)in_edx & 0xffffff00u;
    {
        pnx_callee_eax = reg_eax;
        t1 = (SendReqPost_send(2u, esi, &pnx_callee_eax, &reg_ecx, out_edx), (uint32_t)pnx_callee_eax);
    }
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
        (*(struct o_1012f620_v20 **)((unsigned char *)self + XI_BY(0x8, 0x10)))->f_5d = (uint8_t)((uint8_t)edx);
        self->f_1bc = esi;
        self->f_1c0 = 0x12cu;
        self->a_0[2].f_8c_2 = (uint16_t)0xeu;
        eax = (((uint32_t)eax) & 0xffffff00u) | ((uint8_t)edx);
    }
    if (((uint8_t)((uint32_t)eax)) != 0u)
    {
        goto L_1012fa9b;
    }
    goto L_1012fa6c;
L_1012fa92:;
    self->a_0[2].f_8c_2 = (uint16_t)5u;
L_1012fa9b:;
    return;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define CTkDelivery_PhaseSendRequest(a0, a1, a2, a3) CTkDelivery_PhaseSendRequest((struct o_1012fa10_0 *)(uintptr_t)(a0), (uintptr_t)(uintptr_t)(a1), (uintptr_t *)(uintptr_t)(a3))
