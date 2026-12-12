/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_102b29a0.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "sqinIOLoadInfluenceFile_wrapper_102b29a0.h"

void sqinIOLoadInfluenceFile_wrapper(uint32_t in_eax, uint32_t in_edx, uint32_t arg_0x4, uint32_t arg_0x8)
{
    unsigned char pnx_frame[72];
    memset(pnx_frame, 0, sizeof pnx_frame);
    unsigned char *const pnx_sp0 = pnx_frame + 32;
uint32_t eax;
    uint32_t ecx;
    if (arg_0x4 == 0u)
    {
        eax = in_eax;
        goto L_102b29bd;
    }
    ecx = arg_0x4;
    if (arg_0x8 == 0u)
    {
        eax = arg_0x8;
        goto L_102b29bd;
    }
    eax = arg_0x8;
    arg_0x8 = (uint32_t)(eax);
    arg_0x4 = (uint32_t)(ecx);
    xi_st32(pnx_sp0 + (0), xi_ld32(pnx_sp0 + (0)));
    return;
L_102b29bd: ;
    return;
}
