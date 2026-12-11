/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_10038470.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "SqsSeVolumeDirect_10038470.h"
#include "SqsSeVolumeDirect_send_command_10246340.h"

void SqsSeVolumeDirect(uint32_t arg1, uint32_t arg2, uint32_t arg3, uint32_t in_eax, uint32_t *out_eax)
{
    unsigned char pnx_frame[72];
    memset(pnx_frame, 0, sizeof pnx_frame);
    unsigned char *const pnx_sp0 = pnx_frame + 32;
uint32_t eax;
    uint32_t ecx;
    uint32_t t1;
    const unsigned char *sp0 = pnx_sp0 + (0);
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
            xi_st32(pnx_sp0 + (0), xi_ld32(pnx_sp0 + (-4)));
            t1 = (SqsSeVolumeDirect_send_command(arg1, eax, arg3, ecx, 0u), 0u);
            eax = t1;
        }
    }
    return;
}
