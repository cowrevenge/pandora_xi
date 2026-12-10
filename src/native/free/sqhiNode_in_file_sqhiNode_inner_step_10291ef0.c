/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_10291ef0.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "sqhiNode_in_file_sqhiNode_inner_step_10291ef0.h"
#include "sq_matrix44_copy_1027eb30.h"

void sqhiNode_in_file_sqhiNode_inner_step(uint32_t in_edx, uint32_t arg_0x4, uint32_t arg_0x8)
{
    unsigned char pnx_frame[72];
    memset(pnx_frame, 0, sizeof pnx_frame);
    unsigned char *const pnx_sp0 = pnx_frame + 32;
uint32_t eax;
    uint32_t ecx;
    const unsigned char *sp0 = pnx_sp0 + (0);
    if (arg_0x4 == 0u) goto L_10291f13;
    ecx = arg_0x4;
    if (arg_0x8 == 0u) goto L_10291f13;
    eax = arg_0x8;
    arg_0x8 = (uint32_t)(eax + 0x24u);
    arg_0x4 = (uint32_t)(ecx + 0x24u);
    xi_st32(pnx_sp0 + (0), xi_ld32(pnx_sp0 + (0)));
    sq_matrix44_copy(ecx + 0x24u, in_edx, 0u); return;
    return;
L_10291f13: ;
    return;
}
