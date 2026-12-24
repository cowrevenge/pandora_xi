/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_10038470.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "SqsSeVolumeDirect_10038470.h"
#include "SqsSeVolumeDirect_send_command_10246340.h"

void SqsSeVolumeDirect(uint32_t arg1, uint32_t arg2, uint32_t arg3, uint32_t in_eax, uint32_t pnx_sp0_src, uint32_t *out_eax)
{
    uint32_t pnx_callee_eax = 0u;
    uint32_t pnx_callee_ecx = 0u;
    uint32_t pnx_callee_edx = 0u;
    unsigned char *const pnx_sp0 = XI_PTR(unsigned char *, pnx_sp0_src);
    uint32_t pnx_esp = pnx_sp0_src;
uint32_t eax;
    uint32_t ecx;
    uint32_t t1;
    if ((int32_t)arg1 < 0)
    {
        eax = in_eax;
    }
    else
    {
        if ((int32_t)arg2 >= 0)
        {
            if ((int32_t)arg2 <= 127)
            {
                eax = arg2;
            }
            else
            {
                eax = 0x7fu;
            }
        }
        else
        {
            eax = 0u;
        }
        if ((XI_GLOBAL(uint32_t, 0x1046393cu)) != 0u)
        {
            ecx = (XI_GLOBAL(uint32_t, 0x1046393cu));
            *out_eax = eax;
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x0u);
            t1 = (SqsSeVolumeDirect_send_command(arg1, eax, arg3, 0u, 0u, 0u, (pnx_esp - 0x10u), &pnx_callee_eax, &pnx_callee_ecx, &pnx_callee_edx), 0u);
            eax = t1;
        }
    }
    return;
}
