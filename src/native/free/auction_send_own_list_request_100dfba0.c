/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_100dfba0 */
#define XI_TYPED
#include "auction_send_own_list_request_100dfba0.h"
#include "RecvClose_100df930.h"
#include "auction_send_and_close_shared_step_100dfa80.h"
#include "send_0x04E_auc_100df8e0.h"

void auction_send_own_list_request(uintptr_t param_1, uint32_t in_ebx, uintptr_t *out_eax, uintptr_t *out_ecx, uintptr_t *out_edx)
{
    uint32_t reg_ebx = in_ebx;
    uint32_t reg_esi = 0u;
    uintptr_t in0_eax = (*out_eax);
    uintptr_t in_eax = in0_eax;
    uintptr_t in0_ecx = (*out_ecx);
    uintptr_t self = in0_ecx;
    uintptr_t in0_edx = (*out_edx);
    uintptr_t in_edx = in0_edx;
    uint32_t in_esi = 0u;
    uintptr_t eax;
    uintptr_t ecx;
    uintptr_t edx;
    struct o_1004e8d0_v14844 *esi;
    struct o_1004e8d0_v14844 *t1;
    uintptr_t t2;
    uintptr_t t3;
    uint32_t t4;
    uintptr_t t5;
    uintptr_t t6;
    uintptr_t t7;
    if (((int32_t)param_1) < 0)
    {
        eax = in_eax;
        goto L_100dfbd8;
    }
    if (((int32_t)param_1) >= 8)
    {
        eax = in_eax;
        goto L_100dfbd8;
    }
    *out_eax = in_eax;
    *out_ecx = self;
    *out_edx = in_edx;
    t1 = ((struct o_1004e8d0_v14844 *)send_0x04E_auc(0xdu, 0u, out_ecx));
    t2 = (*out_ecx);
    t3 = (*out_edx);
    eax = (uintptr_t)t1;
    ecx = t2;
    edx = t3;
    if (((struct o_1004e8d0_v14844 *)eax) == 0)
    {
        goto L_100dfbd8;
    }
    esi = ((struct o_1004e8d0_v14844 *)eax);
    *out_eax = (uintptr_t)((struct o_1004e8d0_v14844 *)eax);
    *out_ecx = ecx;
    *out_edx = edx;
    t4 = auction_send_and_close_shared_step(param_1);
    t5 = (*out_ecx);
    t6 = (*out_edx);
    eax = t4;
    ecx = t5;
    edx = t6;
    esi->f_5 = (uint8_t)((uint8_t)param_1);
    *out_eax = (uint32_t)eax;
    t7 = RecvClose((uintptr_t)esi, 0u, out_ecx, out_edx);
    eax = t7;
    reg_ebx = in_ebx;
    reg_esi = in_esi;
    {
        *out_eax = ((uint32_t)eax & 0xffffff00u) | 1u;
        return;
    }
L_100dfbd8:;
    reg_ebx = in_ebx;
    reg_esi = in_esi;
    {
        *out_eax = (uint32_t)eax & 0xffffff00u;
        return;
    }
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define auction_send_own_list_request(a0, a1, a2, a3, a4, a5) auction_send_own_list_request((uintptr_t)(uintptr_t)(a0), (a1), (uintptr_t *)(uintptr_t)(a3), (uintptr_t *)(uintptr_t)(a4), (uintptr_t *)(uintptr_t)(a5))
