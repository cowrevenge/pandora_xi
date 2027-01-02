/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_1012fc80 */
/* XI_BY(a, b): the distance in the 32-bit layout and in the 64-bit layout */
#define XI_TYPED
#include "CTkDelivery_PhaseSendCancelKick_1012fc80.h"
#include "CTkMenuMng_fn_1015db80_1015db80.h"
#include "SendReqPost_cancel_100f7d40.h"

void CTkDelivery_PhaseSendCancelKick(struct o_1012fc80_0 *param_1, uintptr_t *out_eax, uintptr_t *out_ecx, uintptr_t *out_edx, uintptr_t *out_esi)
{
    uintptr_t pnx_callee_eax = 0u;
    uintptr_t in0_edx = (*out_edx);
    uintptr_t in_edx = in0_edx;
    uintptr_t in0_esi = (*out_esi);
    uintptr_t in_esi = in0_esi;
    uintptr_t eax;
    uintptr_t ecx;
    uintptr_t edx;
    uintptr_t t1;
    uintptr_t t2;
    uintptr_t t3;
    uint32_t t4;
    struct o_1012f620_v20 *t5;
    struct o_1012f620_v20 *t6;
    t1 = (uintptr_t)(*(struct o_1012f620_v20 **)((unsigned char *)param_1 + XI_BY(0x8, 0x10)));
    CTkMenuMng_fn_1015db80((struct o_1015db80_0 *)(&g_10621838), t1, 0u, in_edx, out_edx);
    t2 = (*out_ecx);
    t3 = (*out_edx);
    ecx = t2;
    edx = t3;
    if (((int32_t)param_1->f_1bc) < 0)
    {
        goto L_1012fce2;
    }
    eax = param_1->f_1bc;
    if (((int32_t)eax) >= 8)
    {
        goto L_1012fce2;
    }
    *out_eax = eax;
    {
        pnx_callee_eax = (*out_eax);
        t4 = (SendReqPost_cancel(2u, eax, &pnx_callee_eax, out_ecx, out_edx), (uint32_t)pnx_callee_eax);
    }
    eax = t4;
    if (((uint8_t)((uint32_t)eax)) == 0u)
    {
        goto L_1012fcc6;
    }
    param_1->f_1c0 = 0x12cu;
    param_1->a_0[2].f_8c_2 = (uint16_t)0x12u;
    *out_esi = in_esi;
    return;
L_1012fcc6:;
    t5 = *(struct o_1012f620_v20 **)((unsigned char *)param_1 + XI_BY(0x8, 0x10));
    param_1->f_1bc = 0xffffffffu;
    t5->f_5d = (uint8_t)0u;
    param_1->a_0[2].f_8c_2 = (uint16_t)0x1au;
    *out_esi = in_esi;
    return;
L_1012fce2:;
    t6 = *(struct o_1012f620_v20 **)((unsigned char *)param_1 + XI_BY(0x8, 0x10));
    param_1->f_1bc = 0xffffffffu;
    t6->f_5d = (uint8_t)0u;
    param_1->a_0[2].f_8c_2 = (uint16_t)0x10u;
    *out_esi = in_esi;
    return;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define CTkDelivery_PhaseSendCancelKick(a0, a1, a2, a3, a4, a5) CTkDelivery_PhaseSendCancelKick((struct o_1012fc80_0 *)(uintptr_t)(a0), (uintptr_t *)(uintptr_t)(a2), (uintptr_t *)(uintptr_t)(a3), (uintptr_t *)(uintptr_t)(a4), (uintptr_t *)(uintptr_t)(a5))
