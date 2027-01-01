/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_10057cc0.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "YmSchedulerTask_fn_10057cc0_10057cc0.h"
#include "ScriptMacro_SetDwordValue_100684f0.h"

uint32_t YmSchedulerTask_fn_10057cc0(struct YmSchedulerTask *self, uint32_t in_edx, uint32_t pnx_sp0_src, uint32_t arg_0x4)
{
    uint32_t reg_ecx = (uint32_t)(uintptr_t)(self);
    uint32_t reg_edx = in_edx;
    uint32_t eax;

    if (arg_0x4 == 0u)
    {
        eax = arg_0x4;
        goto L_10057ce4;
    }
    eax = arg_0x4;
    xi_st32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x90u), (uint32_t)(eax));
    xi_st16(XI_PTR(unsigned char *, eax), (uint16_t)((uint16_t)(xi_ld16(XI_PTR(unsigned char *, eax)) + 1u)));
    arg_0x4 = 0u;
    { reg_ecx = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(self)) + 0xc0u; reg_edx = in_edx; return ScriptMacro_SetDwordValue(eax, (pnx_sp0_src - 0x0u), &reg_ecx, &reg_edx); }
L_10057ce4: ;
    return eax;
}
