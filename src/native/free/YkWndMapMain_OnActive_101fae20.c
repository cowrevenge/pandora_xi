/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_101fae20 */
#define XI_TYPED
#include "YkWndMapMain_OnActive_101fae20.h"
#include "YkWndMapMain_YkWndMapMain_edit_mark_input_101f8b90.h"

uint32_t YkWndMapMain_OnActive(struct o_101fae20_0 *param_1, uint32_t param_2, uint32_t in_eax, uint32_t arg_0x4, uintptr_t *out_ecx, uintptr_t *out_edx)
{
    XI_ENTER
    uintptr_t pnx_callee_eax = 0u;
    uintptr_t pnx_callee_ebp = 0u;
    uintptr_t pnx_callee_ebx = 0u;
    uintptr_t pnx_callee_edi = 0u;
    uintptr_t reg_ebp = 0u;
    uintptr_t reg_ebx = 0u;
    uintptr_t reg_edi = 0u;
    double pnx_callee_st[8] = {0.0};
    uint32_t pnx_callee_top = 0u;
    uintptr_t in0_edx = (*out_edx);
    uintptr_t in_edx = in0_edx;
    uint32_t eax;
    uint32_t t1;
    if (((uint8_t)param_2) != 0u)
    {
        eax = (in_eax & 0xffffff00u) | ((uint8_t)param_2);
        goto L_101fae3c;
    }
    eax = (in_eax & 0xffffff00u) | ((uint8_t)param_2);
    t1 = param_1->a_0[0].f_16_2;
    if (((uint16_t)t1) != 1u)
    {
        goto L_101fae3c;
    }
    param_2 = 0u;
    return ((XI_AT(0) YkWndMapMain_YkWndMapMain_edit_mark_input((struct o_101f8b90_0 *)param_1, reg_ebp, reg_ebx, reg_edi, in_edx, param_2, pnx_callee_st, &pnx_callee_top, 0x27fu, &pnx_callee_eax, &pnx_callee_ebp, &pnx_callee_ebx, out_ecx, &pnx_callee_edi, out_edx)), (uint32_t)pnx_callee_eax);
L_101fae3c:;
    return eax;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define YkWndMapMain_OnActive(a0, a1, a2, a3, a4, a5, a6) (XI_SP(a3) YkWndMapMain_OnActive((struct o_101fae20_0 *)(uintptr_t)(a0), (a1), (a2), (a4), (uintptr_t *)(uintptr_t)(a5), (uintptr_t *)(uintptr_t)(a6)))
