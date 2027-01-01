/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_100684f0.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "ScriptMacro_SetDwordValue_100684f0.h"
#include "ScriptMacro_AssignTyped_10068590.h"

uint32_t ScriptMacro_SetDwordValue(uint32_t in_eax, uint32_t pnx_sp0_src, uint32_t *out_ecx, uint32_t *out_edx)
{
    unsigned char *const pnx_sp0 = XI_PTR(unsigned char *, pnx_sp0_src);
    uint32_t reg_eax = in_eax;
    uint32_t in0_ecx = (*out_ecx);
    uint32_t self = in0_ecx;
    uint32_t in0_edx = (*out_edx);
    uint32_t in_edx = in0_edx;
    uint32_t eax;
    uint32_t edx;
    uint32_t t1;
    uint32_t t2;

    xi_st32(pnx_sp0 + (-4), (uint32_t)(0u));
    xi_st32(pnx_sp0 + (-8), (uint32_t)((uint32_t)(pnx_sp0_src + (uint32_t)(4))));
    reg_eax = (uint32_t)(pnx_sp0_src + (uint32_t)(4));
    t1 = ScriptMacro_AssignTyped(XI_CAST(unsigned char *, self), (uint32_t)(pnx_sp0_src + (uint32_t)(4)), 0u, reg_eax, in_edx, (pnx_sp0_src - 0xcu), out_edx);
    t2 = (*out_edx);
    eax = t1;
    edx = t2;
    *out_edx = edx;
    return eax;
}
