/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_1011a3b0.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "NetCellFont_InvokeCallback7C_1011a3b0.h"

void NetCellFont_InvokeCallback7C(uint32_t pnx_entry, unsigned char *self, uint32_t in_eax, uint32_t in_ecx, uint32_t in_edx, uint32_t machine_edx, uint32_t *out_eax, uint32_t *out_edx)
{
    unsigned char pnx_frame[72];
    memset(pnx_frame, 0, sizeof pnx_frame);
    unsigned char *const pnx_sp0 = pnx_frame + 32;
uint32_t eax;
    uint32_t edx;
    uint32_t t1;
    uint32_t t2;
    uint32_t t3;
    uint32_t t4;
    ;
    switch (pnx_entry)
    {
    case 0x1011a3b7u: eax = in_eax; self = XI_CAST(unsigned char *, in_ecx); edx = machine_edx; goto E_1011a3b7;
    case 0x1011a3c8u: eax = in_eax; edx = machine_edx; goto E_1011a3c8;
    default: break;
    }
E_1011a3b0:
    if (xi_ld32(self + (124)) == 0u)
    {
        eax = xi_ld32(self + (124));
        edx = in_edx;
    }
    else
    {
        eax = xi_ld32(self + (124));
E_1011a3b7:
        t1 = xi_ld32(self + (128));
    t2 = (uint32_t)(uintptr_t)(((uint32_t)(uintptr_t)(self) & 0xffff0000u) | xi_ld16(self + (76)));
        *out_eax = eax;
        *out_edx = t1;
        xi_st32(pnx_sp0 + (0), xi_ld32(pnx_sp0 + (0)));
        t3 = pnx_gcall((uint32_t)(uintptr_t)(eax), 0x10u, 0u, 0u, 0u, 3u, (uint32_t)(uintptr_t)(t2), (uint32_t)(uintptr_t)(t2), (uint32_t)(uintptr_t)(t1));
        t4 = machine_edx;
        eax = t3;
        edx = t4;
    }
E_1011a3c8:
    *out_edx = edx;
    return;
}
