/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_1020b3e0 */
#define XI_TYPED
#include "YkWndSearchList_ReadMessage_1020b3e0.h"
#include "YkWndAuctionMain_fn_1020a410_1020a410.h"
#include "gcCacheSubmitQueryForUserMsg_100e3040.h"

void YkWndSearchList_ReadMessage(uintptr_t param_1, uintptr_t *out_eax, uintptr_t *out_ecx, uintptr_t *out_edx)
{
    XI_ENTER
    uintptr_t pnx_callee_eax = 0u;
    uint32_t reg_ebp = 0u;
    uint32_t reg_ebx = 0u;
    uint32_t reg_edi = 0u;
    uint32_t reg_esi = 0u;
    uintptr_t in0_eax = (*out_eax);
    uintptr_t in_eax = in0_eax;
    uintptr_t in0_ecx = (*out_ecx);
    uintptr_t self = in0_ecx;
    uintptr_t in0_edx = (*out_edx);
    uintptr_t in_edx = in0_edx;
    uint32_t in_esi = 0u;
    uint32_t in_edi = 0u;
    uintptr_t eax;
    uintptr_t ecx;
    uintptr_t edi;
    uintptr_t edx;
    uintptr_t esi;
    uintptr_t t1;
    uintptr_t t2;
    uintptr_t t3;
    uint32_t t4;
    uintptr_t t5;
    uintptr_t t6;
    if (param_1 == 0)
    {
        eax = in_eax;
        goto L_1020b42f;
    }
    *out_ecx = self;
    *out_edx = in_edx;
    {
        pnx_callee_eax = in_eax;
        t1 = (YkWndAuctionMain_fn_1020a410(&pnx_callee_eax), pnx_callee_eax);
    }
    t2 = (*out_ecx);
    t3 = (*out_edx);
    eax = t1;
    ecx = t2;
    edx = t3;
    if (((uint8_t)eax) != 0u)
    {
        goto L_1020b42f;
    }
    t4 = ((struct o_1020b3e0_0 *)param_1)->f_30;
    if ((t4 & 0x10u) != 0u)
    {
        t5 = ((struct o_1020b3e0_0 *)param_1)->f_18;
        *out_eax = t5;
        t6 = ((XI_AT(-28) gcCacheSubmitQueryForUserMsg(t5, 0u, 3u, (void *)c_1020b440, t5, 0u, reg_ebp, reg_ebx, reg_edi, reg_esi, &pnx_callee_eax, out_ecx, out_edx)), pnx_callee_eax);
        eax = t6;
        if (((uint8_t)eax) != 0u)
        {
            esi = param_1;
            edi = (uintptr_t)(&g_10664448);
            ecx = 0x12u;
            while ((uint32_t)ecx)
            {
                ((struct o_10004ed0_0 *)edi)->f_0 = ((struct o_10002780_0 *)esi)->f_0;
                esi = (uint32_t)esi + (0u ? (-4) : 4u);
                edi = (uint32_t)edi + (0u ? (-4) : 4u);
                ecx--;
            }
            g_10385a04.f_0_2 = (uint16_t)1u;
        }
    }
    reg_esi = in_esi;
    reg_edi = in_edi;
    {
        *out_eax = ((uint32_t)eax & 0xffffff00u) | 1u;
        return;
    }
L_1020b42f:;
    reg_esi = in_esi;
    reg_edi = in_edi;
    {
        *out_eax = (uint32_t)eax & 0xffffff00u;
        return;
    }
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define YkWndSearchList_ReadMessage(a0, a1, a2, a3, a4) (XI_SP(a1) YkWndSearchList_ReadMessage((uintptr_t)(uintptr_t)(a0), (uintptr_t *)(uintptr_t)(a2), (uintptr_t *)(uintptr_t)(a3), (uintptr_t *)(uintptr_t)(a4)))
