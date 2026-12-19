/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_102ef252.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "D3DX_png_warning_102ef252.h"

void D3DX_png_warning(uint32_t pnx_entry, uint32_t arg1, uint32_t arg2, uint32_t in_eax, uint32_t in_edx, uint32_t machine_edx, uint32_t *out_edx)
{
    unsigned char pnx_frame[72];
    memset(pnx_frame, 0, sizeof pnx_frame);
    unsigned char *const pnx_sp0 = pnx_frame + 32;
uint32_t eax;
    uint32_t edx;
    uint32_t t1;
    ;
    switch (pnx_entry)
    {
    case 0x102ef25du: eax = in_eax; in_edx = machine_edx; goto E_102ef25d;
    case 0x102ef266u: eax = in_eax; edx = machine_edx; goto E_102ef266;
    default: break;
    }
E_102ef252:
    if (xi_ld32(XI_PTR(unsigned char *, arg1) + (68)) == 0u)
    {
        edx = in_edx;
    }
    else
    {
        eax = xi_ld32(XI_PTR(unsigned char *, arg1) + (68));
E_102ef25d:
        *out_edx = in_edx;
        xi_st32(pnx_sp0 + (0), xi_ld32(pnx_sp0 + (0)));
        pnx_gcall((uint32_t)(uintptr_t)(eax), 0x10u, 0u, 0u, 0u, 3u, (uint32_t)(uintptr_t)(arg1), (uint32_t)(uintptr_t)(arg1), (uint32_t)(uintptr_t)(arg2));
        t1 = machine_edx;
        edx = t1;
    }
E_102ef266:
    *out_edx = edx;
    return;
}
