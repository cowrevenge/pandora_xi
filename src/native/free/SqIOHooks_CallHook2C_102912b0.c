/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_102912b0.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "SqIOHooks_CallHook2C_102912b0.h"

void SqIOHooks_CallHook2C(uint32_t pnx_entry, uint32_t in_eax, uint32_t in_ecx, uint32_t in_edx, uint32_t machine_edx, uint32_t arg_0x4)
{
    unsigned char pnx_frame[72];
    memset(pnx_frame, 0, sizeof pnx_frame);
    unsigned char *const pnx_sp0 = pnx_frame + 32;
uint32_t eax;
    uint32_t ecx;
    ;
    switch (pnx_entry)
    {
    case 0x102912bbu: eax = in_eax; ecx = in_ecx; in_edx = machine_edx; goto E_102912bb;
    case 0x102912c1u: eax = in_eax; ecx = in_ecx; goto E_102912c1;
    default: break;
    }
E_102912b0:
    if (xi_ld32(XI_PTR(unsigned char *, arg_0x4) + (44)) == 0u) goto L_102912c1;
    eax = xi_ld32(XI_PTR(unsigned char *, arg_0x4) + (44));
    ecx = arg_0x4;
E_102912bb:
    arg_0x4 = (uint32_t)(ecx);
    xi_st32(pnx_sp0 + (0), xi_ld32(pnx_sp0 + (0)));
    pnx_gcall((uint32_t)(uintptr_t)(eax), 0x10u, 0u, 0u, 0u, 3u, (uint32_t)(uintptr_t)(eax), (uint32_t)(uintptr_t)(ecx), (uint32_t)(uintptr_t)(in_edx)); return;
    return;
L_102912c1: ;
E_102912c1:
    return;
}
