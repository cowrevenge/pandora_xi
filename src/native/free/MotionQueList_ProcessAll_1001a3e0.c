/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_1001a3e0.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "MotionQueList_ProcessAll_1001a3e0.h"
#include "KzMotionQueList_KzMotionQueList_CheckStatusQue_1001b2e0.h"
#include "KzMotionQueList_NotifyAll_1001b1f0.h"
#include "KzMotionQueList_set_weight_const_1001ac40.h"

void MotionQueList_ProcessAll(unsigned char *self, uint32_t arg1, uint32_t in_eax, uint32_t in_edx, uint32_t pnx_sp0_src, uint32_t *out_edx)
{
    uint32_t pnx_callee_eax = 0u;
    uint32_t pnx_callee_ebx = 0u;
    uint32_t pnx_callee_edi = 0u;
    unsigned char *const pnx_sp0 = XI_PTR(unsigned char *, pnx_sp0_src);
    uint32_t pnx_esp = pnx_sp0_src;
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
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x0u);
    t1 = (KzMotionQueList_KzMotionQueList_CheckStatusQue(XI_CAST(struct KzMotionQueList *, edi), arg1, esi, eax, 0u, 0u, edi, (*out_edx), esi, (pnx_esp - 0xcu), &pnx_callee_eax, &pnx_callee_ebx, &pnx_callee_edi, (uint32_t *)(uintptr_t)(out_edx)), pnx_callee_eax);
    t2 = (*out_edx);
    *out_edx = t2;
    t3 = (KzMotionQueList_set_weight_const(XI_CAST(uint32_t *, edi)), 0u);
    t4 = (*out_edx);
    *out_edx = t4;
    t5 = (KzMotionQueList_NotifyAll(XI_CAST(unsigned char *, edi), arg1, esi, edx, (pnx_esp - 0xcu), (uint32_t *)(uintptr_t)(out_edx)), 0u);
    t6 = (*out_edx);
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
