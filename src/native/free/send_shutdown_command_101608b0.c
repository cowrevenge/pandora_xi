/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_101608b0.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "send_shutdown_command_101608b0.h"

void send_shutdown_command(unsigned char *self, uint32_t in_eax, uint32_t in_edx, uint32_t pnx_sp0_src, uint32_t arg_0x4, uint32_t arg_0x8)
{
    unsigned char *const pnx_sp0 = XI_PTR(unsigned char *, pnx_sp0_src);
    uint32_t pnx_esp = pnx_sp0_src;
uint32_t eax;
    if (arg_0x8 == 0u)
    {
        eax = (in_eax & 0xffffff00u) | arg_0x8;
        goto L_101608cd;
    }
    eax = (in_eax & 0xffffff00u) | arg_0x8;
    arg_0x8 = (uint32_t)(0u);
    arg_0x4 = (uint32_t)(0x1037638cu);
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x0u);
    ((void)pnx_gcall_at(pnx_esp, 0x10080dc0u, 0xfu, (uint32_t)(uintptr_t)(eax), (uint32_t)(uintptr_t)(self), (uint32_t)(uintptr_t)(in_edx), 0u)); return;
L_101608cd: ;
    return;
}
