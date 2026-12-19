/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_100a36f0.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "XiAtelMess_format_braced_shared_step_100a36f0.h"

void XiAtelMess_format_braced_shared_step(uint32_t arg1, uint32_t arg2, uint32_t arg3)
{
    unsigned char pnx_frame[72];
    memset(pnx_frame, 0, sizeof pnx_frame);
    unsigned char *const pnx_sp0 = pnx_frame + 32;
uint32_t eax;
    if (arg1 < 0xcu)
    {
        eax = arg1;
    }
    else
    {
        eax = 0u;
    }
    if (arg3 != 0u)
    {
        xi_st32(XI_PTR(unsigned char *, arg3) + (0), (uint32_t)(0x80808080u));
        if (eax == 0u)
        {
            xi_st32(XI_PTR(unsigned char *, arg3) + (0), (uint32_t)(0x80803040u));
        }
    }
    if ((uint8_t)arg2 != 0u) goto L_100a372c;
    xi_st32(pnx_sp0 + (0), xi_ld32(pnx_sp0 + (0)));
    pnx_gcall(0x10152ef0u, 0x0u, 0u, 0u, 0u, 2u, 0xcu, (uint32_t)(uintptr_t)(eax + 0x192u));
    return;
L_100a372c: ;
    xi_st32(pnx_sp0 + (0), xi_ld32(pnx_sp0 + (0)));
    pnx_gcall(0x10152ef0u, 0x0u, 0u, 0u, 0u, 2u, 0xcu, (uint32_t)(uintptr_t)(eax + 0x1a2u));
    return;
}
