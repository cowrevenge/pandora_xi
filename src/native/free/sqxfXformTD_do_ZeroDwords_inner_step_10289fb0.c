/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_10289fb0.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "sqxfXformTD_do_ZeroDwords_inner_step_10289fb0.h"
#include "SqMatrixConnect_SetIdentity_1027ebf0.h"

void sqxfXformTD_do_ZeroDwords_inner_step(uint32_t sp0, uint32_t param_1, uint32_t eax, uint32_t arg_0x4)
{
    unsigned char pnx_frame[72];
    memset(pnx_frame, 0, sizeof pnx_frame);
    unsigned char *const pnx_sp0 = pnx_frame + 32;
const uint32_t modified = param_1 + 0x1Cu;

    /* Original: mov dword ptr [esp + 4], eax */
    arg_0x4 = (uint32_t)(modified);

    /* Tail call to 0x1027ebf0, which is cdecl and ends in a bare ret. */
    xi_st32(pnx_sp0 + (0), xi_ld32(pnx_sp0 + (0)));
    (SqMatrixConnect_SetIdentity(modified, 0u, 0u, 0u), 0u);
}
