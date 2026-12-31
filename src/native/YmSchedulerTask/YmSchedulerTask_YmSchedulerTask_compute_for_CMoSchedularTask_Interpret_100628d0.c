/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_100628d0.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "YmSchedulerTask_YmSchedulerTask_compute_for_CMoSchedularTask_Interpret_100628d0.h"
#include "script_value_assign_100683f0.h"

void YmSchedulerTask_YmSchedulerTask_compute_for_CMoSchedularTask_Interpret(struct YmSchedulerTask *self, uint32_t arg1, uint32_t arg2, uint32_t pnx_sp0_src)
{
    uint32_t pnx_callee_eax = 0u;
    uint32_t pnx_callee_ecx = 0u;
    uint32_t pnx_callee_edx = 0u;
    double pnx_callee_st[8] = {0.0};
    unsigned pnx_callee_top = 0u;
    unsigned char *const pnx_sp0 = XI_PTR(unsigned char *, pnx_sp0_src);
    uint32_t pnx_esp = pnx_sp0_src;
if (arg1 != 4u)
    {
        if ((int32_t)arg1 >= 17)
        {
            if ((int32_t)arg1 <= 32)
            {
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x0u);
                script_value_assign(XI_CAST(unsigned char *, arg1 * 8u + (uint32_t)(uintptr_t)(self) + 0x38u), arg2, 0u, 0u, 0u, 0u, (pnx_esp - 0x8u), arg2, pnx_callee_st, &pnx_callee_top, 0u, &pnx_callee_eax, &pnx_callee_ecx, &pnx_callee_edx);
            }
        }
    }
    return;
}
