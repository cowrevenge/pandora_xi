/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_102ef252.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "D3DX_png_warning_102ef252.h"

void D3DX_png_warning(uint32_t pnx_entry, uint32_t arg1, uint32_t arg2, uint32_t in_eax, uint32_t in_edx, uint32_t pnx_sp0_src, uint32_t *out_edx)
{
    uint32_t pnx_esp = pnx_sp0_src;
uint32_t eax;
    uint32_t edx;
    uint32_t t1;
    ;
    switch (pnx_entry)
    {
    case 0x102ef25du: eax = in_eax; in_edx = (*out_edx); goto E_102ef25d;
    case 0x102ef266u: eax = in_eax; edx = (*out_edx); goto E_102ef266;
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
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x0u);
        pnx_gcall_at(pnx_esp, (uint32_t)(uintptr_t)(eax), 0x10u, 0u, 0u, 0u, 3u, (uint32_t)(uintptr_t)(arg1), (uint32_t)(uintptr_t)(arg1), (uint32_t)(uintptr_t)(arg2));
        t1 = (*out_edx);
        edx = t1;
    }
E_102ef266:
    *out_edx = edx;
    return;
}
