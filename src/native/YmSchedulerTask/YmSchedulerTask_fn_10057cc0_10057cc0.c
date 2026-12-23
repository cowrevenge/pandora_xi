/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_10057cc0.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "YmSchedulerTask_fn_10057cc0_10057cc0.h"
#include "ScriptMacro_SetDwordValue_100684f0.h"

void YmSchedulerTask_fn_10057cc0(struct YmSchedulerTask *self, uint32_t in_edx, uint32_t pnx_sp0_src, uint32_t arg_0x4)
{
    uint32_t pnx_callee_ecx = 0u;
    uint32_t pnx_callee_edx = 0u;
    unsigned char *const pnx_sp0 = XI_PTR(unsigned char *, pnx_sp0_src);
    uint32_t pnx_esp = pnx_sp0_src;
uint32_t eax;
    if (arg_0x4 == 0u)
    {
        eax = arg_0x4;
        goto L_10057ce4;
    }
    eax = arg_0x4;
    self->field_0x90 = (uint32_t)(eax);
;
    xi_st16(XI_PTR(unsigned char *, eax) + (0), (uint16_t)((uint16_t)(xi_ld16(XI_PTR(unsigned char *, eax) + (0)) + 1u)));
    arg_0x4 = (uint32_t)(0u);
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x0u);
    ScriptMacro_SetDwordValue(eax, pnx_esp, &pnx_callee_ecx, &pnx_callee_edx); return;
L_10057ce4: ;
    return;
}
