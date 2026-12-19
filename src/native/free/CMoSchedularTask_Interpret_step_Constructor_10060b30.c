/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_10060b30.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "CMoSchedularTask_Interpret_step_Constructor_10060b30.h"
#include "CMoAttachments_Construct_1003b540.h"
#include "CMoAttachments_SetCaster_1003b7b0.h"
#include "CMoAttachments_SetTarget_1003b830.h"
#include "CMoTask_Constructor_10074740.h"

uint32_t CMoSchedularTask_Interpret_step_Constructor(unsigned char *self, uint32_t arg1, uint32_t arg2, uint32_t arg3, uint32_t in_eax, uint32_t in_edx, uint32_t *out_edx)
{
    uint32_t pnx_callee_eax = 0u;
    unsigned char pnx_frame[72];
    memset(pnx_frame, 0, sizeof pnx_frame);
    unsigned char *const pnx_sp0 = pnx_frame + 32;
uint32_t t1;
    uint32_t t2;
    uint32_t t3;
    uint32_t t4;
    uint32_t t5;
    xi_st32(pnx_sp0 + (0), xi_ld32(pnx_sp0 + (-12)));
    CMoTask_Constructor((unsigned char *)(uintptr_t)(uintptr_t)(self), in_eax, in_edx, in_edx, &pnx_callee_eax, (uint32_t *)(uintptr_t)(out_edx));
    t1 = (*out_edx);
    *out_edx = t1;
    t2 = (uint32_t)(uintptr_t)((CMoAttachments_Construct((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(self) + 0x34u), in_eax, (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(self) + 0x34u), (*out_edx), 0u, &pnx_callee_eax), 0u));
    t3 = (*out_edx);
    xi_st32(self + (0), (uint32_t)(0x1032bbc8u));
    xi_stf32(self + (116), (float)((float)(double)(int32_t)arg2));
    xi_st32(self + (52), (uint32_t)(0x1032bbacu));
    *out_edx = t3;
    t4 = (uint32_t)(uintptr_t)((CMoAttachments_SetCaster((unsigned char *)(uintptr_t)(uintptr_t)((uint32_t)(uintptr_t)(self) + 0x34u), arg1, (*out_edx), (*out_edx), &pnx_callee_eax, (uint32_t *)(uintptr_t)(out_edx)), 0u));
    t5 = (*out_edx);
    (CMoAttachments_SetTarget((unsigned char *)(uintptr_t)(uintptr_t)(self + 0x34u), arg1, (*out_edx), (*out_edx), &pnx_callee_eax, (uint32_t *)(uintptr_t)(out_edx)), 0u);
    xi_st32(self + (120), (uint32_t)(arg3));
    return (uint32_t)(uintptr_t)(self);
    return 0u;
}
