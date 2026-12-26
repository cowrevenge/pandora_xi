/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_10289fb0.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "sqxfXformTD_do_ZeroDwords_inner_step_10289fb0.h"
#include "SqMatrixConnect_SetIdentity_1027ebf0.h"

void sqxfXformTD_do_ZeroDwords_inner_step(uint32_t param_1, uint32_t eax, uint32_t pnx_sp0_src, uint32_t arg_0x4)
{
    uint32_t pnx_callee_eax = 0u;
    uint32_t pnx_callee_ecx = 0u;
    uint32_t pnx_callee_edx = 0u;
    unsigned char *const pnx_sp0 = XI_PTR(unsigned char *, pnx_sp0_src);
    uint32_t pnx_esp = pnx_sp0_src;
const uint32_t modified = param_1 + 0x1Cu;

    /* Original: mov dword ptr [esp + 4], eax */
    arg_0x4 = (uint32_t)(modified);

    /* Tail call to 0x1027ebf0, which is cdecl and ends in a bare ret. */
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x0u);
    (SqMatrixConnect_SetIdentity(modified, &pnx_callee_eax, &pnx_callee_ecx, &pnx_callee_edx), pnx_callee_eax);
}
