/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_1012fb90 */
/* XI_BY(a, b): the distance in the 32-bit layout and in the 64-bit layout */
#define XI_TYPED
#include "CTkDelivery_PhaseSendCancelLoop_1012fb90.h"
#include "CTkDelivery_SetSendToName_10130170.h"
#include "CTkMenuMng_fn_1015db80_1015db80.h"
#include "CTkStringDlg_GetStatus_1014f820.h"

void CTkDelivery_PhaseSendCancelLoop(struct o_1012fb90_0 *self, uintptr_t in_ebp, uintptr_t in_ebx, uintptr_t in_edx, uintptr_t in_esi, uintptr_t *out_eax, uintptr_t *out_edx)
{
    XI_ENTER
    uintptr_t pnx_callee_eax = 0u;
    uintptr_t pnx_callee_ebp = 0u;
    uintptr_t pnx_callee_ebx = 0u;
    uintptr_t pnx_callee_edi = 0u;
    uintptr_t pnx_callee_esi = 0u;
    uintptr_t reg_ebp = in_ebp;
    uintptr_t reg_ebx = in_ebx;
    uintptr_t reg_ecx = (uintptr_t)self;
    uintptr_t reg_edi = 0u;
    uintptr_t reg_esi = in_esi;
    uintptr_t eax;
    uintptr_t ecx;
    uint32_t edi;
    uintptr_t edx;
    uintptr_t t1;
    uint32_t t2;
    uintptr_t t3;
    uintptr_t t4;
    uintptr_t t5;
    uintptr_t t6;
    uint32_t t7;
    if (((struct o_1012e5f0_v2 *)g_10578470)->f_8 != 0)
    {
        eax = ((struct o_1012e5f0_v2 *)g_10578470)->f_8;
        ecx = g_10578470;
        goto L_1012fbbb;
    }
    t1 = self->a_0[0].f_8_4;
    CTkMenuMng_fn_1015db80((struct o_1015db80_0 *)(&g_10621838), t1, 0u, in_edx, out_edx);
    self->a_0[2].f_8c_2 = (uint16_t)0x18u;
    return;
L_1012fbbb:;
    *out_edx = in_edx;
    {
        pnx_callee_eax = eax;
        t2 = (CTkStringDlg_GetStatus((struct o_1014f820_0 *)ecx, &pnx_callee_eax), (uint32_t)pnx_callee_eax);
    }
    t3 = (*out_edx);
    if (((uint16_t)t2) == 0u)
    {
        eax = t2;
        edx = t3;
        edi = t2;
    }
    else
    {
        eax = t2;
        edi = t2;
        ((struct o_1012e5f0_v2 *)g_10578470)->f_15c = (uint16_t)0u;
        t4 = self->a_0[0].f_8_4;
        *out_eax = (uint32_t)eax;
        t5 = CTkMenuMng_fn_1015db80((struct o_1015db80_0 *)(&g_10621838), t4, 0u, t4, out_edx);
        t6 = (*out_edx);
        eax = t5;
        edx = t6;
    }
    if (((uint16_t)edi) != 3u)
    {
        goto L_1012fc54;
    }
    if (((uint32_t)(*(uintptr_t *)((unsigned char *)g_104dfd98 + XI_BY(0x2c790, 0x2d488) + ((int32_t)((uint32_t)((int16_t)((struct o_1022eee0_v462 *)self->a_0[0].f_8_4)->f_4c_2))) * XI_BY(72, 84))) - 1u) > 0xfu)
    {
        eax = ((uint32_t)((int16_t)((struct o_1022eee0_v462 *)self->a_0[0].f_8_4)->f_4c_2)) - 1u;
        edx = *(uintptr_t *)((unsigned char *)g_104dfd98 + XI_BY(0x2c790, 0x2d488) + ((int32_t)((uint32_t)((int16_t)((struct o_1022eee0_v462 *)self->a_0[0].f_8_4)->f_4c_2))) * XI_BY(72, 84));
        goto L_1012fc54;
    }
    eax = ((uint32_t)((int16_t)((struct o_1022eee0_v462 *)self->a_0[0].f_8_4)->f_4c_2)) - 1u;
    ecx = self->a_0[0].f_8_4;
    edi = (uint32_t)(*(uintptr_t *)((unsigned char *)g_104dfd98 + XI_BY(0x2c790, 0x2d488) + ((int32_t)((uint32_t)((int16_t)((struct o_1022eee0_v462 *)self->a_0[0].f_8_4)->f_4c_2))) * XI_BY(72, 84))) - 1u;
    t7 = g_1012fc60[g_1012fc6c[(int32_t)edi]];
    edx = g_1012fc6c[(int32_t)edi];
    switch (t7 - 0)
    {
        case 0x1012fc1cu:
            goto L_1012fc1c;
        case 0x1012fc38u:
            goto L_1012fc38;
        case 0x1012fc54u:
            goto L_1012fc54;
        default:
            XI_TRAP(0u, "switch");
    }
    return;
L_1012fc1c:;
    ((struct o_1012fb90_v18 *)ecx)->f_5d = (uint8_t)1u;
    self->a_0[2].f_8c_2 = (uint16_t)0x11u;
    self->f_1bc = eax;
    *out_edx = edx;
    {
        pnx_callee_eax = eax;
        *out_edx = edx;
        *out_eax = ((XI_AT(0) CTkDelivery_SetSendToName(0u, (struct o_10130170_1 *)self, reg_ebp, reg_ebx, reg_edi, reg_esi, reg_ebp, reg_ebx, (struct o_10130170_1 *)reg_edi, reg_esi, &pnx_callee_eax, &pnx_callee_ebp, &pnx_callee_ebx, &reg_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi)), pnx_callee_eax);
    }
    return;
L_1012fc38:;
    ((struct o_1012fb90_v18 *)ecx)->f_5d = (uint8_t)1u;
    self->a_0[2].f_90_2 = (uint16_t)0x10u;
    self->a_0[2].f_8c_2 = (uint16_t)0x13u;
    self->f_1bc = eax;
L_1012fc54:;
    *out_edx = edx;
    {
        pnx_callee_eax = eax;
        *out_edx = edx;
        *out_eax = ((XI_AT(0) CTkDelivery_SetSendToName(0u, (struct o_10130170_1 *)self, reg_ebp, reg_ebx, reg_edi, reg_esi, reg_ebp, reg_ebx, (struct o_10130170_1 *)reg_edi, reg_esi, &pnx_callee_eax, &pnx_callee_ebp, &pnx_callee_ebx, &reg_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi)), pnx_callee_eax);
    }
    return;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define CTkDelivery_PhaseSendCancelLoop(a0, a1, a2, a3, a4, a5, a6, a7) (XI_SP(a5) CTkDelivery_PhaseSendCancelLoop((struct o_1012fb90_0 *)(uintptr_t)(a0), (uintptr_t)(uintptr_t)(a1), (uintptr_t)(uintptr_t)(a2), (uintptr_t)(uintptr_t)(a3), (uintptr_t)(uintptr_t)(a4), (uintptr_t *)(uintptr_t)(a6), (uintptr_t *)(uintptr_t)(a7)))
