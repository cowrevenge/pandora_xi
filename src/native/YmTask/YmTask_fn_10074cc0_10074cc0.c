/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_10074cc0.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "YmTask_fn_10074cc0_10074cc0.h"
#include "CMoDX_get_ot_by_priority_step_CreateElemMcb_10074e60.h"

void YmTask_fn_10074cc0(struct YmTask *self, uint32_t in_esi, uint32_t arg_0x4, uint32_t arg_0x8, uint32_t *out_edx)
{
    uint32_t pnx_callee_esi = 0u;
    unsigned char pnx_frame[76];
    memset(pnx_frame, 0, sizeof pnx_frame);
    unsigned char *const pnx_sp0 = pnx_frame + 32;
uint32_t eax;
    uint32_t t1;
    uint32_t t2;
    if ((int32_t)arg_0x8 < 16)
    {
        eax = arg_0x8;
        if ((int32_t)eax < 0)
        {
            eax = 0u;
        }
    }
    else
    {
        eax = 0xfu;
    }
    t1 = arg_0x4;
    t2 = xi_ld32(XI_PTR(unsigned char *, eax * 4u + (uint32_t)(uintptr_t)(self) + 0xd04u));
    arg_0x8 = (uint32_t)(t1);
    arg_0x4 = (uint32_t)(t2);
    xi_st32(pnx_sp0 + (0), xi_ld32(pnx_sp0 + (0)));
    *out_edx = t1;
    CMoDX_get_ot_by_priority_step_CreateElemMcb(0u, XI_PTRP(unsigned char *, self), (uint32_t)(uintptr_t)(xi_ld32(pnx_sp0 + (4))), (uint32_t)(uintptr_t)(xi_ld32(pnx_sp0 + (8))), (uint32_t)(uintptr_t)(self), t1, in_esi, t1, in_esi, &pnx_callee_esi); return;
}
