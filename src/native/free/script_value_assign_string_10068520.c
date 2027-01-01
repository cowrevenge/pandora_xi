/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_10068520.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "script_value_assign_string_10068520.h"
#include "ScriptMacro_AssignTyped_10068590.h"

void script_value_assign_string(uint32_t in_eax, uint32_t pnx_sp0_src, uint32_t *out_ecx, uint32_t *out_edx)
{
    unsigned char *const pnx_sp0 = XI_PTR(unsigned char *, pnx_sp0_src);
    uint32_t reg_eax = in_eax;
    uint32_t in0_ecx = (*out_ecx);
    uint32_t self = in0_ecx;
    uint32_t in0_edx = (*out_edx);
    uint32_t in_edx = in0_edx;
    xi_st32(pnx_sp0 + (-4), (uint32_t)(3u));
    xi_st32(pnx_sp0 + (-8), (uint32_t)((uint32_t)(pnx_sp0_src + (uint32_t)(4))));
    ScriptMacro_AssignTyped(XI_CAST(unsigned char *, self), (uint32_t)(pnx_sp0_src + (uint32_t)(4)), 3u, reg_eax, in_edx, (pnx_sp0_src - 0xcu), out_edx);
    return;
}
