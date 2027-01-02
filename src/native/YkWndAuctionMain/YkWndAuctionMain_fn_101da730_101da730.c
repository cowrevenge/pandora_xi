/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_101da730 */
#define XI_TYPED
#include "YkWndAuctionMain_fn_101da730_101da730.h"
#include "YkWndAuctionMain_fn_1020a410_1020a410.h"
#include "YmSePlayBeep_10037c50.h"

void YkWndAuctionMain_fn_101da730(struct o_100224d0_v1167 **param_1, uint32_t param_2, uint32_t param_3, uintptr_t *out_eax, uintptr_t *out_ecx, uintptr_t *out_edx)
{
    XI_ENTER
    uintptr_t pnx_callee_eax = 0u;
    uintptr_t reg_esi = 0u;
    double pnx_callee_st[8] = {0.0};
    uint32_t pnx_callee_top = 0u;
    uint32_t in0_edx = (uint32_t)(*out_edx);
    uint32_t in_edx = in0_edx;
    uint32_t in_esi = 0u;
    uintptr_t eax;
    uintptr_t ecx;
    uintptr_t edx;
    uint32_t t1;
    uintptr_t t2;
    uint32_t t3;
    uintptr_t t4;
    uintptr_t t5;
    struct o_100224d0_v1167 *t6;
    uintptr_t t7;
    uint32_t t8;
    if (g_10663428 == 0)
    {
        eax = g_10663428;
        goto L_101da744;
    }
    eax = g_10663428;
    if (((uint16_t)param_2) != 5u)
    {
        edx = in_edx;
        goto L_101da762;
    }
L_101da744:;
    *out_ecx = (uintptr_t)param_1;
    *out_edx = in_edx;
    {
        pnx_callee_eax = eax;
        t1 = (YkWndAuctionMain_fn_1020a410(&pnx_callee_eax), (uint32_t)pnx_callee_eax);
    }
    t2 = (*out_ecx);
    t3 = (uint32_t)(*out_edx);
    eax = t1;
    ecx = t2;
    edx = t3;
    if (((uint8_t)((uint32_t)eax)) == 0u)
    {
        goto L_101da756;
    }
    *out_eax = (uint32_t)eax;
    *out_edx = (uint32_t)edx;
    t4 = (XI_AT(-8) YmSePlayBeep((void **)ecx, (*out_edx), reg_esi, pnx_callee_st, &pnx_callee_top, 0x27fu, out_ecx, out_edx));
    t5 = (*out_edx);
    eax = t4;
    edx = t5;
    reg_esi = in_esi;
    *out_edx = edx;
    {
        *out_eax = eax;
        return;
    }
L_101da756:;
    *out_eax = (uintptr_t)(*param_1);
    *out_edx = (uint32_t)edx;
    t6 = *param_1;
    t7 = XI_CALL_AT(-4, (uintptr_t)t6->f_44, 0x12u, (uintptr_t)0u, (uintptr_t)param_1, (uintptr_t)0u, 1u, (uintptr_t)param_3);
    t8 = (uint32_t)(*out_edx);
    eax = t7;
    edx = t8;
L_101da762:;
    reg_esi = in_esi;
    *out_edx = (uint32_t)edx;
    {
        *out_eax = eax;
        return;
    }
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define YkWndAuctionMain_fn_101da730(a0, a1, a2, a3, a4, a5, a6) (XI_SP(a3) YkWndAuctionMain_fn_101da730((struct o_100224d0_v1167 **)(uintptr_t)(a0), (a1), (a2), (uintptr_t *)(uintptr_t)(a4), (uintptr_t *)(uintptr_t)(a5), (uintptr_t *)(uintptr_t)(a6)))
