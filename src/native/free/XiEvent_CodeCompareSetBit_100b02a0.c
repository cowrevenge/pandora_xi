/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_100b02a0 */
#define XI_TYPED
#include "XiEvent_CodeCompareSetBit_100b02a0.h"
#include "XiEvent_getwork_100af4b0.h"
#include "getworkofs_7XiEventFii_native_100af4c0.h"
#include "setworkofs_7XiEventFiii_native_100af330.h"

void XiEvent_CodeCompareSetBit(struct o_100b0250_0 *self, uintptr_t in_edx, uintptr_t in_esi, uintptr_t *out_edx)
{
    XI_ENTER
    uintptr_t pnx_callee_eax = 0u;
    uintptr_t pnx_callee_ecx = 0u;
    uintptr_t pnx_callee_esi = 0u;
    double pnx_callee_st[8] = {0.0};
    uint32_t pnx_callee_top = 0u;
    uintptr_t ebx;
    uintptr_t edi;
    uintptr_t edx;
    uintptr_t t1;
    uintptr_t t2;
    uintptr_t t3;
    uintptr_t t4;
    uintptr_t t5;
    uintptr_t t6;
    *out_edx = in_edx;
    t1 = ((XI_AT(-20) XiEvent_getwork(3u, in_esi, &pnx_callee_eax, &pnx_callee_ecx, out_edx)), pnx_callee_eax);
    t2 = (*out_edx);
    *out_edx = t2;
    t3 = ((XI_AT(-20) XiEvent_getwork(5u, in_esi, &pnx_callee_eax, &pnx_callee_ecx, out_edx)), pnx_callee_eax);
    t4 = (*out_edx);
    if (((int32_t)((uint32_t)(((int32_t)t1) >> 5u))) < ((int32_t)t3))
    {
        edx = t4;
        ebx = t1;
        edi = (uint32_t)(((int32_t)t1) >> 5u);
        t5 = (XI_AT(-24) getworkofs_7XiEventFii_native(0u, (struct o_100af4c0_1 *)self, edi, edi, in_esi, (struct o_100af4c0_1 *)in_esi, 1u, pnx_callee_st, &pnx_callee_top, 0u, &pnx_callee_eax, &pnx_callee_ecx, out_edx, &pnx_callee_esi));
        t6 = (uint32_t)t5 | (1u << ((uint32_t)ebx & 0x1fu));
        ((XI_AT(-28) setworkofs_7XiEventFiii_native(0u, (struct o_100af310_5 *)self, 1u, t6, edi, edx, in_esi, (struct o_100af310_5 *)in_esi, pnx_callee_st, &pnx_callee_top, 0u, &pnx_callee_eax, &pnx_callee_ecx, out_edx, &pnx_callee_esi)), pnx_callee_eax);
    }
    self->f_256 = (uint16_t)((uint16_t)(self->f_256 + 7u));
    return;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define XiEvent_CodeCompareSetBit(a0, a1, a2, a3, a4) (XI_SP(a3) XiEvent_CodeCompareSetBit((struct o_100b0250_0 *)(uintptr_t)(a0), (uintptr_t)(uintptr_t)(a1), (uintptr_t)(uintptr_t)(a2), (uintptr_t *)(uintptr_t)(a4)))
