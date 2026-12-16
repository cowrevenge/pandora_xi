/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_100b02a0.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "XiEvent_CodeCompareSetBit_100b02a0.h"
#include "XiEvent_getwork_100af4b0.h"
#include "getworkofs_7XiEventFii_native_100af4c0.h"
#include "setworkofs_7XiEventFiii_native_100af330.h"

void XiEvent_CodeCompareSetBit(unsigned char *self, uint32_t in_eax, uint32_t in_edx, uint32_t in_esi, uint32_t machine_edx, uint32_t *out_edx)
{
    uint32_t pnx_callee_eax = 0u;
    uint32_t pnx_callee_ecx = 0u;
    uint32_t pnx_callee_edx = 0u;
    uint32_t pnx_callee_esi = 0u;
    double pnx_callee_st = 0.0;
    unsigned pnx_callee_top = 0u;
    unsigned char pnx_frame[72];
    memset(pnx_frame, 0, sizeof pnx_frame);
    unsigned char *const pnx_sp0 = pnx_frame + 32;
uint32_t ebx;
    uint32_t edi;
    uint32_t edx;
    uint32_t t1;
    uint32_t t2;
    uint32_t t3;
    uint32_t t4;
    uint32_t t5;
    uint32_t t6;
    *out_edx = in_edx;
    xi_st32(pnx_sp0 + (0), xi_ld32(pnx_sp0 + (-12)));
    t1 = (uint32_t)(uintptr_t)((XiEvent_getwork(3u, 0u, (uint32_t)(uintptr_t)(self), edx), 0u));
    t2 = machine_edx;
    *out_edx = t2;
    t3 = (uint32_t)(uintptr_t)((XiEvent_getwork(5u, 0u, (uint32_t)(uintptr_t)(self), edx), 0u));
    t4 = machine_edx;
    if ((int32_t)(uint32_t)((int32_t)t1 >> 5u) < (int32_t)t3)
    {
        edx = t4;
        ebx = t1;
        edi = (uint32_t)((int32_t)t1 >> 5u);
        xi_st32(pnx_sp0 + (12), xi_ld32(pnx_sp0 + (-12)));
    t5 = (uint32_t)(uintptr_t)(getworkofs_7XiEventFii_native(0u, (unsigned char *)(uintptr_t)(uintptr_t)((uint32_t)(uintptr_t)(self)), 1u, edi, (uint32_t)(uintptr_t)(self), edx, in_esi, edx, in_esi, 1u, &pnx_callee_st, &pnx_callee_top, 0u, &pnx_callee_eax, &pnx_callee_ecx, &pnx_callee_edx, &pnx_callee_esi));
        t6 = t5 | 1u << (ebx & 0x1fu);
        (setworkofs_7XiEventFiii_native(0u, (unsigned char *)(uintptr_t)(uintptr_t)(self), 1u, t6, edi, in_eax, (uint32_t)(uintptr_t)(self), edx, in_esi, edx, in_esi, &pnx_callee_st, &pnx_callee_top, 0u, &pnx_callee_eax, &pnx_callee_edx, &pnx_callee_esi), 0u);
    }
    xi_st16(self + (598), (uint16_t)((uint16_t)(xi_ld16(self + (598)) + 7u)));
    return;
}
