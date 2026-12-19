/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_10160890.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "send_pol_command_10160890.h"

uint32_t send_pol_command(unsigned char *self, uint32_t in_eax, uint32_t in_edx, uint32_t arg_0x4, uint32_t arg_0x8)
{
    unsigned char pnx_frame[72];
    memset(pnx_frame, 0, sizeof pnx_frame);
    unsigned char *const pnx_sp0 = pnx_frame + 32;
uint32_t eax;
    if (arg_0x8 == 0u)
    {
        eax = (in_eax & 0xffffff00u) | arg_0x8;
        goto L_101608ad;
    }
    eax = (in_eax & 0xffffff00u) | arg_0x8;
    arg_0x8 = (uint32_t)(0u);
    arg_0x4 = (uint32_t)(0x10376384u);
    xi_st32(pnx_sp0 + (0), xi_ld32(pnx_sp0 + (0)));
    return (uint32_t)(uintptr_t)(pnx_gcall(0x10080dc0u, 0xfu, (uint32_t)(uintptr_t)(eax), (uint32_t)(uintptr_t)(self), (uint32_t)(uintptr_t)(in_edx), 0u));
L_101608ad: ;
    return eax;
    return eax;
}
