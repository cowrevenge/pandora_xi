/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_10074cc0.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "YmTask_fn_10074cc0_10074cc0.h"
#include "CMoDX_get_ot_by_priority_step_CreateElemMcb_10074e60.h"

uint32_t YmTask_fn_10074cc0(struct YmTask *self, uint32_t in_esi, uint32_t pnx_sp0_src, uint32_t arg_0x4, uint32_t arg_0x8, uint32_t *out_edx)
{
    uint32_t pnx_callee_ecx = 0u;
    uint32_t pnx_callee_esi = 0u;
    unsigned char *const pnx_sp0 = XI_PTR(unsigned char *, pnx_sp0_src);
    uint32_t pnx_esp = pnx_sp0_src;
uint32_t eax = 0u;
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
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x0u);
    *out_edx = t1;
    return (uint32_t)(CMoDX_get_ot_by_priority_step_CreateElemMcb(0u, XI_PTRP(unsigned char *, self), arg_0x4, arg_0x8, t1, in_esi, in_esi, pnx_esp, &pnx_callee_ecx, (uint32_t *)(uintptr_t)(out_edx), &pnx_callee_esi));
}
