/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_1006b250.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "YmTask_ctor_1006b250.h"
#include "CMoTask_Destructor_100747c0.h"
#include "YmTask_YmTask_ctor_step_release_owned_object_1006b3b0.h"

void YmTask_ctor(unsigned char *self, uint32_t in_eax, uint32_t in_edx, uint32_t *out_ecx, uint32_t *out_edx)
{
    uint32_t pnx_callee_eax = 0u;
    unsigned char pnx_frame[72];
    memset(pnx_frame, 0, sizeof pnx_frame);
    unsigned char *const pnx_sp0 = pnx_frame + 32;
uint32_t t1;
    uint32_t t2;
    xi_st32(self + (0), (uint32_t)(0x10329c70u));
    xi_st32(pnx_sp0 + (0), xi_ld32(pnx_sp0 + (-4)));
    t1 = (YmTask_YmTask_ctor_step_release_owned_object(in_eax, in_edx, &pnx_callee_eax, (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx)), 0u);
    t2 = (*out_edx);
    xi_st32(pnx_sp0 + (4), xi_ld32(pnx_sp0 + (0)));
    *out_edx = t2;
    CMoTask_Destructor((uint32_t)(uintptr_t)(self), t1, t2); return;
    return;
}
