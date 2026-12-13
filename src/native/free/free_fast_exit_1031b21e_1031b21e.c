/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_1031b21e.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "free_fast_exit_1031b21e_1031b21e.h"

void free_fast_exit_1031b21e(uint32_t pnx_entry, uint32_t in_eax, uint32_t machine_eax, uint32_t *out_edx, uint32_t *out_fcw)
{
    unsigned char pnx_frame[76];
    memset(pnx_frame, 0, sizeof pnx_frame);
    unsigned char *const pnx_sp0 = pnx_frame + 36;
uint32_t t1;
    ;
    switch (pnx_entry)
    {
    case 0x1031b226u: in_eax = machine_eax; goto E_1031b226;
    case 0x1031b229u: in_eax = machine_eax; goto E_1031b229;
    default: break;
    }
E_1031b21e:
    t1 = xi_ld16(pnx_sp0 + (-4));
    if ((uint16_t)t1 != 0x27fu)
    {
E_1031b226:
        *out_fcw = xi_ld16(pnx_sp0 + (-4));
    }
E_1031b229:
    *out_edx = xi_ld32(pnx_sp0 + (-4));
    return;
}
