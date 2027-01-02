/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_100b0250 */
#define XI_TYPED
#include "XiEvent_CodeTestBitJump_100b0250.h"
#include "XiEvent_eventgetcode_100afa90.h"
#include "XiEvent_getwork_100af4b0.h"
#include "getworkofs_7XiEventFii_native_100af4c0.h"

void XiEvent_CodeTestBitJump(struct o_100b0250_0 *param_1, uintptr_t in_eax, uintptr_t in_esi, uintptr_t *out_edx)
{
    XI_ENTER
    uintptr_t pnx_callee_eax = 0u;
    uintptr_t pnx_callee_esi = 0u;
    uintptr_t reg_eax = in_eax;
    uintptr_t reg_ecx = (uintptr_t)param_1;
    uint32_t reg_edi = 0u;
    uintptr_t reg_esi = in_esi;
    double pnx_callee_st[8] = {0.0};
    uint32_t pnx_callee_top = 0u;
    uintptr_t in0_edx = (*out_edx);
    uintptr_t in_edx = in0_edx;
    uint32_t in_edi = 0u;
    uintptr_t eax;
    uintptr_t edi;
    uintptr_t edx;
    uintptr_t t1;
    uintptr_t t2;
    uintptr_t t3;
    uint32_t t4;
    uint32_t t5;
    *out_edx = in_edx;
    {
        pnx_callee_eax = reg_eax;
        reg_ecx = (uintptr_t)param_1;
        t1 = ((XI_AT(-16) XiEvent_getwork(3u, reg_esi, &pnx_callee_eax, &reg_ecx, out_edx)), pnx_callee_eax);
    }
    t2 = (*out_edx);
    eax = t1;
    edx = t2;
    reg_eax = (uint32_t)(((int32_t)eax) >> 5u);
    t3 = (XI_AT(-20) getworkofs_7XiEventFii_native(0u, (struct o_100af4c0_1 *)param_1, (uint32_t)(((int32_t)eax) >> 5u), (*out_edx), reg_esi, (struct o_100af4c0_1 *)reg_esi, 1u, pnx_callee_st, &pnx_callee_top, 0x27fu, &pnx_callee_eax, &reg_ecx, out_edx, &pnx_callee_esi));
    edi = eax;
    eax = t3;
    if (((1u << ((uint32_t)edi & 0x1fu)) & (uint32_t)eax) == 0u)
    {
        edx = 1u << ((uint32_t)edi & 0x1fu);
        goto L_100b0285;
    }
    t4 = param_1->f_256;
    param_1->f_256 = (uint16_t)((uint16_t)(t4 + 7u));
    reg_esi = in_esi;
    reg_edi = in_edi;
    return;
L_100b0285:;
    reg_eax = eax;
    t5 = (XiEvent_eventgetcode((struct o_100afa90_0 *)param_1, 5u, &pnx_callee_eax), (uint32_t)pnx_callee_eax);
    eax = t5;
    param_1->f_256 = (uint16_t)((uint16_t)((uint32_t)eax));
    reg_esi = in_esi;
    reg_edi = in_edi;
    return;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define XiEvent_CodeTestBitJump(a0, a1, a2, a3, a4) (XI_SP(a3) XiEvent_CodeTestBitJump((struct o_100b0250_0 *)(uintptr_t)(a0), (uintptr_t)(uintptr_t)(a1), (uintptr_t)(uintptr_t)(a2), (uintptr_t *)(uintptr_t)(a4)))
