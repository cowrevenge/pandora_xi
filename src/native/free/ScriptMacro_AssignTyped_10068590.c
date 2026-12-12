/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_10068590.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "ScriptMacro_AssignTyped_10068590.h"
#include "operator_delete_10311bf0.h"

void ScriptMacro_AssignTyped(unsigned char *self, uint32_t arg1, uint32_t arg2, uint32_t in_eax, uint32_t in_edx, uint32_t *out_edx)
{
    unsigned char pnx_frame[72];
    memset(pnx_frame, 0, sizeof pnx_frame);
    unsigned char *const pnx_sp0 = pnx_frame + 32;
uint32_t t1;
    const unsigned char *sp0 = pnx_sp0 + (0);
    if (xi_ld32(self + (4)) == 4u)
    {
        xi_st32(pnx_sp0 + (0), xi_ld32(pnx_sp0 + (-4)));
        operator_delete((uint32_t)(uintptr_t)(xi_ld32(self + (0))), in_eax);
        xi_st32(self + (4), (uint32_t)(0u));
    }
    t1 = xi_ld32(XI_PTR(unsigned char *, arg1) + (0));
    xi_st32(self + (4), (uint32_t)(arg2));
    xi_st32(self + (0), (uint32_t)(t1));
    *out_edx = t1;
    return;
}
