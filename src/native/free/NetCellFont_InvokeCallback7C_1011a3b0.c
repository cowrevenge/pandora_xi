/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_1011a3b0.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "NetCellFont_InvokeCallback7C_1011a3b0.h"

void NetCellFont_InvokeCallback7C(uint32_t pnx_entry, unsigned char *self, uint32_t in_edx, uint32_t pnx_sp0_src, uint32_t *out_eax, uint32_t *out_ecx, uint32_t *out_edx)
{
    uint32_t pnx_esp = pnx_sp0_src;
uint32_t eax;
    uint32_t edx;
    uint32_t t1;
    uint32_t t2;
    uint32_t t3;
    uint32_t t4;
    ;
    switch (pnx_entry)
    {
    case 0x1011a3b7u: eax = (*out_eax); self = XI_CAST(unsigned char *, (*out_ecx)); edx = (*out_edx); goto E_1011a3b7;
    case 0x1011a3c8u: eax = (*out_eax); edx = (*out_edx); goto E_1011a3c8;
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
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x0u);
        t3 = pnx_gcall_at(pnx_esp, (uint32_t)(uintptr_t)(eax), 0x10u, 0u, 0u, 0u, 3u, (uint32_t)(uintptr_t)(t2), (uint32_t)(uintptr_t)(t2), (uint32_t)(uintptr_t)(t1));
        t4 = (*out_edx);
        eax = t3;
        edx = t4;
    }
E_1011a3c8:
    *out_edx = edx;
    return;
}
