/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_1001a3e0.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "MotionQueList_ProcessAll_1001a3e0.h"
#include "KzMotionQueList_KzMotionQueList_CheckStatusQue_1001b2e0.h"
#include "KzMotionQueList_NotifyAll_1001b1f0.h"
#include "KzMotionQueList_set_weight_const_1001ac40.h"

void MotionQueList_ProcessAll(unsigned char *self, uint32_t arg1, uint32_t in_eax, uint32_t in_edx, uint32_t machine_edx, uint32_t *out_edx)
{
    uint32_t pnx_callee_eax = 0u;
    uint32_t pnx_callee_ebx = 0u;
    uint32_t pnx_callee_edi = 0u;
    uint32_t pnx_callee_edx = 0u;
    unsigned char pnx_frame[72];
    memset(pnx_frame, 0, sizeof pnx_frame);
    unsigned char *const pnx_sp0 = pnx_frame + 32;
uint32_t eax;
    uint32_t edi;
    uint32_t edx;
    uint32_t esi;
    uint32_t t1;
    uint32_t t2;
    uint32_t t3;
    uint32_t t4;
    uint32_t t5;
    uint32_t t6;
    eax = in_eax;
    edx = in_edx;
    esi = 6u;
    edi = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(self) + 0x78u);
L_1001a3ef: ;
    *out_edx = edx;
    xi_st32(pnx_sp0 + (0), xi_ld32(pnx_sp0 + (-12)));
    t1 = (KzMotionQueList_KzMotionQueList_CheckStatusQue(XI_CAST(struct KzMotionQueList *, edi), arg1, esi, eax, 0u, 0u, edi, machine_edx, esi, machine_edx, &pnx_callee_eax, &pnx_callee_ebx, &pnx_callee_edi, &pnx_callee_edx), 0u);
    t2 = machine_edx;
    *out_edx = t2;
    t3 = (KzMotionQueList_set_weight_const(XI_CAST(uint32_t *, edi)), 0u);
    t4 = machine_edx;
    *out_edx = t4;
    t5 = (KzMotionQueList_NotifyAll(XI_CAST(unsigned char *, edi), arg1, esi, edx, edx, &pnx_callee_edx), 0u);
    t6 = machine_edx;
    if ((int32_t)(esi - 1u) >= 0)
    {
        eax = t5;
        edx = t6;
        esi = esi - 1u;
        edi = edi - 0x14u;
        goto L_1001a3ef;
    }
    return;
}
