/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_100b02f0 */
#define XI_TYPED
#include "XiEvent_CodeCompareClearBit_100b02f0.h"
#include "XiEvent_getwork_100af4b0.h"
#include "getworkofs_7XiEventFii_native_100af4c0.h"
#include "setworkofs_7XiEventFiii_native_100af330.h"

void XiEvent_CodeCompareClearBit(struct o_100b0250_0 *param_1, uintptr_t in_eax, uintptr_t in_esi, uintptr_t *out_edx)
{
    XI_ENTER
    uintptr_t pnx_callee_eax = 0u;
    uintptr_t pnx_callee_ecx = 0u;
    uintptr_t pnx_callee_esi = 0u;
    double pnx_callee_st[8] = {0.0};
    uint32_t pnx_callee_top = 0u;
    uintptr_t iVar1;
    uintptr_t iVar2;
    uintptr_t uVar3;
    uintptr_t iVar4;
    iVar1 = ((XI_AT(-20) XiEvent_getwork(3u, in_esi, &pnx_callee_eax, &pnx_callee_ecx, out_edx)), pnx_callee_eax);
    iVar4 = (uint32_t)iVar1 >> 5;
    iVar2 = ((XI_AT(-20) XiEvent_getwork(5u, in_esi, &pnx_callee_eax, &pnx_callee_ecx, out_edx)), pnx_callee_eax);
    if ((uint32_t)iVar4 < (uint32_t)iVar2)
    {
        uVar3 = (XI_AT(-24) getworkofs_7XiEventFii_native(0u, (struct o_100af4c0_1 *)param_1, iVar4, (*out_edx), in_esi, (struct o_100af4c0_1 *)in_esi, 1, pnx_callee_st, &pnx_callee_top, 0u, &pnx_callee_eax, &pnx_callee_ecx, out_edx, &pnx_callee_esi));
        ((XI_AT(-28) setworkofs_7XiEventFiii_native(0u, (struct o_100af310_5 *)param_1, 1, 1, iVar4, (*out_edx), in_esi, (struct o_100af310_5 *)in_esi, pnx_callee_st, &pnx_callee_top, 0u, &pnx_callee_eax, &pnx_callee_ecx, out_edx, &pnx_callee_esi)), pnx_callee_eax);
    }
    param_1->f_256 = (uint16_t)(((int16_t)param_1->f_256) + 7);
    return;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define XiEvent_CodeCompareClearBit(a0, a1, a2, a3, a4) (XI_SP(a3) XiEvent_CodeCompareClearBit((struct o_100b0250_0 *)(uintptr_t)(a0), (uintptr_t)(uintptr_t)(a1), (uintptr_t)(uintptr_t)(a2), (uintptr_t *)(uintptr_t)(a4)))
